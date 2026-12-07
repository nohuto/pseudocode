/*
 * XREFs of ?AcquireMonitorSourceModeSet@DXGDMM_VIDPN_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPN__@@IPEAPEAUD3DKMDT_HMONITORSOURCEMODESET__@@PEAPEBU_DXGDMM_MONITORSOURCEMODESET_INTERFACE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FindById@?$IndexedSet@VDMMVIDEOPRESENTTARGET@@@@QEBAPEAVDMMVIDEOPRESENTTARGET@@I@Z
 *     ?GetConnectedMonitorHandle@VIDPN_MGR@@QEAAJIPEAPEAUHDXGMONITOR__@@@Z
 *     ?GetContainingAdapter@VIDPN_MGR@@QEBAPEAVDXGADAPTER@@XZ
 *     ?GetFromHandle@?$ExposedViaHandle@VDMMVIDPN@@PEAUD3DKMDT_HVIDPN__@@@@SAPEAVDMMVIDPN@@PEAUD3DKMDT_HVIDPN__@@@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGDMM_VIDPN_INTERFACE_V1_IMPL::AcquireMonitorSourceModeSet(
        DXGDMM_VIDPN_INTERFACE_V1_IMPL *this,
        struct D3DKMDT_HVIDPN__ *const a2,
        struct HDXGMONITOR__ **a3,
        struct D3DKMDT_HMONITORSOURCEMODESET__ **a4)
{
  __int64 v6; // r14
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // r8
  VIDPN_MGR *v12; // rdi
  struct DXGADAPTER *ContainingAdapter; // rbx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rbx
  struct DXGADAPTER *v18; // rax
  __int64 v19; // rax
  __int64 v20; // rbx
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // r8
  struct HDXGMONITOR__ *v24; // rdi
  struct D3DKMDT_HMONITORSOURCEMODESET__ *v25; // rax
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rcx
  __int64 v29; // r8
  int v30; // [rsp+50h] [rbp-20h] BYREF
  __int64 v31; // [rsp+58h] [rbp-18h]
  char v32; // [rsp+60h] [rbp-10h]
  struct D3DKMDT_HMONITORSOURCEMODESET__ *v33; // [rsp+C0h] [rbp+50h] BYREF
  struct HDXGMONITOR__ *v34; // [rsp+C8h] [rbp+58h] BYREF

  v30 = -1;
  v6 = (unsigned int)a2;
  v31 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v32 = 1;
    v30 = 6038;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, (__int64)a3, 6038);
    }
  }
  else
  {
    v32 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v30, 6038);
  if ( !a3 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4680;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"o_phMonitorSourceModeSet != NULL",
      4680LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !a4 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4681;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"o_ppDxgDmmMonitorSourceModeSetInterface != NULL",
      4681LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  *a3 = 0LL;
  *a4 = 0LL;
  v8 = ExposedViaHandle<DMMVIDPN,D3DKMDT_HVIDPN__ *>::GetFromHandle((__int64)this);
  if ( !v8 )
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    WdLogGlobalForLineNumber = 4699;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v30);
    if ( v32 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v9, &EventProfilerExit, v10, v30);
      }
    }
    return 3223192323LL;
  }
  v12 = *(VIDPN_MGR **)(v8 + 48);
  v33 = 0LL;
  ContainingAdapter = VIDPN_MGR::GetContainingAdapter(v12);
  v16 = WdLogNewEntry5_WdTrace(v15, v14);
  *(_QWORD *)(v16 + 24) = ContainingAdapter;
  *(_QWORD *)(v16 + 32) = &v33;
  WdLogGlobalForLineNumber = 4727;
  if ( !ContainingAdapter )
  {
    WdLogSingleEntry1(2LL, 0LL);
    WdLogGlobalForLineNumber = 4735;
    v17 = -1073741811LL;
LABEL_20:
    v18 = VIDPN_MGR::GetContainingAdapter(v12);
    WdLogSingleEntry2(2LL, (__int64)v18, v17);
    WdLogGlobalForLineNumber = 4721;
    goto LABEL_22;
  }
  if ( !DXGADAPTER::IsCoreResourceSharedOwner(ContainingAdapter) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4757;
  }
  if ( !*((_QWORD *)ContainingAdapter + 396) )
  {
    WdLogSingleEntry1(2LL, (__int64)ContainingAdapter);
    WdLogGlobalForLineNumber = 4761;
    v17 = -1073741637LL;
    goto LABEL_20;
  }
  v33 = (struct D3DKMDT_HMONITORSOURCEMODESET__ *)&DXGDMM_MONITORSOURCEMODESET_INTERFACE_V1_IMPL::DmmMonitorSourceModeSetInterfaceV1;
LABEL_22:
  v19 = *((_QWORD *)v12 + 15);
  v34 = 0LL;
  _InterlockedAdd((volatile signed __int32 *)(v19 + 72), 1u);
  v20 = *((_QWORD *)v12 + 15);
  v21 = IndexedSet<DMMVIDEOPRESENTTARGET>::FindById(v20, v6);
  if ( v21 )
  {
    if ( (int)VIDPN_MGR::GetConnectedMonitorHandle(v12, *(_DWORD *)(v21 + 24), &v34) >= 0 && (v24 = v34) != 0LL )
    {
      if ( v20 )
      {
        ReferenceCounted::Release((ReferenceCounted *)(v20 + 64));
      }
      v25 = v33;
      *a3 = v24;
      *a4 = v25;
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v30);
      if ( v32 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v26, &EventProfilerExit, v27, v30);
      }
      return 0LL;
    }
    else
    {
      WdLogSingleEntry1(3LL, v6);
      WdLogGlobalForLineNumber = 4755;
      if ( v20 )
      {
        ReferenceCounted::Release((ReferenceCounted *)(v20 + 64));
      }
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v30);
      if ( v32 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v28, &EventProfilerExit, v29, v30);
      }
      return 3223192376LL;
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, v6);
    WdLogGlobalForLineNumber = 4741;
    if ( v20 )
    {
      ReferenceCounted::Release((ReferenceCounted *)(v20 + 64));
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v30);
    if ( v32 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v22, &EventProfilerExit, v23, v30);
    }
    return 3223192325LL;
  }
}
