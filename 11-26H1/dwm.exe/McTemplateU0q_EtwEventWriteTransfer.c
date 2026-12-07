/*
 * XREFs of McTemplateU0q_EtwEventWriteTransfer
 * Callers:
 *     ?StartComposition@CDwmAppHost@@AEAAJXZ
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

ULONG __fastcall McTemplateU0q_EtwEventWriteTransfer(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // [rsp+30h] [rbp-38h] BYREF
  _EVENT_DATA_DESCRIPTOR v5; // [rsp+38h] [rbp-30h] BYREF
  int *v6; // [rsp+48h] [rbp-20h]
  __int64 v7; // [rsp+50h] [rbp-18h]

  v4 = 0;
  v6 = &v4;
  v7 = 4LL;
  return McGenEventWrite_EtwEventWriteTransfer(a1, &StartDWMTransport, a3, 2u, &v5);
}
