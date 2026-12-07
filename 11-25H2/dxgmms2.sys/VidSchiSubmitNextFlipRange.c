/*
 * XREFs of ?VidSchiSubmitNextFlipRange@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_GLOBAL@@I@Z
 * Callers:
 *     ?VidSchiObserveHwFlipQueueUpdates@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_GLOBAL@@IPEAPEAU_KEVENT@@PEA_N@Z
 *     ?VidSchiProcessDpcVSyncHwFlipQueue@@YAXPEAU_VIDSCH_VSYNC_COOKIE@@@Z
 * Callees:
 *     ?VidSchiSubmitNextFlipQueueEntryRange@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_GLOBAL@@PEA_NIPEAUVIDSCH_FLIP_QUEUE@@@Z
 *     VidSchiCompletePendingFlipOnPlane
 */

void __fastcall VidSchiSubmitNextFlipRange(struct HwQueueStagingList *a1, struct _VIDSCH_GLOBAL *a2, unsigned int a3)
{
  __int64 v3; // r14
  int v6; // edi
  __int64 v7; // rbp
  __int64 v8; // rbx
  struct VIDSCH_FLIP_QUEUE *v9; // rbx
  unsigned int i; // edx
  bool v11; // [rsp+70h] [rbp+18h] BYREF

  v3 = a3;
  v6 = -1;
  v7 = *((_QWORD *)a2 + a3 + 429);
  while ( v6 != *((_DWORD *)a2 + 38) )
  {
    v8 = *((_QWORD *)a2 + v3 + 429);
    v11 = 0;
    if ( v6 == -1 )
    {
      v9 = *(struct VIDSCH_FLIP_QUEUE **)(v8 + 32);
    }
    else
    {
      v9 = *(struct VIDSCH_FLIP_QUEUE **)(v8 + 8LL * v6 + 40);
    }
    if ( v9 && *(_DWORD *)(v7 + 3236) )
    {
      if ( *(_BYTE *)(v7 + 78948) )
      {
LABEL_13:
        VidSchiSubmitNextFlipQueueEntryRange(a1, a2, &v11, v3, v9);
        if ( v11 )
        {
          VidSchiCompletePendingFlipOnPlane(a1, (__int64)a2, v3, (__int64)v9, 9);
        }
      }
      else
      {
        for ( i = ((unsigned __int8)*((_DWORD *)v9 + 19) + 1) & 0x3F;
              i != (((unsigned __int8)*((_DWORD *)v9 + 14) + 1) & 0x3F);
              i = ((_BYTE)i + 1) & 0x3F )
        {
          if ( *((_DWORD *)v9 + 350 * i + 293) == 14 )
          {
            goto LABEL_13;
          }
        }
      }
    }
    ++v6;
  }
}
