/*
 * XREFs of PmCheckPassthrough @ 0x14001F46C
 * Callers:
 *     ?PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z @ 0x140009AB4 (-PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z.c)
 * Callees:
 *     PmSetDiskAttributes @ 0x14000709C (PmSetDiskAttributes.c)
 *     __security_check_cookie @ 0x1400126B0 (__security_check_cookie.c)
 *     PmGetDeviceParameter @ 0x1400298BC (PmGetDeviceParameter.c)
 */

__int64 __fastcall PmCheckPassthrough(struct _DEVICE_EXTENSION *a1)
{
  __int64 v2; // rdi
  __int64 result; // rax
  int v4; // [rsp+28h] [rbp-40h] BYREF
  int v5; // [rsp+2Ch] [rbp-3Ch]
  __int64 v6; // [rsp+30h] [rbp-38h]
  __int64 v7; // [rsp+38h] [rbp-30h]
  __int128 v8; // [rsp+40h] [rbp-28h]

  v5 = 0;
  v8 = 0LL;
  v2 = *((_QWORD *)PmControlObject + 8);
  result = PmGetDeviceParameter(a1);
  if ( (_DWORD)result == -1073741772 )
  {
    result = 0LL;
    if ( *(_DWORD *)(v2 + 160) == 5 )
    {
      LOBYTE(v5) = 1;
      v7 = -1LL;
      v6 = 64LL;
      v4 = 40;
      return PmSetDiskAttributes((__int64)a1, (__int64)&v4, 0);
    }
  }
  return result;
}
