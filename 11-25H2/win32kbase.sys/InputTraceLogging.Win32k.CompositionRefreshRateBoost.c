/*
 * XREFs of ?CompositionRefreshRateBoost@Win32k@InputTraceLogging@@SAXI@Z
 * Callers:
 *     ?BoostRefreshRateForInput@CCompositionRefreshRateBooster@@AEAAXW4TimeoutInterval@1@@Z
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void __fastcall InputTraceLogging::Win32k::CompositionRefreshRateBoost(int a1)
{
  int v1; // [rsp+30h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR v2; // [rsp+38h] [rbp-40h] BYREF
  int *v3; // [rsp+58h] [rbp-20h]
  int v4; // [rsp+60h] [rbp-18h]
  int v5; // [rsp+64h] [rbp-14h]

  if ( (unsigned int)dword_1402ADF38 > 4
    && (qword_1402ADF48 & 0x200) != 0
    && (qword_1402ADF50 & 0x200) == qword_1402ADF50 )
  {
    v5 = 0;
    v3 = &v1;
    v1 = a1;
    v4 = 4;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1402ADF38, byte_14028FFBE, 0LL, 0LL, 3u, &v2);
  }
}
