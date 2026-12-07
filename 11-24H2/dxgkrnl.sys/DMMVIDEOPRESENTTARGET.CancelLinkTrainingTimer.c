/*
 * XREFs of ?CancelLinkTrainingTimer@DMMVIDEOPRESENTTARGET@@QEAAXXZ
 * Callers:
 *     ??1DMMVIDEOPRESENTTARGET@@UEAA@XZ
 *     ?DestroyDynamicVideoPresentTarget@DMMVIDEOPRESENTTARGETSET@@QEAAJIPEAW4_CONNECTION_CHANGE_FAILURE_REASON@@@Z
 *     ?DmmReset@@YAXPEAX@Z
 *     ?SetConnectedMonitor@DMMVIDEOPRESENTTARGET@@QEAAXPEAUHDXGMONITOR__@@@Z
 *     ?SetTimingsFromVidPn@VIDPN_MGR@@QEAAJKW4_DMM_CLIENT_TYPE@@PEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@EPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?UpdateTargetLinkTrainingStatus@VIDPN_MGR@@QEAAJPEAU_DXGK_CONNECTION_CHANGE@@EPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 * Callees:
 *     Feature_ConditionalDpcFlush__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall DMMVIDEOPRESENTTARGET::CancelLinkTrainingTimer(DMMVIDEOPRESENTTARGET *this)
{
  int IsEnabledDeviceUsageNoInline; // eax
  _KTIMER *v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  signed __int32 v6; // eax

  if ( *(_DWORD *)(*((_QWORD *)this + 67) + 152LL) == 1 || *(_DWORD *)(*((_QWORD *)this + 67) + 152LL) == 3 )
  {
    IsEnabledDeviceUsageNoInline = Feature_ConditionalDpcFlush__private_IsEnabledDeviceUsageNoInline();
    v3 = (_KTIMER *)(*((_QWORD *)this + 67) + 16LL);
    if ( IsEnabledDeviceUsageNoInline )
    {
      if ( KeCancelTimer(v3) )
      {
        goto LABEL_8;
      }
    }
    else
    {
      KeCancelTimer(v3);
    }
    KeFlushQueuedDpcs();
  }
LABEL_8:
  v4 = *((_QWORD *)this + 67);
  if ( ((_InterlockedExchange((volatile __int32 *)(v4 + 152), 5) - 2) & 0xFFFFFFFD) != 0 )
  {
    v5 = *((_QWORD *)this + 67);
    v6 = _InterlockedCompareExchange((volatile signed __int32 *)(v5 + 152), 0, 5);
    if ( v6 != 5 )
    {
      *(_QWORD *)(WdLogNewEntry5_WdTrace(v5, v4) + 24) = v6;
      WdLogGlobalForLineNumber = 534;
    }
  }
}
