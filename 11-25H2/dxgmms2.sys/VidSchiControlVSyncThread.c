/*
 * XREFs of VidSchiControlVSyncThread
 * Callers:
 *     <none>
 * Callees:
 *     ?VidSchiControlIndependentVidPnVSyncThread@@YAXPEAU_VIDSCH_GLOBAL@@@Z
 *     ?VidSchiVSyncDisabledOnAllPlanes@@YA_NPEAU_VIDSCH_GLOBAL@@PEAU_VIDSCH_PRESENT_INFO@@I@Z
 *     VidSchiControlVSync
 */

void __fastcall VidSchiControlVSyncThread(struct _VIDSCH_GLOBAL *a1)
{
  _ERESOURCE *v2; // rbp
  char v3; // cl
  signed __int32 v4; // eax
  int v5; // esi
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  if ( *((_BYTE *)a1 + 2468) )
  {
    VidSchiControlIndependentVidPnVSyncThread((KSPIN_LOCK *)a1);
  }
  else
  {
    v2 = (_ERESOURCE *)((char *)a1 + 1344);
    ExAcquireResourceExclusiveLite((PERESOURCE)((char *)a1 + 1344), 1u);
    v3 = *((_BYTE *)a1 + 2064);
    v4 = _InterlockedCompareExchange((volatile signed __int32 *)a1 + 632, 0, 0);
    if ( v3
      && !v4
      && !*((_DWORD *)a1 + 538)
      && !*(_DWORD *)(*((_QWORD *)a1 + 2) + 3200LL)
      && !*((_DWORD *)a1 + 199)
      && !*((_DWORD *)a1 + 217)
      && !*((_DWORD *)a1 + 539) )
    {
      memset(&LockHandle, 0, sizeof(LockHandle));
      v5 = 0;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1 + 248, &LockHandle);
      if ( *((_BYTE *)a1 + 59) )
      {
        v5 = (unsigned __int8)VidSchiVSyncDisabledOnAllPlanes(a1, *((struct _VIDSCH_PRESENT_INFO **)a1 + 429), -1);
      }
      else if ( *((_DWORD *)a1 + 648) >= *((_DWORD *)a1 + 665) )
      {
        *((_DWORD *)a1 + 648) = -1;
        v5 = 1;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v5 )
      {
        VidSchiControlVSync((__int64)a1, (enum _DXGK_INTERRUPT_TYPE)0, 3, 0xFFFFFFFD);
        *((_BYTE *)a1 + 2469) = 1;
      }
    }
    ExReleaseResourceLite(v2);
    _InterlockedExchange((volatile __int32 *)a1 + 630, 0);
  }
}
