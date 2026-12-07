/*
 * XREFs of ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 * Callers:
 *     ?IsCamCxhOnlyUser@@YA_NPEBG@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall SHRegGetBOOLWithREGSAM(
        HKEY a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        __int64 a4,
        int *a5)
{
  LSTATUS ValueW; // eax
  unsigned __int32 v6; // ecx
  int v7; // ecx
  DWORD v9; // [rsp+40h] [rbp-18h] BYREF
  unsigned int v10[5]; // [rsp+44h] [rbp-14h] BYREF
  DWORD v11; // [rsp+78h] [rbp+20h] BYREF

  v11 = 0;
  v9 = 4;
  ValueW = RegGetValueW(a1, a2, a3, 0x10000012u, &v11, v10, &v9);
  v6 = ValueW;
  if ( ValueW )
  {
    if ( ValueW == 234 )
    {
      LOWORD(v6) = 13;
    }
    else if ( ValueW <= 0 )
    {
      return v6;
    }
    return (unsigned __int16)v6 | 0x80070000;
  }
  LOWORD(v6) = 13;
  if ( v11 != 4 )
  {
    if ( v9 == 4 )
    {
      if ( LOWORD(v10[0]) == 48 )
      {
        v7 = 0;
      }
      else
      {
        if ( LOWORD(v10[0]) != 49 )
        {
          return (unsigned __int16)v6 | 0x80070000;
        }
        v7 = 1;
      }
      *a5 = v7;
      return 0;
    }
    return (unsigned __int16)v6 | 0x80070000;
  }
  if ( v10[0] > 1 )
  {
    return (unsigned __int16)v6 | 0x80070000;
  }
  *a5 = v10[0] == 1;
  return 0;
}
