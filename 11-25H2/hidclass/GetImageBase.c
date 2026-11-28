/*
 * XREFs of GetImageBase @ 0x180022750
 * Callers:
 *     SetPnpFailureDescription @ 0x18003A5B0 (SetPnpFailureDescription.c)
 * Callees:
 *     AuxKlibInitialize @ 0x18003BD1C (AuxKlibInitialize.c)
 *     AuxKlibQueryModuleInformation @ 0x18003BD8C (AuxKlibQueryModuleInformation.c)
 */

__int64 __fastcall GetImageBase(__int64 a1, _QWORD *a2)
{
  ULONG v3; // edx
  NTSTATUS v4; // ebx
  ULONG v5; // ebp
  __int64 *Pool2; // rax
  ULONG v7; // edx
  __int64 *v8; // rdi
  __int64 *v9; // rcx
  ULONG i; // edx
  __int64 v11; // r8
  ULONG BufferSize; // [rsp+30h] [rbp+8h] BYREF
  int v14; // [rsp+34h] [rbp+Ch]

  v14 = HIDWORD(a1);
  BufferSize = 0;
  v4 = AuxKlibInitialize();
  if ( v4 >= 0 )
  {
    v4 = AuxKlibQueryModuleInformation(&BufferSize, v3, 0LL);
    if ( v4 >= 0 && BufferSize )
    {
      v5 = BufferSize / 0x110;
      Pool2 = (__int64 *)ExAllocatePool2(256LL, BufferSize, 1130654024LL);
      v8 = Pool2;
      if ( Pool2 )
      {
        v4 = AuxKlibQueryModuleInformation(&BufferSize, v7, Pool2);
        if ( v4 >= 0 )
        {
          v9 = v8;
          for ( i = 0; i < v5; ++i )
          {
            v11 = *v9;
            if ( (unsigned __int64)&SetPnpFailureDescription >= *v9
              && (unsigned __int64)&SetPnpFailureDescription < v11 + (unsigned __int64)*((unsigned int *)v9 + 2) )
            {
              *a2 = v11;
              v4 = 0;
              goto LABEL_14;
            }
            v9 += 34;
          }
          v4 = -1073741275;
        }
LABEL_14:
        ExFreePoolWithTag(v8, 0);
      }
      else
      {
        return (unsigned int)-1073741670;
      }
    }
    else
    {
      *a2 = 0LL;
    }
  }
  return (unsigned int)v4;
}
