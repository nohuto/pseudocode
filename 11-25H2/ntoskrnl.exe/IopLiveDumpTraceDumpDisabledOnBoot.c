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
  _QWORD v2[2]; // [rsp+38h] [rbp-11h] BYREF
  int v3; // [rsp+48h] [rbp-1h]
  int v4; // [rsp+4Ch] [rbp+3h]
  struct _EVENT_DATA_DESCRIPTOR v5; // [rsp+50h] [rbp+7h] BYREF
  _QWORD *v6; // [rsp+70h] [rbp+27h]
  int v7; // [rsp+78h] [rbp+2Fh]
  int v8; // [rsp+7Ch] [rbp+33h]
  char *v9; // [rsp+80h] [rbp+37h]
  int v10; // [rsp+88h] [rbp+3Fh]
  int v11; // [rsp+8Ch] [rbp+43h]

  result = IopLiveDumpIsTracingEnabled();
  if ( result )
  {
    v4 = 0;
    v2[1] = &AllowLiveDump;
    v3 = 4;
    result = IopLiveDumpTrace();
  }
  if ( (unsigned int)dword_140E06EA0 > 5 )
  {
    result = tlgKeywordOn((__int64)&dword_140E06EA0, 0x400000000000LL);
    if ( result )
    {
      v8 = 0;
      v11 = 0;
      v6 = v2;
      v1 = AllowLiveDump;
      v2[0] = 0x1000000LL;
      v9 = &v1;
      v7 = 8;
      v10 = 1;
      return tlgWriteTransfer_EtwWriteTransfer(
               (__int64)&dword_140E06EA0,
               (unsigned __int8 *)&dword_140046154,
               0LL,
               0LL,
               4u,
               &v5);
    }
  }
  return result;
}
