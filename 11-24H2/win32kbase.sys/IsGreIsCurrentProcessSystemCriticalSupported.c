/*
 * XREFs of IsGreIsCurrentProcessSystemCriticalSupported
 * Callers:
 *     ??1CTempW32ThreadNonPaged@@QEAA@XZ
 *     ?xxxCheckProcessAndSessionState@@YAJPEAU_W32PROCESS@@@Z
 *     DereferenceW32Thread
 *     GdiProcessCallout
 *     W32CalloutDispatchWorker
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall IsGreIsCurrentProcessSystemCriticalSupported(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 (*v4)(void); // rax

  v4 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 24) + 2520LL);
  if ( v4 )
  {
    return v4();
  }
  else
  {
    return 3221225659LL;
  }
}
