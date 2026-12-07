/*
 * XREFs of ?CheckOcclusionState@CRenderTargetManager@@QEAAJXZ
 * Callers:
 *     ?PreRender@CComposition@@IEAAJPEA_N@Z
 * Callees:
 *     ?AddRenderTarget@CRenderTargetManager@@AEAAXPEAVIRenderTarget@@@Z
 *     ?ApplyClockBoost@CRenderTargetManager@@AEAA_NXZ
 *     ?CheckOcclusionState@CCaptureRenderTarget@@UEAAJ_N@Z
 *     ?CheckOcclusionState@CDDisplayRenderTarget@@WEI@EAAJ_N@Z
 *     ?CheckOcclusionState@CLegacyRenderTarget@@UEAAJ_N@Z
 *     ?CheckOcclusionState@CLegacyRenderTarget@@WEI@EAAJ_N@Z
 *     ?EndTargetEnumeration@CRenderTargetManager@@AEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyTargetsOfOcclusionChange@CRenderTargetManager@@AEAAJXZ
 *     ?OnMonitorTargetsChanged@CGlobalComposition@@UEAAXXZ
 *     ?UpdateFastestMonitor@CRenderTargetManager@@AEAA_NXZ
 *     ?UpdateMPOCaps@CRenderTargetManager@@IEAAXXZ
 *     ?UpdatePrimaryMonitor@CRenderTargetManager@@AEAA_NXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall CRenderTargetManager::CheckOcclusionState(CRenderTargetManager *this, __int64 a2, __int64 a3)
{
  int v3; // r12d
  __int64 v5; // r13
  unsigned __int8 v6; // r14
  struct IRenderTarget **v7; // rsi
  struct IRenderTarget **i; // rbx
  __int64 v9; // rax
  __int64 v10; // rcx
  _QWORD *v11; // rbx
  _QWORD *v12; // rsi
  __int64 (__fastcall *v13)(CLegacyRenderTarget *, __int64, __int64); // r9
  __int64 (__fastcall *v14)(__int64, __int64, __int64); // r8
  CCaptureRenderTarget **v15; // rbx
  CCaptureRenderTarget **v16; // rsi
  char v17; // bl
  __int64 v18; // r8
  __int64 v20; // r15
  CLegacyRenderTarget *v21; // rcx
  __int64 (__fastcall *v22)(CLegacyRenderTarget *, _QWORD, __int64 (__fastcall *)(__int64, __int64, __int64), __int64 (__fastcall *)(CLegacyRenderTarget *, __int64, __int64)); // rax
  signed __int32 v23; // eax
  signed __int32 v24; // ebp
  void (*v25)(void); // rax
  CCaptureRenderTarget *v26; // rcx
  __int64 (__fastcall *v27)(CCaptureRenderTarget *); // rax
  signed __int32 v28; // eax
  signed __int32 v29; // ebp
  _EVENT_DATA_DESCRIPTOR v30; // [rsp+30h] [rbp-48h] BYREF

  v3 = 0;
  v5 = 0LL;
  v6 = *((_BYTE *)this + 754);
  if ( v6 )
  {
    *((_BYTE *)this + 754) = 0;
  }
  v7 = (struct IRenderTarget **)*((_QWORD *)this + 18);
  for ( i = (struct IRenderTarget **)*((_QWORD *)this + 17); i != v7; ++i )
  {
    CRenderTargetManager::AddRenderTarget(this, *i);
  }
  v9 = *((_QWORD *)this + 17);
  if ( v9 != *((_QWORD *)this + 18) )
  {
    *((_QWORD *)this + 18) = v9;
  }
  v10 = 0LL;
  if ( g_pComposition )
  {
    v10 = *((_QWORD *)g_pComposition + 116);
  }
  *((_QWORD *)this + 92) = v10;
  *((_BYTE *)this + 753) = 1;
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      (const EVENT_DESCRIPTOR *)"B",
      a3,
      1u,
      &v30);
  }
  *((_BYTE *)this + 744) = 1;
  v11 = (_QWORD *)*((_QWORD *)this + 3);
  v12 = (_QWORD *)*((_QWORD *)this + 4);
  while ( 1 )
  {
    v13 = CLegacyRenderTarget::CheckOcclusionState;
    v14 = CLegacyRenderTarget::CheckOcclusionState;
    if ( v11 == v12 )
    {
      break;
    }
    v20 = *v11;
    v21 = (CLegacyRenderTarget *)(*v11 + 8LL);
    v22 = *(__int64 (__fastcall **)(CLegacyRenderTarget *, _QWORD, __int64 (__fastcall *)(__int64, __int64, __int64), __int64 (__fastcall *)(CLegacyRenderTarget *, __int64, __int64)))(*(_QWORD *)v21 + 56LL);
    if ( (char *)v22 == (char *)CLegacyRenderTarget::CheckOcclusionState )
    {
      v23 = CLegacyRenderTarget::CheckOcclusionState(
              (__int64)v21,
              v6,
              (__int64)CLegacyRenderTarget::CheckOcclusionState);
    }
    else if ( (char *)v22 == (char *)CDDisplayRenderTarget::CheckOcclusionState )
    {
      v23 = CDDisplayRenderTarget::CheckOcclusionState((__int64)v21, v6);
    }
    else if ( (char *)v22 == (char *)CLegacyRenderTarget::CheckOcclusionState )
    {
      v23 = CLegacyRenderTarget::CheckOcclusionState(v21, v6, (__int64)CLegacyRenderTarget::CheckOcclusionState);
    }
    else
    {
      v23 = v22(v21, v6, CLegacyRenderTarget::CheckOcclusionState, CLegacyRenderTarget::CheckOcclusionState);
    }
    v24 = v23;
    if ( v23 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v23, 0x3Au, 0LL);
      if ( v3 >= 0 )
      {
        v3 = v24;
      }
LABEL_36:
      ++v11;
    }
    else
    {
      if ( v23 != 142213121 )
      {
        *((_BYTE *)this + 753) = 0;
        goto LABEL_36;
      }
      v5 ^= v20;
      ++v11;
    }
  }
  v15 = (CCaptureRenderTarget **)*((_QWORD *)this + 10);
  v16 = (CCaptureRenderTarget **)*((_QWORD *)this + 11);
  while ( v15 != v16 )
  {
    v26 = *v15;
    v27 = *(__int64 (__fastcall **)(CCaptureRenderTarget *))(*(_QWORD *)*v15 + 56LL);
    if ( v27 == CCaptureRenderTarget::CheckOcclusionState )
    {
      v28 = CCaptureRenderTarget::CheckOcclusionState(v26);
    }
    else
    {
      v28 = ((__int64 (__fastcall *)(CCaptureRenderTarget *, _QWORD, __int64 (__fastcall *)(__int64, __int64, __int64), __int64 (__fastcall *)(CLegacyRenderTarget *, __int64, __int64)))v27)(
              v26,
              0LL,
              v14,
              v13);
    }
    v29 = v28;
    if ( v28 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v28, 0x4Au, 0LL);
      if ( v3 >= 0 )
      {
        v3 = v29;
      }
LABEL_59:
      ++v15;
    }
    else
    {
      if ( v28 == 142213121 )
      {
        goto LABEL_59;
      }
      *((_BYTE *)this + 753) = 0;
      ++v15;
    }
  }
  CRenderTargetManager::EndTargetEnumeration(this);
  v17 = CCommonRegistryData::m_dwOverlayTestMode == 5;
  if ( *((_BYTE *)this + 745) || *((_BYTE *)this + 746) || *((_BYTE *)this + 756) != v17 )
  {
    CRenderTargetManager::UpdateMPOCaps(this);
    *((_BYTE *)this + 756) = v17;
  }
  if ( *((_BYTE *)this + 745) || *((_BYTE *)this + 747) || !*(_QWORD *)this )
  {
    v25 = *(void (**)(void))(*(_QWORD *)g_pComposition + 72LL);
    if ( (char *)v25 == (char *)CGlobalComposition::OnMonitorTargetsChanged )
    {
      CGlobalComposition::OnMonitorTargetsChanged(g_pComposition);
    }
    else
    {
      v25();
    }
    if ( CRenderTargetManager::UpdatePrimaryMonitor(this) && !CCommonRegistryData::m_compositorClockPolicy )
    {
      *((_BYTE *)g_pComposition + 6508) = 1;
    }
  }
  if ( (CRenderTargetManager::ApplyClockBoost(this)
     || *((_BYTE *)this + 745)
     || *((_BYTE *)this + 750)
     || *((_BYTE *)this + 748)
     || !*((_QWORD *)this + 1))
    && CRenderTargetManager::UpdateFastestMonitor(this)
    && CCommonRegistryData::m_compositorClockPolicy == 1 )
  {
    *((_BYTE *)g_pComposition + 6508) = 1;
  }
  if ( v5 != *((_QWORD *)this + 88) )
  {
    *((_QWORD *)this + 88) = v5;
    CRenderTargetManager::NotifyTargetsOfOcclusionChange(this);
  }
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_MILEVENT_MEDIA_UCE_CHECKDEVICESTATE_Stop,
      v18,
      1u,
      &v30);
  }
  return (unsigned int)v3;
}
