/*
 * XREFs of ?_InitializeMonitorNoDriver@DXGMONITOR@@QEAAJ$$QEAV?$unique_ptr@VIMonitorDriverInterface@DxgMonitor@@U?$default_delete@VIMonitorDriverInterface@DxgMonitor@@@wistd@@@wistd@@IPEAU_DEVICE_OBJECT@@EEW4_DMM_VIDPN_MONITOR_TYPE@@PEAUDXGKMON_USB4_HOSTROUTER_INFO@@@Z
 * Callers:
 *     ?_CreatePhysicalMonitor@MONITOR_MGR@@QEAAJIPEAU_DEVICE_OBJECT@@EEAEAVMONITOR_REF_ACCESSOR@@PEAU_DXGK_CONNECTION_USB4_INFO@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_CreateSimulatedMonitor@MONITOR_MGR@@QEAAJIW4_DMM_VIDPN_MONITOR_TYPE@@AEBVMONITOR_REF_ACCESSOR@@AEAV3@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??0MonitorColorState@DxgMonitor@@QEAA@AEAVIMonitorComponentParent@1@AEAVIMonitorRegistry@1@@Z
 *     ??0MonitorDescriptorState@DxgMonitor@@QEAA@AEBVIMonitorComponentParent@1@AEBVIMonitorRegistry@1@@Z
 *     ??0MonitorDisplayPortState@DxgMonitor@@QEAA@AEBVIMonitorComponentParent@1@@Z
 *     ??0MonitorGammaState@DxgMonitor@@QEAA@AEBVIMonitorComponentParent@1@AEBVIMonitorDxgiGammaSource@1@@Z
 *     ??0MonitorModes@DxgMonitor@@QEAA@AEBVIMonitorComponentParent@1@AEBVIMonitorRegistry@1@@Z
 *     ??0MonitorUsb4State@DxgMonitor@@QEAA@AEBVIMonitorComponentParent@1@PEAUDXGKMON_USB4_HOSTROUTER_INFO@@PEAUPOHANDLE__@@I@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_GMonitorDataStore@DxgMonitor@@UEAAPEAXI@Z
 *     ?DmmGetVideoOutputTechnology@@YAJQEAXIPEAW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@1@Z
 *     ?DmmGetVidPnTargetPowerComponentIndex@@YAJQEAXIPEAI@Z
 *     ?reset@?$unique_ptr@VMonitorColorState@DxgMonitor@@U?$default_delete@VMonitorColorState@DxgMonitor@@@wistd@@@wistd@@QEAAXPEAVMonitorColorState@DxgMonitor@@@Z
 *     ?reset@?$unique_ptr@VMonitorDescriptorState@DxgMonitor@@U?$default_delete@VMonitorDescriptorState@DxgMonitor@@@wistd@@@wistd@@QEAAXPEAVMonitorDescriptorState@DxgMonitor@@@Z
 *     ?reset@?$unique_ptr@VMonitorGammaState@DxgMonitor@@U?$default_delete@VMonitorGammaState@DxgMonitor@@@wistd@@@wistd@@QEAAXPEAVMonitorGammaState@DxgMonitor@@@Z
 *     ?reset@?$unique_ptr@VMonitorMipiDsiState@DxgMonitor@@U?$default_delete@VMonitorMipiDsiState@DxgMonitor@@@wistd@@@wistd@@QEAAXPEAVMonitorMipiDsiState@DxgMonitor@@@Z
 *     ?reset@?$unique_ptr@VMonitorModes@DxgMonitor@@U?$default_delete@VMonitorModes@DxgMonitor@@@wistd@@@wistd@@QEAAXPEAVMonitorModes@DxgMonitor@@@Z
 *     ?reset@?$unique_ptr@VMonitorPnpState@DxgMonitor@@U?$default_delete@VMonitorPnpState@DxgMonitor@@@wistd@@@wistd@@QEAAXPEAVMonitorPnpState@DxgMonitor@@@Z
 *     ?reset@?$unique_ptr@VMonitorUsb4State@DxgMonitor@@U?$default_delete@VMonitorUsb4State@DxgMonitor@@@wistd@@@wistd@@QEAAXPEAVMonitorUsb4State@DxgMonitor@@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall DXGMONITOR::_InitializeMonitorNoDriver(
        __int64 a1,
        __int64 *a2,
        unsigned int a3,
        __int64 a4,
        enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY a5,
        char a6,
        unsigned int a7,
        struct DXGKMON_USB4_HOSTROUTER_INFO *a8)
{
  __int64 v12; // rax
  unsigned int v13; // edi
  __int64 v14; // rax
  void (__fastcall ***v15)(_QWORD, __int64); // rcx
  char v16; // al
  unsigned int v17; // edx
  char v18; // al
  char v19; // cl
  __int64 v20; // rax
  struct POHANDLE__ *v21; // r13
  _BYTE *v22; // rax
  __int64 v23; // rdi
  _QWORD *v24; // rax
  DxgMonitor::MonitorDataStore *v25; // rcx
  DxgMonitor::MonitorDescriptorState *v26; // rax
  DxgMonitor::MonitorDescriptorState *v27; // rax
  DxgMonitor::MonitorColorState *v28; // rax
  DxgMonitor::MonitorColorState *v29; // rax
  _QWORD *v30; // rax
  void *v31; // rcx
  DxgMonitor::MonitorModes *v32; // rax
  DxgMonitor::MonitorModes *v33; // rax
  bool v35; // cf
  DxgMonitor::MonitorGammaState *v36; // rax
  ReferenceCounted **v37; // rax
  DxgMonitor::MonitorUsb4State *v38; // rax
  DxgMonitor::MonitorUsb4State *v39; // rax
  DxgMonitor::MonitorDisplayPortState *v40; // rax
  DxgMonitor::MonitorDisplayPortState *v41; // rax
  void *v42; // rcx
  char *v43; // rax
  __int64 v44; // rax
  enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY v45; // edi

  v12 = WdLogNewEntry5_WdTrace(a1, a2);
  v13 = a7;
  *(_QWORD *)(v12 + 24) = a1;
  WdLogGlobalForLineNumber = 755;
  if ( !v13 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 764;
LABEL_38:
    if ( !a4 )
    {
      goto LABEL_4;
    }
    goto LABEL_39;
  }
  if ( v13 != 1 )
  {
    goto LABEL_38;
  }
  if ( a4 )
  {
    goto LABEL_4;
  }
LABEL_39:
  WdLogSingleEntry0(1LL);
  WdLogGlobalForLineNumber = 765;
LABEL_4:
  *(_DWORD *)(a1 + 180) = a3;
  *(_DWORD *)(a1 + 280) = v13;
  *(_DWORD *)(a1 + 284) = v13;
  v14 = *a2;
  *a2 = 0LL;
  v15 = *(void (__fastcall ****)(_QWORD, __int64))(a1 + 192);
  *(_QWORD *)(a1 + 192) = v14;
  if ( v15 )
  {
    (**v15)(v15, 1LL);
  }
  if ( (_BYTE)a5 )
  {
    v35 = a6 != 0;
    a6 = -a6;
    *(_BYTE *)(a1 + 176) = *(_BYTE *)(a1 + 176) & 0xFB | (v35 ? 0 : 4) | 2;
  }
  v16 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 168) + 88LL))(*(_QWORD *)(a1 + 168));
  v17 = *(_DWORD *)(a1 + 180);
  v35 = v16 != 0;
  v18 = *(_BYTE *)(a1 + 177);
  a7 = -1;
  v19 = v18 & 0xDF | (v35 ? 0x20 : 0);
  v20 = *(_QWORD *)(a1 + 168);
  *(_BYTE *)(a1 + 177) = v19;
  DmmGetVidPnTargetPowerComponentIndex(*(_QWORD **)(*(_QWORD *)(v20 + 24) + 16LL), v17, &a7);
  v21 = *(struct POHANDLE__ **)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 168) + 24LL) + 16LL) + 3280LL);
  v22 = operator new(0x50uLL, 0x4D677844u, POOL_FLAG_NON_PAGED);
  v23 = a1 + 16;
  if ( v22 )
  {
    *(_QWORD *)v22 = v23;
    v22[16] = 0;
    *((_QWORD *)v22 + 3) = 0LL;
    *((_QWORD *)v22 + 4) = 0LL;
    *((_QWORD *)v22 + 5) = 0LL;
    *((_OWORD *)v22 + 3) = 0LL;
    *((_OWORD *)v22 + 4) = 0LL;
    *((_QWORD *)v22 + 1) = a4;
  }
  else
  {
    v22 = 0LL;
  }
  wistd::unique_ptr<DxgMonitor::MonitorPnpState,wistd::default_delete<DxgMonitor::MonitorPnpState>>::reset(
    (DxgMonitor::MonitorPnpState **)(a1 + 200),
    (DxgMonitor::MonitorPnpState *)v22);
  if ( !*(_QWORD *)(a1 + 200) )
  {
    WdLogSingleEntry1(2LL, -1073741801LL);
    WdLogGlobalForLineNumber = 792;
    return 3221225495LL;
  }
  v24 = operator new(0x18uLL, 0x4D677844u, POOL_FLAG_PAGED);
  if ( v24 )
  {
    v24[1] = v23;
    *v24 = &DxgMonitor::MonitorDataStore::`vftable';
    v24[2] = a1 + 24;
  }
  else
  {
    v24 = 0LL;
  }
  v25 = *(DxgMonitor::MonitorDataStore **)(a1 + 208);
  *(_QWORD *)(a1 + 208) = v24;
  if ( v25 )
  {
    DxgMonitor::MonitorDataStore::`scalar deleting destructor'(v25, 1);
  }
  if ( !*(_QWORD *)(a1 + 208) )
  {
    WdLogSingleEntry1(2LL, -1073741801LL);
    WdLogGlobalForLineNumber = 795;
    return 3221225495LL;
  }
  v26 = (DxgMonitor::MonitorDescriptorState *)operator new(0xB8uLL, 0x4D677844u, POOL_FLAG_NON_PAGED);
  if ( v26 )
  {
    v27 = DxgMonitor::MonitorDescriptorState::MonitorDescriptorState(
            v26,
            (const struct DxgMonitor::IMonitorComponentParent *)(a1 + 16),
            *(const struct DxgMonitor::IMonitorRegistry **)(a1 + 208));
  }
  else
  {
    v27 = 0LL;
  }
  wistd::unique_ptr<DxgMonitor::MonitorDescriptorState,wistd::default_delete<DxgMonitor::MonitorDescriptorState>>::reset(
    (DxgMonitor::MonitorDescriptorState **)(a1 + 216),
    v27);
  if ( !*(_QWORD *)(a1 + 216) )
  {
    WdLogSingleEntry1(2LL, -1073741801LL);
    WdLogGlobalForLineNumber = 798;
    return 3221225495LL;
  }
  v28 = (DxgMonitor::MonitorColorState *)operator new(0x230uLL, 0x4D677844u, POOL_FLAG_PAGED);
  if ( v28 )
  {
    v29 = DxgMonitor::MonitorColorState::MonitorColorState(
            v28,
            (struct DxgMonitor::IMonitorComponentParent *)(a1 + 16),
            *(struct DxgMonitor::IMonitorRegistry **)(a1 + 208));
  }
  else
  {
    v29 = 0LL;
  }
  wistd::unique_ptr<DxgMonitor::MonitorColorState,wistd::default_delete<DxgMonitor::MonitorColorState>>::reset(
    (DxgMonitor::MonitorColorState **)(a1 + 224),
    v29);
  if ( !*(_QWORD *)(a1 + 224) )
  {
    WdLogSingleEntry1(2LL, -1073741801LL);
    WdLogGlobalForLineNumber = 801;
    return 3221225495LL;
  }
  v30 = operator new(0x18uLL, 0x4D677844u, POOL_FLAG_PAGED);
  if ( v30 )
  {
    v30[1] = *(_QWORD *)(a1 + 208);
    *v30 = v23;
    *((_DWORD *)v30 + 4) = 0;
    *((_WORD *)v30 + 10) = 0;
    *((_BYTE *)v30 + 22) = 0;
  }
  else
  {
    v30 = 0LL;
  }
  v31 = *(void **)(a1 + 240);
  *(_QWORD *)(a1 + 240) = v30;
  if ( v31 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v31);
  }
  if ( !*(_QWORD *)(a1 + 240) )
  {
    WdLogSingleEntry1(2LL, -1073741801LL);
    WdLogGlobalForLineNumber = 804;
    return 3221225495LL;
  }
  v32 = (DxgMonitor::MonitorModes *)operator new(0xF8uLL, 0x4D677844u, POOL_FLAG_NON_PAGED);
  if ( v32 )
  {
    v33 = DxgMonitor::MonitorModes::MonitorModes(
            v32,
            (const struct DxgMonitor::IMonitorComponentParent *)(a1 + 16),
            *(const struct DxgMonitor::IMonitorRegistry **)(a1 + 208));
  }
  else
  {
    v33 = 0LL;
  }
  wistd::unique_ptr<DxgMonitor::MonitorModes,wistd::default_delete<DxgMonitor::MonitorModes>>::reset(
    (DxgMonitor::MonitorModes **)(a1 + 232),
    v33);
  if ( !*(_QWORD *)(a1 + 232) )
  {
    WdLogSingleEntry1(2LL, -1073741801LL);
    WdLogGlobalForLineNumber = 807;
    return 3221225495LL;
  }
  v36 = (DxgMonitor::MonitorGammaState *)operator new(0xD0uLL, 0x4D677844u, POOL_FLAG_NON_PAGED);
  if ( v36 )
  {
    v37 = (ReferenceCounted **)DxgMonitor::MonitorGammaState::MonitorGammaState(
                                 v36,
                                 (const struct DxgMonitor::IMonitorComponentParent *)(a1 + 16),
                                 (const struct DxgMonitor::IMonitorDxgiGammaSource *)(a1 + 32));
  }
  else
  {
    v37 = 0LL;
  }
  wistd::unique_ptr<DxgMonitor::MonitorGammaState,wistd::default_delete<DxgMonitor::MonitorGammaState>>::reset(
    (ReferenceCounted ***)(a1 + 248),
    v37);
  if ( !*(_QWORD *)(a1 + 248) )
  {
    WdLogSingleEntry1(2LL, -1073741801LL);
    WdLogGlobalForLineNumber = 810;
    return 3221225495LL;
  }
  v38 = (DxgMonitor::MonitorUsb4State *)operator new(0x60uLL, 0x4D677844u, POOL_FLAG_NON_PAGED);
  if ( v38 )
  {
    v39 = DxgMonitor::MonitorUsb4State::MonitorUsb4State(
            v38,
            (const struct DxgMonitor::IMonitorComponentParent *)(a1 + 16),
            a8,
            v21,
            a7);
  }
  else
  {
    v39 = 0LL;
  }
  wistd::unique_ptr<DxgMonitor::MonitorUsb4State,wistd::default_delete<DxgMonitor::MonitorUsb4State>>::reset(
    (DxgMonitor::MonitorUsb4State **)(a1 + 264),
    v39);
  if ( !*(_QWORD *)(a1 + 264) )
  {
    WdLogSingleEntry1(2LL, -1073741801LL);
    WdLogGlobalForLineNumber = 813;
    return 3221225495LL;
  }
  v40 = (DxgMonitor::MonitorDisplayPortState *)operator new(0x28uLL, 0x4D677844u, POOL_FLAG_PAGED);
  if ( v40 )
  {
    v41 = DxgMonitor::MonitorDisplayPortState::MonitorDisplayPortState(
            v40,
            (const struct DxgMonitor::IMonitorComponentParent *)(a1 + 16));
  }
  else
  {
    v41 = 0LL;
  }
  v42 = *(void **)(a1 + 272);
  *(_QWORD *)(a1 + 272) = v41;
  if ( v42 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v42);
  }
  if ( !*(_QWORD *)(a1 + 272) )
  {
    WdLogSingleEntry1(2LL, -1073741801LL);
    WdLogGlobalForLineNumber = 816;
    return 3221225495LL;
  }
  if ( (_BYTE)a5 )
  {
    v43 = (char *)operator new(0x50uLL, 0x4D677844u, POOL_FLAG_NON_PAGED);
    if ( v43 )
    {
      *(_QWORD *)v43 = v23;
      *(_OWORD *)(v43 + 8) = 0LL;
      *((_DWORD *)v43 + 6) = 0;
      *((_QWORD *)v43 + 5) = 0LL;
      *((_DWORD *)v43 + 17) = -1;
      *((_QWORD *)v43 + 6) = 0LL;
      *((_QWORD *)v43 + 7) = 0LL;
      *((_DWORD *)v43 + 16) = 0;
      *((_DWORD *)v43 + 18) = 18;
    }
    else
    {
      v43 = 0LL;
    }
    wistd::unique_ptr<DxgMonitor::MonitorMipiDsiState,wistd::default_delete<DxgMonitor::MonitorMipiDsiState>>::reset(
      (__int64 *)(a1 + 256),
      (__int64)v43);
    if ( !*(_QWORD *)(a1 + 256) )
    {
      WdLogSingleEntry1(2LL, -1073741801LL);
      WdLogGlobalForLineNumber = 821;
      return 3221225495LL;
    }
  }
  v44 = *(_QWORD *)(a1 + 168);
  a5 = D3DKMDT_VOT_UNINITIALIZED;
  if ( (int)DmmGetVideoOutputTechnology(*(_QWORD **)(*(_QWORD *)(v44 + 24) + 16LL), a3, &a5, 0LL) < 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 833;
  }
  v45 = a5;
  if ( a5 == D3DKMDT_VOT_UNINITIALIZED )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 834;
  }
  *(_DWORD *)(a1 + 184) = v45;
  return 0LL;
}
