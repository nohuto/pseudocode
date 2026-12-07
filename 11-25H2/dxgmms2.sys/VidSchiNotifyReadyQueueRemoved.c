/*
 * XREFs of ?VidSchiNotifyReadyQueueRemoved@@YAXPEAUVIDSCH_HW_QUEUE@@@Z
 * Callers:
 *     ?ProcessHwQueue@HwQueueStagingList@@AEAAXPEAUVIDSCH_HW_QUEUE@@PEAU_KLOCK_QUEUE_HANDLE@@@Z
 *     ?VidSchiFreeCompletedHwQueuePacket@@YAXPEAU_VIDSCH_QUEUE_PACKET@@@Z
 *     ?VidSchiInsertCommandToHwQueue@@YAXPEAU_VIDSCH_QUEUE_PACKET@@@Z
 *     ?VidSchiRundownHardwareContext@@YAXPEAVHwQueueStagingList@@PEAUVIDSCH_HW_CONTEXT@@@Z
 *     VidSchiSuspendResumeHwContext
 * Callees:
 *     ?VidSchiCheckHwSchNodeProgress@@YAEPEAU_VIDSCH_NODE@@_N@Z
 *     _guard_dispatch_icall
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VidSchiNotifyReadyQueueRemoved(struct VIDSCH_HW_QUEUE *a1)
{
  __int64 v1; // rbx
  int v2; // eax
  __int64 v3; // rdi
  void (__fastcall *v4)(_QWORD); // rax

  v1 = *(_QWORD *)(*((_QWORD *)a1 + 5) + 16LL);
  v2 = *(_DWORD *)(v1 + 1736);
  if ( !v2 || (v3 = *(_QWORD *)(v1 + 24), !*(_DWORD *)(v3 + 68)) )
  {
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 281LL, 4096LL, (__int64)a1, v1, 0LL);
    WdLogGlobalForLineNumber = 906;
    JUMPOUT(0x140012A94LL);
  }
  *(_DWORD *)(v1 + 1736) = v2 - 1;
  if ( *(_BYTE *)(v3 + 7071) )
  {
    if ( *((_BYTE *)a1 + 145) )
    {
      goto LABEL_7;
    }
  }
  else if ( !*((_BYTE *)a1 + 144) )
  {
LABEL_7:
    --*(_DWORD *)(v1 + 1740);
  }
  --*(_DWORD *)(v3 + 68);
  if ( !*(_DWORD *)(v1 + 1736) )
  {
    VidSchiCheckHwSchNodeProgress((struct _VIDSCH_NODE *)v1, 0);
    if ( *(_DWORD *)(v1 + 16520) != -1 )
    {
      v4 = *(void (__fastcall **)(_QWORD))(v3 + 3320);
      if ( v4 )
      {
        v4(*(_QWORD *)(v3 + 3352));
      }
    }
  }
}
