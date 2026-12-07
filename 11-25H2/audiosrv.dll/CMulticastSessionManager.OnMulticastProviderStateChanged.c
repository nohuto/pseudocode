/*
 * XREFs of ?OnMulticastProviderStateChanged@CMulticastSessionManager@@UEAAXPEAUIMulticastProvider@@@Z
 * Callers:
 *     _lambda_01a1570c2758217eaf2f5213a51197c0_::operator()
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

void __fastcall CMulticastSessionManager::OnMulticastProviderStateChanged(
        CMulticastSessionManager *this,
        struct IMulticastProvider *a2)
{
  NTSTATUS v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = RtlPublishWnfStateData(WNF_AUDC_MULTICASTING_STATE_CHANGED, 0LL, 0LL, 0, 0LL) | 0x10000000;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      176LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\multicastsessionmanager.cpp",
      (const char *)(unsigned int)v2);
  }
}
