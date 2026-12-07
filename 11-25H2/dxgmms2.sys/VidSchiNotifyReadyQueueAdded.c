/*
 * XREFs of ?VidSchiNotifyReadyQueueAdded@@YAXPEAUVIDSCH_HW_QUEUE@@@Z
 * Callers:
 *     ?ProcessHwQueue@HwQueueStagingList@@AEAAXPEAUVIDSCH_HW_QUEUE@@PEAU_KLOCK_QUEUE_HANDLE@@@Z
 *     ?VidSchiFreeCompletedHwQueuePacket@@YAXPEAU_VIDSCH_QUEUE_PACKET@@@Z
 *     ?VidSchiInsertCommandToHwQueue@@YAXPEAU_VIDSCH_QUEUE_PACKET@@@Z
 *     VidSchiSuspendResumeHwContext
 * Callees:
 *     _guard_dispatch_icall
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VidSchiNotifyReadyQueueAdded(struct VIDSCH_HW_QUEUE *a1)
{
  __int64 v1; // rdx
  int v2; // eax
  __int64 v3; // rbx
  void (__fastcall *v4)(_QWORD); // rax

  v1 = *(_QWORD *)(*((_QWORD *)a1 + 5) + 16LL);
  v2 = *(_DWORD *)(v1 + 1736);
  v3 = *(_QWORD *)(v1 + 24);
  if ( v2 == -1 || *(_DWORD *)(v3 + 68) == -1 )
  {
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 281LL, 28672LL, (__int64)a1, v1, 0LL);
    WdLogGlobalForLineNumber = 906;
    JUMPOUT(0x140012BAFLL);
  }
  *(_DWORD *)(v1 + 1736) = v2 + 1;
  if ( *(_BYTE *)(v3 + 7071) )
  {
    if ( !*((_BYTE *)a1 + 145) )
    {
      goto LABEL_10;
    }
  }
  else if ( *((_BYTE *)a1 + 144) )
  {
    goto LABEL_10;
  }
  if ( !*(_DWORD *)(v1 + 1740) )
  {
    _InterlockedExchange((volatile __int32 *)(v1 + 504), 1);
  }
  ++*(_DWORD *)(v1 + 1740);
LABEL_10:
  ++*(_DWORD *)(v3 + 68);
  if ( *(_DWORD *)(v1 + 1736) == 1 && *(_DWORD *)(v1 + 16520) != -1 )
  {
    v4 = *(void (__fastcall **)(_QWORD))(v3 + 3312);
    if ( v4 )
    {
      v4(*(_QWORD *)(v3 + 3352));
    }
  }
  if ( *(_DWORD *)(v3 + 68) == 1 )
  {
    *(_QWORD *)(v3 + 1480) = SharedUserData.TickCountQuad;
    KeSetEvent((PRKEVENT)(v3 + 1448), 0, 0);
  }
}
