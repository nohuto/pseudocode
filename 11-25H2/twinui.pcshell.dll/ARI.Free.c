/*
 * XREFs of ?Free@ARI@@YAXPEAX@Z
 * Callers:
 *     ??1AutoSysAppId@ProcessToken@ARI@@QEAA@XZ
 *     ?GetProcessAppId@CallerIdentity@@YAJPEAXPEAPEAG@Z
 * Callees:
 *     <none>
 */

void __fastcall ARI::Free(PVOID P, void *a2)
{
  if ( P )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  }
}
