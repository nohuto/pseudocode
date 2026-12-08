/*
 * XREFs of MapGpadl
 * Callers:
 *     ?SetSharedPage@DXGVIRTUALMACHINE@@QEAAJI@Z
 *     ?VmBusReadDriverStoreFile@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall MapGpadl(__int64 a1, unsigned int a2, unsigned __int64 a3, __int64 a4)
{
  int v4; // eax
  __int64 v6; // rbx
  __int64 v7; // rbx
  int v8; // eax
  __int64 v9; // rdi

  v4 = *(_DWORD *)(a1 + 408);
  if ( (v4 & 0x100) != 0 )
  {
    v6 = *(_QWORD *)(*(_QWORD *)(a1 + 592) + 592LL);
LABEL_3:
    v7 = v6 + 160;
    goto LABEL_7;
  }
  if ( (v4 & 0x80u) != 0 )
  {
    v6 = *(_QWORD *)(a1 + 592);
    goto LABEL_3;
  }
  v7 = 0LL;
LABEL_7:
  v8 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, __int64))qword_14016B700)(*(_QWORD *)v7, 0LL, a2, a4);
  v9 = v8;
  if ( v8 >= 0 )
  {
    _InterlockedIncrement(&g_VgpuNumGpadlMappings);
    _InterlockedAdd64(&g_VgpuSizeGpadlMappings, a3);
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 72));
    _InterlockedAdd64((volatile signed __int64 *)(v7 + 80), a3);
  }
  else
  {
    WdLogSingleEntry1(2LL, v8);
    WdLogGlobalForLineNumber = 16082;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"VmbChannelMapGpadl failed: 0x%I64x",
      v9,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  return (unsigned int)v9;
}
