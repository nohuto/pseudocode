/*
 * XREFs of ?VidSchiIsFocusHwContext@@YA_NPEAUVIDSCH_HW_CONTEXT@@@Z
 * Callers:
 *     ?VidSchiCompleteHwQueuePacket@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@_N@Z
 *     ?VidSchiSubmitHwQueueMmIoFlipCommand@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@@Z
 * Callees:
 *     <none>
 */

char __fastcall VidSchiIsFocusHwContext(struct VIDSCH_HW_CONTEXT *a1)
{
  __int64 v1; // rdx
  char v2; // r8
  int v5; // eax

  v1 = *((_QWORD *)a1 + 2);
  v2 = *(_BYTE *)(*(_QWORD *)(v1 + 24) + 7071LL);
  if ( v2 && *(_BYTE *)(v1 + 2155) )
  {
    return *((_DWORD *)a1 + 26) == 2;
  }
  if ( *((_BYTE *)a1 + 148) )
  {
    return gulPublicPriorityToSchedulingPriority[*((unsigned int *)a1 + 36)] == 16;
  }
  v5 = *((_DWORD *)a1 + 19) & 1;
  if ( v2 )
  {
    if ( v5 )
    {
      return 1;
    }
    return *((_DWORD *)a1 + 20) == 0;
  }
  return v5 != 0;
}
