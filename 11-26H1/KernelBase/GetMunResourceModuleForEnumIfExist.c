/*
 * XREFs of GetMunResourceModuleForEnumIfExist @ 0x18008A554
 * Callers:
 *     EnumResourceLanguagesInternal @ 0x1800898A4 (EnumResourceLanguagesInternal.c)
 *     EnumResourceTypesInternal @ 0x180111CD8 (EnumResourceTypesInternal.c)
 * Callees:
 *     <none>
 */

int __fastcall GetMunResourceModuleForEnumIfExist(PVOID *a1, char a2, __int64 a3, _QWORD *a4, _DWORD *a5)
{
  struct _PEB *v9; // rax
  PVOID ImageBaseAddress; // rbx
  int v12; // [rsp+30h] [rbp-28h] BYREF
  __int64 v13; // [rsp+38h] [rbp-20h] BYREF
  WCHAR Buffer[12]; // [rsp+40h] [rbp-18h] BYREF

  *(_QWORD *)Buffer = 0LL;
  v13 = 0LL;
  v12 = 0;
  LODWORD(v9) = LdrLoadAlternateResourceModule(*a1, Buffer);
  if ( (int)v9 >= 0 )
  {
    ImageBaseAddress = *(PVOID *)Buffer;
    if ( !*(_QWORD *)Buffer )
    {
      v9 = NtCurrentPeb();
      ImageBaseAddress = v9->ImageBaseAddress;
    }
    if ( (a2 & 0x10) != 0 )
      goto LABEL_12;
    if ( (a2 & 8) != 0 )
    {
      LODWORD(v9) = LdrResGetRCConfig(ImageBaseAddress, 0LL, &v13, 0LL, 1);
      if ( (_DWORD)v9 == -1073020925 )
      {
LABEL_12:
        *a1 = ImageBaseAddress;
        return (int)v9;
      }
    }
    else
    {
      LODWORD(v9) = LdrResGetRCConfig(ImageBaseAddress, 0LL, &v13, 0x2000LL, 1);
    }
    if ( (int)v9 >= 0 )
    {
      if ( a3 )
      {
        LODWORD(v9) = LdrRscIsTypeExist(v13, a3, 0LL, &v12);
        if ( (int)v9 >= 0 )
        {
          LODWORD(v9) = v13;
          *a4 = v13;
          if ( a5 )
          {
            LODWORD(v9) = v12;
            *a5 = v12;
          }
        }
      }
      else
      {
        LODWORD(v9) = v13;
        *a4 = v13;
      }
    }
    goto LABEL_12;
  }
  return (int)v9;
}
