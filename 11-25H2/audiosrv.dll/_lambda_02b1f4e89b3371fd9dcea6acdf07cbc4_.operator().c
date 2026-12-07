/*
 * XREFs of _lambda_02b1f4e89b3371fd9dcea6acdf07cbc4_::operator()
 * Callers:
 *     ?CollectLiveKernelDump@CAudioHealthMonitor@@AEAAJKPEBG@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall lambda_02b1f4e89b3371fd9dcea6acdf07cbc4_::operator()(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rsi
  DWORD CurrentProcessId; // [rsp+30h] [rbp-28h]
  int v6; // [rsp+38h] [rbp-20h]

  v2 = *(_QWORD *)(a1 + 32);
  v3 = *(_QWORD *)(a1 + 24);
  v6 = **(_DWORD **)(a1 + 16);
  CurrentProcessId = GetCurrentProcessId();
  NdrClientCall3(
    (MIDL_STUBLESS_PROXY_INFO *)&AEBSvc_ProxyInfo,
    0,
    0LL,
    **(_QWORD **)a1,
    1LL,
    **(_QWORD **)(a1 + 8),
    CurrentProcessId,
    v6,
    v3,
    v2);
  return 0LL;
}
