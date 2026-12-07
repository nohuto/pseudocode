/*
 * XREFs of ?VmBusOpenKeyedMutex@DXG_HOST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_DESTROYDEVICE@@@@YAPEAUDXGKVMB_COMMAND_DESTROYDEVICE@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ?Open@DXGKEYEDMUTEX@@QEAAJPEAIPEAXI_N@Z
 *     ?ReleaseReference@DXGKEYEDMUTEX@@QEAAXXZ
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     DxgkLogInternalTriageEvent
 *     DxgkpAcquireKeyedMutexFromHandle
 */

unsigned __int8 __fastcall DXG_HOST_GLOBAL_VMBUS::VmBusOpenKeyedMutex(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  unsigned int v4; // edx
  unsigned int v5; // eax
  __int64 v6; // rbx
  DXGKEYEDMUTEX *v8; // rax
  DXGKEYEDMUTEX *v9; // rsi
  __int64 v10; // [rsp+20h] [rbp-38h]
  __int64 v11; // [rsp+20h] [rbp-38h]
  __int64 v12; // [rsp+68h] [rbp+10h] BYREF

  v2 = CastToVmBusCommand<DXGKVMB_COMMAND_DESTROYDEVICE>((__int64)a1);
  v3 = v2;
  if ( !v2 )
  {
    return 0;
  }
  v4 = *(_DWORD *)(v2 + 28) + 32;
  if ( *(_DWORD *)(v2 + 28) >= 0xFFFFFFE0 )
  {
    return 0;
  }
  v5 = *((_DWORD *)a1 + 36);
  if ( v5 < v4 )
  {
    v6 = v4;
    WdLogSingleEntry2(2LL, v5, v4);
    v10 = *((unsigned int *)a1 + 36);
    WdLogGlobalForLineNumber = 8001;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid packet size (%u < %u)", v10, v6, 0LL, 0LL, 0LL);
    return 0;
  }
  v12 = 0LL;
  v8 = (DXGKEYEDMUTEX *)DxgkpAcquireKeyedMutexFromHandle(*((struct _KTHREAD ***)a1 + 12), *(_DWORD *)(v3 + 24));
  v9 = v8;
  if ( v8 )
  {
    HIDWORD(v12) = DXGKEYEDMUTEX::Open(v8, (unsigned int *)&v12, (char *)(v3 + 32), *(_DWORD *)(v3 + 28), 0);
    if ( v12 < 0 )
    {
      WdLogSingleEntry2(2LL, *(unsigned int *)(v3 + 24), -1073741811LL);
      v11 = *(unsigned int *)(v3 + 24);
      WdLogGlobalForLineNumber = 8024;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to open keyed mutex (0x%I64x), returning 0x%I64x",
        v11,
        -1073741811LL,
        0LL,
        0LL,
        0LL);
    }
    DXGKEYEDMUTEX::ReleaseReference(v9);
  }
  else
  {
    HIDWORD(v12) = -1073741811;
  }
  VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), &v12, 8u);
  return 1;
}
