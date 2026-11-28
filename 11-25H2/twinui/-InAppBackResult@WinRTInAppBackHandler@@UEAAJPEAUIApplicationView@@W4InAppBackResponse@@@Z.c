/*
 * XREFs of ?InAppBackResult@WinRTInAppBackHandler@@UEAAJPEAUIApplicationView@@W4InAppBackResponse@@@Z @ 0x180313DD0
 * Callers:
 *     <none>
 * Callees:
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x180035C58 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x18003D780 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x1800AD8A0 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z @ 0x1800F9200 (--0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180106C80 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?Stop@InAppBackInvocation@BackTelemetry@@QEAAXW4InAppBackResponse@@@Z @ 0x1803147CC (-Stop@InAppBackInvocation@BackTelemetry@@QEAAXW4InAppBackResponse@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall WinRTInAppBackHandler::InAppBackResult(__int64 a1, __int64 a2, unsigned int a3)
{
  _DWORD *v6; // r8
  __int64 v8; // [rsp+20h] [rbp-68h] BYREF
  int v9; // [rsp+28h] [rbp-60h]
  _OWORD v10[2]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v11[48]; // [rsp+50h] [rbp-38h] BYREF

  v8 = (a1 + 16) & -(__int64)(a1 != 0);
  v9 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(v8);
  v6 = *(_DWORD **)(a1 + 344);
  if ( *v6 == 1 )
  {
    wil::ActivityThreadWatcher::ActivityThreadWatcher(
      (wil::ActivityThreadWatcher *)v10,
      (struct wil::details::IFailureCallback *)(a1 + 72),
      (const struct wil::details::StoredCallContextInfo *)(v6 + 10));
  }
  else
  {
    memset(v10, 0, sizeof(v10));
    wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
      (wil::details::ThreadFailureCallbackHolder *)v11,
      0LL,
      0LL,
      0);
  }
  (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 64) + 24LL))(*(_QWORD *)(a1 + 64), a2, a3);
  BackTelemetry::InAppBackInvocation::Stop(a1 + 72, a3);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v10);
  CThreadUseDetector::~CThreadUseDetector((LPCRITICAL_SECTION *)&v8);
  return 0LL;
}
