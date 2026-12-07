/*
 * XREFs of ?VidSchiNodePerfTracingThread@@YAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?VidSchiGpuPerfTracing@@YAXPEAU_VIDSCH_NODE@@@Z
 */

void __fastcall VidSchiNodePerfTracingThread(struct _VIDSCH_NODE *a1)
{
  VidSchiGpuPerfTracing(a1);
  *((_DWORD *)a1 + 770) = 0;
}
