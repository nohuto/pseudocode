/*
 * XREFs of HalpTscGetAttributes
 * Callers:
 *     HalpTscDiscover
 *     HalpTscInitialize
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalSocRequestApi
 *     HalSocRequestConfigurationData
 */

__int64 __fastcall HalpTscGetAttributes(_BYTE *a1, _BYTE *a2, _BYTE *a3)
{
  __int128 v7; // [rsp+38h] [rbp-20h] BYREF
  char v8; // [rsp+88h] [rbp+30h]
  int v9; // [rsp+90h] [rbp+38h]
  int v10; // [rsp+98h] [rbp+40h]

  v10 = 0;
  v9 = 0;
  *a1 = 0;
  *a2 = 0;
  *a3 = 0;
  v7 = 0LL;
  v8 = 0;
  if ( (int)HalSocRequestApi((__int64)a1, 0LL, 2, 0x10u, &v7) < 0 )
  {
    goto LABEL_6;
  }
  guard_dispatch_icall_no_overrides(2147483649LL);
  if ( (v10 & 0x8000000) != 0 )
  {
    *a3 = 1;
  }
  if ( (unsigned __int8)guard_dispatch_icall_no_overrides(0LL) )
  {
    guard_dispatch_icall_no_overrides(0x80000000LL);
    return 3221225659LL;
  }
  else
  {
LABEL_6:
    *a1 = 1;
    *a2 = 1;
    return 0LL;
  }
}
