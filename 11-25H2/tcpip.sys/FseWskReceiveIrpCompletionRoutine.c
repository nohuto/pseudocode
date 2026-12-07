/*
 * XREFs of FseWskReceiveIrpCompletionRoutine
 * Callers:
 *     <none>
 * Callees:
 *     OnReceiveComplete
 *     WPP_SF_qqdP
 */

__int64 __fastcall FseWskReceiveIrpCompletionRoutine(__int64 a1, __int64 a2, _SLIST_ENTRY *a3)
{
  __int64 v6; // [rsp+28h] [rbp-20h]

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 4u )
  {
    LODWORD(v6) = *(_DWORD *)(a2 + 48);
    WPP_SF_qqdP(
      WPP_GLOBAL_Control->Logger,
      a2,
      (__int64)a3,
      (__int64)&a3[2].Next[2],
      (__int64)a3,
      v6,
      *(_QWORD *)(a2 + 56));
  }
  OnReceiveComplete(a3, a2);
  return 3221225494LL;
}
