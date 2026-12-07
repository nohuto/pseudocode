/*
 * XREFs of ?IsTopologyHardwareClone@@YAJPEAH@Z
 * Callers:
 *     ?CacheRotationInfo@CRotationMgr@@UEAAXXZ
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall IsTopologyHardwareClone(int *a1)
{
  unsigned int v2; // ebx
  __int64 result; // rax
  int IsSourceInHardwareClone; // eax
  __int64 v5[2]; // [rsp+20h] [rbp-108h] BYREF
  _BYTE v6[16]; // [rsp+30h] [rbp-F8h] BYREF
  _BYTE v7[8]; // [rsp+40h] [rbp-E8h] BYREF
  unsigned int v8; // [rsp+48h] [rbp-E0h]

  LODWORD(v5[0]) = 1;
  v2 = 0;
  *a1 = 0;
  result = DrvQueryDisplayConfig(3221225474LL, (__int64)v5, (__int64)v6, 0LL, v5[0], v5[1]);
  if ( (int)result >= 0 )
  {
    if ( LODWORD(v5[0]) )
    {
      IsSourceInHardwareClone = DrvIsSourceInHardwareClone((__int64)v7, v8, (__int64)a1);
      if ( IsSourceInHardwareClone < 0 )
      {
        return (unsigned int)IsSourceInHardwareClone;
      }
      return v2;
    }
    else
    {
      return 3223192359LL;
    }
  }
  return result;
}
