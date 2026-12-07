/*
 * XREFs of ?IncrementNumberOfQueuedFlipPerSource@@YAXPEAU_VIDSCH_GLOBAL@@I@Z
 * Callers:
 *     ?VidSchiSubmitDisablePlanesFlip@@YAJPEAU_VIDSCH_DEVICE@@I@Z
 *     VidSchiCompleteFlipEntry
 *     VidSchiEnsureVSyncEnabled
 *     VidSchiRedirectedFlipWaitOnSyncObject
 * Callees:
 *     <none>
 */

void __fastcall IncrementNumberOfQueuedFlipPerSource(struct _VIDSCH_GLOBAL *a1, unsigned int a2)
{
  if ( *((_BYTE *)a1 + 2468) )
  {
    a1 = (struct _VIDSCH_GLOBAL *)((char *)a1 + 4 * a2);
  }
  _InterlockedIncrement((volatile signed __int32 *)a1 + 199);
}
