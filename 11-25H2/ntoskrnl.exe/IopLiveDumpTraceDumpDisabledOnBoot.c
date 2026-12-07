/*
 * XREFs of IopLiveDumpTraceDumpDisabledOnBoot
 * Callers:
 *     IoInitSystemPreDrivers
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     IopLiveDumpIsTracingEnabled
 *     IopLiveDumpTrace
 */

char IopLiveDumpTraceDumpDisabledOnBoot()
{
  char result; // al
  char v1; // [rsp+30h] [rbp-19h] BYREF
  __int64 v2; // [rsp+38h] [rbp-11h] BYREF
  char *v3; // [rsp+40h] [rbp-9h] BYREF
  int v4; // [rsp+48h] [rbp-1h]
  int v5; // [rsp+4Ch] [rbp+3h]
  struct _EVENT_DATA_DESCRIPTOR v6; // [rsp+50h] [rbp+7h] BYREF
  __int64 *v7; // [rsp+70h] [rbp+27h]
  int v8; // [rsp+78h] [rbp+2Fh]
  int v9; // [rsp+7Ch] [rbp+33h]
  char *v10; // [rsp+80h] [rbp+37h]
  int v11; // [rsp+88h] [rbp+3Fh]
  int v12; // [rsp+8Ch] [rbp+43h]

  result = IopLiveDumpIsTracingEnabled();
  if ( result )
  {
    v5 = 0;
    v3 = &AllowLiveDump;
    v4 = 4;
    result = IopLiveDumpTrace((__int64)LIVEDUMP_EVENT_LIVEDUMP_DISABLED_ON_BOOT_BY_POLICY, 1LL, (__int64)&v3);
  }
  if ( (unsigned int)dword_140E06EA0 > 5 )
  {
    result = tlgKeywordOn((__int64)&dword_140E06EA0, 0x400000000000LL);
    if ( result )
    {
      v9 = 0;
      v12 = 0;
      v7 = &v2;
      v1 = AllowLiveDump;
      v2 = 0x1000000LL;
      v10 = &v1;
      v8 = 8;
      v11 = 1;
      return tlgWriteTransfer_EtwWriteTransfer(
               (__int64)&dword_140E06EA0,
               (unsigned __int8 *)&dword_140046154,
               0LL,
               0LL,
               4u,
               &v6);
    }
  }
  return result;
}
