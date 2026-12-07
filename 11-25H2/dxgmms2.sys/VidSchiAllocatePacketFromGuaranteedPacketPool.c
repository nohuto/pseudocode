/*
 * XREFs of ?VidSchiAllocatePacketFromGuaranteedPacketPool@@YAPEAU_VIDSCH_QUEUE_PACKET@@PEAU_VIDSCH_CONTEXT@@@Z
 * Callers:
 *     ?VidSchiEnqueueDeviceCommandToWorkerThreadAtDpc@@YAXPEBXW4_VIDSCH_DEVICE_COMMAND_TYPE@@@Z
 * Callees:
 *     memset
 *     VidSchiInterlockedInsertTailList
 *     VidSchiInterlockedRemoveHeadListIfExist
 */

// write access to const memory has been detected, the output may be wrong!
struct _VIDSCH_QUEUE_PACKET *__fastcall VidSchiAllocatePacketFromGuaranteedPacketPool(struct _VIDSCH_CONTEXT *a1)
{
  __int64 v2; // rbx
  KSPIN_LOCK *v3; // r14
  unsigned int v4; // ebp
  _QWORD *v5; // rax
  _QWORD *v6; // rsi
  _QWORD *v7; // rbx

  v2 = *(_QWORD *)(*((_QWORD *)a1 + 12) + 24LL);
  v3 = (KSPIN_LOCK *)(v2 + 1992);
  v4 = *(_DWORD *)(v2 + 152) * ((*(_DWORD *)(v2 + 76) << 6) + ((8 * *(_DWORD *)(v2 + 76) + 231) & 0xFFFFFFF8))
     + 8 * (*(_DWORD *)(v2 + 76) + 171);
  if ( v4 <= 0x640 )
  {
    v4 = 1600;
  }
  v5 = VidSchiInterlockedRemoveHeadListIfExist((KSPIN_LOCK *)(v2 + 1992), (_QWORD **)a1 + 93, (_DWORD *)a1 + 190);
  v6 = v5;
  if ( !v5 )
  {
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 281LL, 3584LL, v2, (__int64)a1, (__int64)a1 + 784);
    WdLogGlobalForLineNumber = 906;
    JUMPOUT(0x1400207BFLL);
  }
  v7 = v5 - 1;
  if ( v5 != (_QWORD *)8 )
  {
    memset(v5 - 1, 0, v4);
    *((_DWORD *)v7 + 16) |= 0x40u;
    v7[7] = SharedUserData.TickCountQuad;
    *((_DWORD *)v7 + 13) = 1;
    VidSchiInterlockedInsertTailList(v3, (__int64)a1 + 768, v6, (_DWORD *)a1 + 196);
  }
  return (struct _VIDSCH_QUEUE_PACKET *)v7;
}
