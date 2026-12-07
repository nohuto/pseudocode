/*
 * XREFs of ?PerformSwitch@DISPLAY_MUX_SWITCH_OPERATION@@QEAAXPEAU_D3DKMT_DISPLAYMUX_SWITCH_STATUS@@PEAH@Z
 * Callers:
 *     DxgkDisplayMuxSwitchExecute
 * Callees:
 *     ??0CInterfaceCallContext@@QEAA@PEAU_FDO_CONTEXT@@W4LocksToAcquire@@@Z
 *     ??0MINIPORT_LIST_AUTO_LOCK@@QEAA@_N@Z
 *     ??1CInterfaceCallContext@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?CheckFailed@@YA_NJW4_D3DKMT_DISPLAYMUX_SWITCH_ERROR_STAGE@@AEAU_DISPLAYMUX_SWITCH_CONTEXT@@IPEAD@Z
 *     ?CheckForMdmFaultOrDelayInjection@@YA_NW4_D3DKMT_DISPLAYMUX_SWITCH_INJECTION_STAGE@@W4_D3DKMT_DISPLAYMUX_SWITCH_ERROR_STAGE@@AEAU_DISPLAYMUX_SWITCH_CONTEXT@@@Z
 *     ?DpiBrightness3GetCaps@@YAJPEAXKPEAU_DXGK_BRIGHTNESS_CAPS@@@Z
 *     ?DpiBrightness3GetNitRanges@@YAJPEAXKPEAU_DXGK_BRIGHTNESS_GET_NIT_RANGES_OUT@@@Z
 *     ?FindAdapterAndAcquire@AUTO_REMOVE_LOCK@@QEAAJPEAU_LUID@@@Z
 *     ?GetInternalPanelInfo@DISPLAY_MUX_MGR@@QEBA_NPEAU_DXGK_DISPLAYMUX_SET_INTERNAL_PANEL_INFO@@@Z
 *     ?MonitorIsMonitorConnected@@YAJPEAXIEPEAE@Z
 *     ?QueryConnectionChanges@@YAJPEAU_DEVICE_OBJECT@@U_LUID@@PEAU_GUID@@2@Z
 *     ?Release@AUTO_REMOVE_LOCK@@QEAAXXZ
 *     ?ReleaseMiniportListMutex@@YAXXZ
 *     ?ReleaseReference@TARGET_POWER_REFERENCE@@AEAAXXZ
 *     ?reset@?$unique_ptr@U_KEY_VALUE_PARTIAL_INFORMATION@@U?$byte_array_deleter@U_KEY_VALUE_PARTIAL_INFORMATION@@@DxgMonitor@@@wistd@@QEAAXPEAU_KEY_VALUE_PARTIAL_INFORMATION@@@Z
 *     ?SetAdapterAllowedToReportDisplayMuxHpd@DISPLAY_MUX_MGR@@QEAAXPEAU_DISPLAYCONFIG_DISPLAYMUX_TARGET@@@Z
 *     ?SetDisableProcessingDisplayBatchesStatus@DISPLAY_MUX_MGR@@QEAAX_N@Z
 *     ?SetDisableQueryConnectionDdiStatus@DISPLAY_MUX_MGR@@QEAAJU_LUID@@_N@Z
 *     ?SwitchMux@DISPLAY_MUX_MGR@@QEAAJU_LUID@@I@Z
 *     ?TakePowerReference@TARGET_POWER_REFERENCE@@QEAAXQEAXU_DISPLAYCONFIG_DISPLAYMUX_TARGET@@@Z
 *     __security_check_cookie
 *     _DXGKCALLONEXIT__lambda_81c4496798e6cbc83c2bde0911ff3b32____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT
 *     _DXGKCALLONEXIT__lambda_8e64b2d4059ca463867f9c5833a46b2d____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT
 *     _DXGKCALLONEXIT__lambda_b3b73720c9a5b94f1e3275d94b86d9de____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT
 *     _DXGKCALLONEXIT__lambda_d63c6bf95140f8fcb5646e9cb4f63db9____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT
 *     DpiAcpiIsLidOpen
 *     DpiDxgkDdiDisplayMuxPostSwitchToPhase1
 *     DpiDxgkDdiDisplayMuxPreSwitchAway
 *     DpiDxgkDdiDisplayMuxPreSwitchAwayGetPrivateData
 *     DpiDxgkDdiDisplayMuxPreSwitchTo
 *     DpiDxgkDdiDisplayMuxSetInternalPanelInfo
 *     DpiGetIntegratedEdidSizeForDisplayMuxTarget
 *     DpiQueryIntegratedDescriptorWrapper
 *     McTemplateK0pqq_EtwWriteTransfer
 *     memset
 */

void __fastcall DISPLAY_MUX_SWITCH_OPERATION::PerformSwitch(
        DISPLAY_MUX_SWITCH_OPERATION *this,
        struct _D3DKMT_DISPLAYMUX_SWITCH_STATUS *a2,
        int *a3)
{
  void *v4; // rbx
  char v5; // r15
  struct _LUID *v6; // r12
  int AdapterAndAcquire; // eax
  bool v8; // zf
  __int64 v9; // r13
  _KMUTANT *v10; // rdi
  char v11; // al
  __int64 v12; // rdi
  int v13; // eax
  _QWORD *v14; // rdx
  unsigned int v15; // edx
  unsigned int v16; // r8d
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rbx
  ULONG v21; // edi
  POHANDLE v22; // rcx
  char v23; // di
  POHANDLE v24; // rcx
  __int64 v25; // r8
  ULONG v26; // edi
  __int64 v27; // rbx
  POHANDLE v28; // rcx
  __int64 v29; // rdi
  __int64 v30; // rdx
  char *v31; // r8
  int v32; // eax
  _QWORD *v33; // rdx
  __int64 v34; // rbx
  ULONG v35; // edi
  unsigned int v36; // edx
  int v37; // eax
  char *v38; // r8
  POHANDLE v39; // rcx
  __int64 v40; // r8
  __int64 v41; // rdi
  ULONG v42; // esi
  __int64 v43; // rdi
  ULONG v44; // esi
  POHANDLE v45; // rcx
  POHANDLE v46; // rcx
  __int64 v47; // r8
  __int64 v48; // rbx
  ULONG v49; // edi
  __int64 v50; // rbx
  ULONG v51; // edi
  POHANDLE v52; // rcx
  __int64 v53; // rdx
  __int64 v54; // r8
  __int64 v55; // rdx
  __int64 v56; // r8
  bool v57; // zf
  __int64 v58; // rbx
  __int64 v59; // rax
  unsigned int v60; // r13d
  __int64 v61; // rdx
  __int64 v62; // r9
  int v63; // r8d
  _QWORD **v64; // rdx
  _QWORD *v65; // rax
  _QWORD *v66; // rcx
  unsigned int v67; // edx
  __int64 v68; // r9
  unsigned int v69; // r8d
  struct _DEVICE_OBJECT *v70; // rcx
  __m128i v71; // xmm0
  __int64 v72; // rdi
  bool IsLidOpen; // al
  __int64 v74; // rdx
  __int64 v75; // r10
  __int64 v76; // rdx
  __int64 v77; // r8
  __int64 v78; // rdx
  __int64 v79; // r8
  __int64 v80; // [rsp+20h] [rbp-E0h]
  __int64 v81; // [rsp+20h] [rbp-E0h]
  __int64 v82; // [rsp+28h] [rbp-D8h]
  char v83[4]; // [rsp+30h] [rbp-D0h] BYREF
  int Caps; // [rsp+34h] [rbp-CCh] BYREF
  unsigned __int8 v85[8]; // [rsp+38h] [rbp-C8h] BYREF
  char *v86; // [rsp+40h] [rbp-C0h] BYREF
  char v87; // [rsp+48h] [rbp-B8h]
  _QWORD *v88; // [rsp+50h] [rbp-B0h] BYREF
  char v89; // [rsp+58h] [rbp-A8h]
  DISPLAY_MUX_SWITCH_OPERATION *v90; // [rsp+60h] [rbp-A0h] BYREF
  char v91; // [rsp+68h] [rbp-98h]
  char v92; // [rsp+70h] [rbp-90h]
  __int64 v93; // [rsp+78h] [rbp-88h] BYREF
  int v94; // [rsp+80h] [rbp-80h]
  ULONG Component; // [rsp+84h] [rbp-7Ch]
  __int128 v96; // [rsp+88h] [rbp-78h]
  char v97; // [rsp+98h] [rbp-68h]
  __int16 v98[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int16 v99; // [rsp+A4h] [rbp-5Ch]
  unsigned int v100; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v101[3]; // [rsp+B0h] [rbp-50h] BYREF
  char v102; // [rsp+C8h] [rbp-38h]
  __int64 v103; // [rsp+D0h] [rbp-30h] BYREF
  int v104; // [rsp+D8h] [rbp-28h]
  ULONG v105; // [rsp+DCh] [rbp-24h]
  __int128 v106; // [rsp+E0h] [rbp-20h]
  char v107; // [rsp+F0h] [rbp-10h]
  DISPLAY_MUX_SWITCH_OPERATION *v108; // [rsp+F8h] [rbp-8h] BYREF
  char v109; // [rsp+100h] [rbp+0h]
  PVOID v110; // [rsp+108h] [rbp+8h] BYREF
  __m128i v111; // [rsp+110h] [rbp+10h]
  int v112; // [rsp+120h] [rbp+20h]
  unsigned int v113; // [rsp+128h] [rbp+28h]
  struct _DEVICE_OBJECT *v114; // [rsp+130h] [rbp+30h] BYREF
  __int64 v115; // [rsp+138h] [rbp+38h]
  int v116; // [rsp+150h] [rbp+50h]
  _QWORD *v117; // [rsp+160h] [rbp+60h]
  _OWORD *v118; // [rsp+168h] [rbp+68h]
  __int64 v119; // [rsp+170h] [rbp+70h]
  int *v120; // [rsp+178h] [rbp+78h]
  struct _DEVICE_OBJECT *v121[4]; // [rsp+180h] [rbp+80h] BYREF
  int v122; // [rsp+1A0h] [rbp+A0h]
  __int64 v123; // [rsp+1B0h] [rbp+B0h] BYREF
  int v124; // [rsp+1B8h] [rbp+B8h]
  __int64 v125; // [rsp+1C0h] [rbp+C0h] BYREF
  int v126; // [rsp+1C8h] [rbp+C8h]
  __m128i v127; // [rsp+1D0h] [rbp+D0h]
  int v128; // [rsp+1E0h] [rbp+E0h]
  struct _LUID *v129[2]; // [rsp+1E8h] [rbp+E8h] BYREF
  char v130; // [rsp+1F8h] [rbp+F8h]
  char v131[8]; // [rsp+200h] [rbp+100h] BYREF
  __int64 v132; // [rsp+208h] [rbp+108h]
  int v133; // [rsp+220h] [rbp+120h]
  _OWORD v134[15]; // [rsp+230h] [rbp+130h] BYREF
  unsigned __int8 v135[224]; // [rsp+320h] [rbp+220h] BYREF
  struct _D3DKMT_DISPLAYMUX_SWITCH_STATUS *v136; // [rsp+458h] [rbp+358h] BYREF

  v136 = a2;
  v120 = a3;
  v118 = 0LL;
  v119 = 0LL;
  v4 = 0LL;
  v100 = 0;
  v110 = 0LL;
  v134[0] = 0LL;
  v111 = 0uLL;
  v112 = 0;
  MINIPORT_LIST_AUTO_LOCK::MINIPORT_LIST_AUTO_LOCK((MINIPORT_LIST_AUTO_LOCK *)v83);
  v5 = byte_14016C639;
  v6 = (struct _LUID *)((char *)this + 68);
  v86 = 0LL;
  v87 = 0;
  AdapterAndAcquire = AUTO_REMOVE_LOCK::FindAdapterAndAcquire((PVOID *)&v86, (struct _LUID *)((char *)this + 68));
  if ( CheckFailed(AdapterAndAcquire, 1044, (__int64)this + 92, 0x266u) )
  {
    goto LABEL_2;
  }
  v88 = 0LL;
  v89 = 0;
  Caps = AUTO_REMOVE_LOCK::FindAdapterAndAcquire((PVOID *)&v88, (struct _LUID *)this + 10);
  if ( CheckFailed(Caps, 1045, (__int64)this + 92, 0x26Eu) )
  {
    AUTO_REMOVE_LOCK::Release((PVOID *)&v88);
LABEL_2:
    AUTO_REMOVE_LOCK::Release((PVOID *)&v86);
    v8 = v83[0] == 0;
    goto LABEL_3;
  }
  v90 = this;
  v103 = 0LL;
  v105 = -1;
  Component = -1;
  v91 = 1;
  v104 = 0;
  v106 = 0LL;
  v107 = 0;
  v93 = 0LL;
  v94 = 0;
  v96 = 0LL;
  v97 = 0;
  DISPLAY_MUX_MGR::SetDisableProcessingDisplayBatchesStatus(qword_14016C590, 1u);
  v101[1] = this;
  v101[0] = &Caps;
  v102 = 1;
  v101[2] = &v136;
  v99 = 0;
  v98[0] = 0;
  memset(&v134[1], 0, 0xD1uLL);
  v9 = (__int64)v86;
  v10 = (_KMUTANT *)(v86 + 4544);
  KeWaitForSingleObject(v86 + 4544, Executive, 0, 0, 0LL);
  v8 = *(_WORD *)(v9 + 4818) == 3;
  v113 = *(_DWORD *)(v9 + 4536);
  v11 = v134[1];
  if ( v8 )
  {
    v11 = 1;
  }
  LOBYTE(v134[1]) = v11;
  KeReleaseMutex(v10, 0);
  v117 = v88;
  CInterfaceCallContext::CInterfaceCallContext((__int64)v131, (__int64)v88);
  if ( CheckFailed(v133, 1028, (__int64)this + 92, 0x2AEu) )
  {
    goto LABEL_10;
  }
  v12 = v132;
  if ( !*(_BYTE *)(v132 + 6449) )
  {
    memset(v135, 0, 0xD1uLL);
    if ( !DISPLAY_MUX_MGR::GetInternalPanelInfo(
            qword_14016C590,
            (struct _DXGK_DISPLAYMUX_SET_INTERNAL_PANEL_INFO *)v135) )
    {
      CheckFailed(-1073741823, 1051, (__int64)this + 92, 0x2C5u);
      goto LABEL_10;
    }
    Caps = DpiDxgkDdiDisplayMuxSetInternalPanelInfo(v12, *((_DWORD *)this + 22), v135);
    if ( CheckFailed(v133, 1049, (__int64)this + 92, 0x2BCu) )
    {
LABEL_10:
      CInterfaceCallContext::~CInterfaceCallContext((CInterfaceCallContext *)v131);
      DXGKCALLONEXIT__lambda_d63c6bf95140f8fcb5646e9cb4f63db9____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT((__int64)v101);
      DXGKCALLONEXIT__lambda_8e64b2d4059ca463867f9c5833a46b2d____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT((__int64)&v90);
      AUTO_REMOVE_LOCK::Release((PVOID *)&v88);
      AUTO_REMOVE_LOCK::Release((PVOID *)&v86);
      v8 = v83[0] == 0;
      goto LABEL_3;
    }
    *(_BYTE *)(v12 + 6449) = 1;
  }
  if ( CheckForMdmFaultOrDelayInjection(4, 1027, (__int64)this + 92) )
  {
    goto LABEL_10;
  }
  v13 = *((_DWORD *)this + 22);
  v14 = *(_QWORD **)(v12 + 4032);
  v123 = *((_QWORD *)this + 10);
  v124 = v13;
  TARGET_POWER_REFERENCE::TakePowerReference((__int64)&v93, v14, (__int64)&v123);
  v15 = *((_DWORD *)this + 22);
  v16 = v113;
  *(_QWORD *)((char *)this + 20) = *((_QWORD *)this + 10);
  *((_DWORD *)this + 7) = v15;
  v17 = DpiDxgkDdiDisplayMuxPreSwitchTo(v12, v15, v16);
  if ( v17 >= 0 )
  {
    *((_DWORD *)this + 1) = 2;
  }
  Caps = v17;
  if ( CheckFailed(v17, 1027, (__int64)this + 92, 0x2D5u) )
  {
    CInterfaceCallContext::~CInterfaceCallContext((CInterfaceCallContext *)v131);
    goto LABEL_20;
  }
  v23 = *(_BYTE *)(v12 + 6448);
  v92 = v23;
  CInterfaceCallContext::~CInterfaceCallContext((CInterfaceCallContext *)v131);
  if ( !v23 )
  {
    if ( LOBYTE(v134[1])
      && ((Caps = DpiBrightness3GetCaps(
                    *(_QWORD **)(v9 + 24),
                    *((_DWORD *)this + 19),
                    (struct _DXGK_BRIGHTNESS_CAPS *)((char *)&v134[1] + 1)),
           CheckFailed(Caps, 1046, (__int64)this + 92, 0x2E8u))
       || (Caps = DpiBrightness3GetNitRanges(
                    *(_QWORD **)(v9 + 24),
                    *((_DWORD *)this + 19),
                    (struct _DXGK_BRIGHTNESS_GET_NIT_RANGES_OUT *)((char *)&v134[1] + 5)),
           CheckFailed(Caps, 1047, (__int64)this + 92, 0x2EEu)))
      || (Caps = DpiGetIntegratedEdidSizeForDisplayMuxTarget(*(_QWORD *)(v9 + 24), *((_DWORD *)this + 19), v98),
          CheckFailed(Caps, 1047, (__int64)this + 92, 0x2F6u)) )
    {
LABEL_20:
      DXGKCALLONEXIT__lambda_d63c6bf95140f8fcb5646e9cb4f63db9____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT((__int64)v101);
      if ( v97 )
      {
        v20 = v96;
        v21 = Component;
        if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
        {
          LODWORD(v80) = Component;
          McTemplateK0pqq_EtwWriteTransfer(v18, &Dxgk_ReportPowerComponentState, v19, (_QWORD)v96, v80, 0);
        }
        v22 = *(POHANDLE *)(v20 + 3280);
        if ( v22 )
        {
          PoFxIdleComponent(v22, v21, 0);
        }
      }
      goto LABEL_26;
    }
    v99 = v98[0];
  }
  CInterfaceCallContext::CInterfaceCallContext((__int64)&v114, v9);
  if ( CheckFailed(v116, 1029, (__int64)this + 92, 0x300u) )
  {
    goto LABEL_35;
  }
  v29 = v115;
  v30 = *((unsigned int *)this + 19);
  v85[0] = 0;
  Caps = MonitorIsMonitorConnected(*(_QWORD **)(v115 + 4032), v30, 1, v85);
  if ( CheckFailed(Caps, 1025, (__int64)this + 92, 0x308u) )
  {
    goto LABEL_35;
  }
  v31 = (char *)this + 92;
  if ( !v85[0] )
  {
    CheckFailed(-1073741275, 1026, (__int64)v31, 0x30Eu);
LABEL_35:
    CInterfaceCallContext::~CInterfaceCallContext((CInterfaceCallContext *)&v114);
    DXGKCALLONEXIT__lambda_d63c6bf95140f8fcb5646e9cb4f63db9____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT((__int64)v101);
    if ( !v97 )
    {
LABEL_26:
      DXGKCALLONEXIT__lambda_8e64b2d4059ca463867f9c5833a46b2d____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT((__int64)&v90);
      AUTO_REMOVE_LOCK::Release((PVOID *)&v88);
      AUTO_REMOVE_LOCK::Release((PVOID *)&v86);
      v8 = v83[0] == 0;
LABEL_3:
      if ( !v8 )
      {
        ReleaseMiniportListMutex();
      }
      return;
    }
    v26 = Component;
    v27 = v96;
LABEL_37:
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
    {
      LODWORD(v82) = 0;
      LODWORD(v80) = v26;
      McTemplateK0pqq_EtwWriteTransfer((__int64)v24, &Dxgk_ReportPowerComponentState, v25, v27, v80, v82);
    }
    v28 = *(POHANDLE *)(v27 + 3280);
    if ( v28 )
    {
      PoFxIdleComponent(v28, v26, 0);
    }
    goto LABEL_26;
  }
  if ( CheckForMdmFaultOrDelayInjection(5, 1030, (__int64)v31) )
  {
    goto LABEL_35;
  }
  v32 = *((_DWORD *)this + 19);
  v33 = *(_QWORD **)(v29 + 4032);
  v125 = *(_QWORD *)((char *)this + 68);
  v126 = v32;
  TARGET_POWER_REFERENCE::TakePowerReference((__int64)&v103, v33, (__int64)&v125);
  Caps = DISPLAY_MUX_MGR::SetDisableQueryConnectionDdiStatus(qword_14016C590, *v6, 1);
  if ( CheckFailed(Caps, 1030, (__int64)this + 92, 0x31Fu) )
  {
LABEL_48:
    CInterfaceCallContext::~CInterfaceCallContext((CInterfaceCallContext *)&v114);
    DXGKCALLONEXIT__lambda_d63c6bf95140f8fcb5646e9cb4f63db9____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT((__int64)v101);
    if ( v97 )
    {
      v34 = v96;
      v35 = Component;
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
      {
        LODWORD(v80) = Component;
        McTemplateK0pqq_EtwWriteTransfer((__int64)v24, &Dxgk_ReportPowerComponentState, v25, (_QWORD)v96, v80, 0);
      }
      v24 = *(POHANDLE *)(v34 + 3280);
      if ( v24 )
      {
        PoFxIdleComponent(v24, v35, 0);
      }
    }
    if ( !v107 )
    {
      goto LABEL_26;
    }
    v27 = v106;
    v26 = v105;
    goto LABEL_37;
  }
  v108 = this;
  v109 = 1;
  if ( CheckForMdmFaultOrDelayInjection(6, 1031, (__int64)this + 92) )
  {
    goto LABEL_57;
  }
  v36 = *((_DWORD *)this + 19);
  *((_QWORD *)this + 1) = *(_QWORD *)((char *)this + 68);
  *((_DWORD *)this + 4) = v36;
  v37 = DpiDxgkDdiDisplayMuxPreSwitchAway(v29, v36, &v100);
  if ( v37 >= 0 )
  {
    *(_DWORD *)this = 2;
  }
  Caps = v37;
  if ( CheckFailed(v37, 1031, (__int64)this + 92, 0x330u) )
  {
LABEL_57:
    DXGKCALLONEXIT__lambda_b3b73720c9a5b94f1e3275d94b86d9de____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT(&v108);
    goto LABEL_48;
  }
  DISPLAY_MUX_MGR::SetAdapterAllowedToReportDisplayMuxHpd(
    qword_14016C590,
    (DISPLAY_MUX_SWITCH_OPERATION *)((char *)this + 68));
  v38 = (char *)this + 92;
  if ( v100 > 0x100000 )
  {
    CheckFailed(-1073741306, 1032, (__int64)v38, 0x33Bu);
    goto LABEL_57;
  }
  if ( CheckForMdmFaultOrDelayInjection(7, 1034, (__int64)v38) )
  {
    goto LABEL_57;
  }
  if ( v100 )
  {
    v110 = operator new[](v100, 0x4B677844u, POOL_FLAG_PAGED);
    v4 = v110;
    if ( !v110 )
    {
      CheckFailed(-1073741801, 1033, (__int64)this + 92, 0x34Cu);
LABEL_67:
      DXGKCALLONEXIT__lambda_b3b73720c9a5b94f1e3275d94b86d9de____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT(&v108);
      CInterfaceCallContext::~CInterfaceCallContext((CInterfaceCallContext *)&v114);
      DXGKCALLONEXIT__lambda_d63c6bf95140f8fcb5646e9cb4f63db9____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT((__int64)v101);
      if ( v97 )
      {
        v41 = v96;
        v42 = Component;
        if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
        {
          LODWORD(v80) = Component;
          McTemplateK0pqq_EtwWriteTransfer((__int64)v39, &Dxgk_ReportPowerComponentState, v40, (_QWORD)v96, v80, 0);
        }
        v39 = *(POHANDLE *)(v41 + 3280);
        if ( v39 )
        {
          PoFxIdleComponent(v39, v42, 0);
        }
      }
      if ( v107 )
      {
        v43 = v106;
        v44 = v105;
        if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
        {
          LODWORD(v82) = 0;
          LODWORD(v80) = v105;
          McTemplateK0pqq_EtwWriteTransfer((__int64)v39, &Dxgk_ReportPowerComponentState, v40, (_QWORD)v106, v80, v82);
        }
        v45 = *(POHANDLE *)(v43 + 3280);
        if ( v45 )
        {
          PoFxIdleComponent(v45, v44, 0);
        }
      }
      DXGKCALLONEXIT__lambda_8e64b2d4059ca463867f9c5833a46b2d____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT((__int64)&v90);
      AUTO_REMOVE_LOCK::Release((PVOID *)&v88);
      AUTO_REMOVE_LOCK::Release((PVOID *)&v86);
      if ( v83[0] )
      {
        ReleaseMiniportListMutex();
      }
      if ( v4 )
      {
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v4);
      }
      return;
    }
    Caps = DpiDxgkDdiDisplayMuxPreSwitchAwayGetPrivateData(
             v29,
             *((_DWORD *)this + 19),
             v100,
             (__int64)v110,
             (__int64)v134);
    if ( CheckFailed(Caps, 1034, (__int64)this + 92, 0x356u) )
    {
      goto LABEL_67;
    }
    v119 = (__int64)v4;
    v118 = v134;
  }
  if ( CheckForMdmFaultOrDelayInjection(8, 1035, (__int64)this + 92) )
  {
    goto LABEL_67;
  }
  Caps = DISPLAY_MUX_MGR::SwitchMux(qword_14016C590, *(struct _LUID *)((char *)this + 80), *((_DWORD *)this + 22));
  if ( CheckFailed(Caps, 1035, (__int64)this + 92, 0x366u) )
  {
    DXGKCALLONEXIT__lambda_b3b73720c9a5b94f1e3275d94b86d9de____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT(&v108);
    CInterfaceCallContext::~CInterfaceCallContext((CInterfaceCallContext *)&v114);
    DXGKCALLONEXIT__lambda_d63c6bf95140f8fcb5646e9cb4f63db9____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT((__int64)v101);
    if ( v97 )
    {
      v48 = v96;
      v49 = Component;
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
      {
        LODWORD(v80) = Component;
        McTemplateK0pqq_EtwWriteTransfer((__int64)v46, &Dxgk_ReportPowerComponentState, v47, (_QWORD)v96, v80, 0);
      }
      v46 = *(POHANDLE *)(v48 + 3280);
      if ( v46 )
      {
        PoFxIdleComponent(v46, v49, 0);
      }
    }
    if ( v107 )
    {
      v50 = v106;
      v51 = v105;
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
      {
        LODWORD(v82) = 0;
        LODWORD(v80) = v105;
        McTemplateK0pqq_EtwWriteTransfer((__int64)v46, &Dxgk_ReportPowerComponentState, v47, (_QWORD)v106, v80, v82);
      }
      v52 = *(POHANDLE *)(v50 + 3280);
      if ( v52 )
      {
        PoFxIdleComponent(v52, v51, 0);
      }
    }
  }
  else
  {
    if ( !*(_BYTE *)(v29 + 2716) )
    {
      qword_14016C278 = v117[3];
    }
    if ( CheckForMdmFaultOrDelayInjection(9, 1037, (__int64)this + 92)
      || (Caps = DISPLAY_MUX_MGR::SetDisableQueryConnectionDdiStatus(qword_14016C590, *v6, 0),
          CheckFailed(Caps, 1037, (__int64)this + 92, 0x379u)) )
    {
      DXGKCALLONEXIT__lambda_b3b73720c9a5b94f1e3275d94b86d9de____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT(&v108);
    }
    else
    {
      DXGKCALLONEXIT__lambda_b3b73720c9a5b94f1e3275d94b86d9de____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT(&v108);
      if ( !CheckForMdmFaultOrDelayInjection(10, 1038, (__int64)this + 92) )
      {
        Caps = QueryConnectionChanges(
                 v114,
                 *(struct _LUID *)((char *)this + 68),
                 (struct _GUID *)((char *)this + 92),
                 (struct _GUID *)((char *)this + 108));
        DISPLAY_MUX_MGR::SetAdapterAllowedToReportDisplayMuxHpd(qword_14016C590, 0LL);
        if ( !CheckFailed(Caps, 1038, (__int64)this + 92, 0x388u) )
        {
          v58 = *((unsigned int *)qword_14016C590 + 33);
          v59 = *(_QWORD *)((char *)qword_14016C590 + 124);
          v127 = *(__m128i *)((char *)qword_14016C590 + 116);
          v60 = _mm_cvtsi128_si32(_mm_srli_si128(v127, 12));
          v128 = v58;
          if ( HIDWORD(v59) )
          {
            v5 |= !DpiAcpiIsLidOpen();
            if ( v5 )
            {
              WdLogSingleEntry1(2LL, v60);
              WdLogGlobalForLineNumber = 927;
            }
            else
            {
              WdLogSingleEntry5(0LL, 484LL, 52LL, 2LL, v60, 0LL);
              WdLogGlobalForLineNumber = 923;
            }
          }
          if ( (_DWORD)v58 != 1 )
          {
            v5 |= !DpiAcpiIsLidOpen();
            if ( v5 )
            {
              WdLogSingleEntry1(2LL, v58);
              WdLogGlobalForLineNumber = 958;
            }
            else if ( (_DWORD)v58 )
            {
              WdLogSingleEntry5(0LL, 484LL, 52LL, 3LL, v58, 0LL);
              WdLogGlobalForLineNumber = 953;
            }
            else
            {
              WdLogSingleEntry5(0LL, 484LL, 52LL, 3LL, 0LL, 0LL);
              WdLogGlobalForLineNumber = 946;
            }
          }
          if ( *((_DWORD *)this + 17) != v127.m128i_i32[0]
            || *((_QWORD *)this + 9) != *(__int64 *)((char *)v127.m128i_i64 + 4) )
          {
            v5 |= !DpiAcpiIsLidOpen();
            if ( v5 )
            {
              WdLogSingleEntry2(2LL, v62, v61);
              WdLogGlobalForLineNumber = 982;
            }
            else
            {
              WdLogSingleEntry5(0LL, 484LL, 52LL, 4LL, v62, v61);
              WdLogGlobalForLineNumber = 976;
            }
          }
          CInterfaceCallContext::~CInterfaceCallContext((CInterfaceCallContext *)&v114);
          CInterfaceCallContext::CInterfaceCallContext((__int64)v121, (__int64)v117);
          if ( !CheckFailed(v122, 1039, (__int64)this + 92, 0x3DFu)
            && !CheckForMdmFaultOrDelayInjection(11, 1040, (__int64)this + 92) )
          {
            if ( v92 )
            {
              goto LABEL_163;
            }
            v63 = -1073741072;
            v64 = (_QWORD **)((char *)v121[0]->DeviceExtension + 3600);
            v65 = *v64;
            while ( 1 )
            {
              v66 = v65;
              if ( v65 == v64 )
              {
                break;
              }
              v65 = (_QWORD *)*v65;
              if ( *((_DWORD *)v66 - 2) == *((_DWORD *)this + 22) )
              {
                v63 = 0;
                *((_WORD *)v66 + 30) = v99;
                break;
              }
            }
            Caps = v63;
            if ( !CheckFailed(v122, 1050, (__int64)this + 92, 0x3EEu) )
            {
LABEL_163:
              if ( !CheckForMdmFaultOrDelayInjection(12, 1041, (__int64)this + 92) )
              {
                v67 = *((_DWORD *)this + 22);
                v68 = v119;
                v69 = v100;
                v70 = v121[1];
                v81 = (__int64)v118;
                *((_BYTE *)this + 32) = 1;
                Caps = DpiDxgkDdiDisplayMuxPostSwitchToPhase1((__int64)v70, v67, v69, v68, v81);
                if ( !CheckFailed(Caps, 1041, (__int64)this + 92, 0x400u) )
                {
                  v129[1] = (struct _LUID *)v121;
                  v130 = 1;
                  v129[0] = (struct _LUID *)this;
                  Caps = DpiQueryIntegratedDescriptorWrapper((__int64)v121[0]);
                  if ( CheckFailed(Caps, 1040, (__int64)this + 92, 0x41Au)
                    || CheckForMdmFaultOrDelayInjection(13, 1042, (__int64)this + 92) )
                  {
                    DXGKCALLONEXIT__lambda_81c4496798e6cbc83c2bde0911ff3b32____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT(v129);
                  }
                  else
                  {
                    DXGKCALLONEXIT__lambda_81c4496798e6cbc83c2bde0911ff3b32____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT(v129);
                    DISPLAY_MUX_MGR::SetAdapterAllowedToReportDisplayMuxHpd(
                      qword_14016C590,
                      (DISPLAY_MUX_SWITCH_OPERATION *)((char *)this + 80));
                    Caps = QueryConnectionChanges(
                             v121[0],
                             *(struct _LUID *)((char *)this + 80),
                             (struct _GUID *)((char *)this + 92),
                             (struct _GUID *)((char *)this + 108));
                    DISPLAY_MUX_MGR::SetAdapterAllowedToReportDisplayMuxHpd(qword_14016C590, 0LL);
                    if ( !CheckFailed(Caps, 1042, (__int64)this + 92, 0x42Cu) )
                    {
                      v71 = *(__m128i *)((char *)qword_14016C590 + 116);
                      v72 = *((unsigned int *)qword_14016C590 + 33);
                      v112 = *((_DWORD *)qword_14016C590 + 33);
                      v111 = v71;
                      if ( *((_DWORD *)this + 20) != _mm_cvtsi128_si32(v71)
                        || *(_QWORD *)((char *)this + 84) != *(__int64 *)((char *)v111.m128i_i64 + 4) )
                      {
                        IsLidOpen = DpiAcpiIsLidOpen();
                        v74 = *((unsigned int *)this + 20);
                        v5 |= !IsLidOpen;
                        if ( v5 )
                        {
                          WdLogSingleEntry2(2LL, v74, *((unsigned int *)this + 22));
                          WdLogGlobalForLineNumber = 1097;
                        }
                        else
                        {
                          WdLogSingleEntry5(0LL, 484LL, 52LL, 1LL, v74, *((unsigned int *)this + 22));
                          WdLogGlobalForLineNumber = 1091;
                        }
                      }
                      if ( (_DWORD)v72 == (_DWORD)v58 )
                      {
                        if ( v111.m128i_i32[3] != v60 + 1 )
                        {
                          if ( (unsigned __int8)v5 | !DpiAcpiIsLidOpen() )
                          {
                            WdLogSingleEntry2(2LL, v75, v60);
                            WdLogGlobalForLineNumber = 1122;
                          }
                          else
                          {
                            WdLogSingleEntry5(0LL, 484LL, 52LL, 5LL, v60, v75);
                            WdLogGlobalForLineNumber = 1116;
                          }
                        }
                        *v120 = 1;
                      }
                      else if ( v111.m128i_i32[3] == v60 )
                      {
                        if ( (_DWORD)v72 != (_DWORD)v58 + 1 )
                        {
                          if ( (unsigned __int8)v5 | !DpiAcpiIsLidOpen() )
                          {
                            WdLogSingleEntry2(2LL, v72, v58);
                            WdLogGlobalForLineNumber = 1149;
                          }
                          else
                          {
                            WdLogSingleEntry5(0LL, 484LL, 52LL, 6LL, v58, v72);
                            WdLogGlobalForLineNumber = 1143;
                          }
                        }
                        *v120 = 0;
                      }
                      else if ( (unsigned __int8)v5 | !DpiAcpiIsLidOpen() )
                      {
                        WdLogSingleEntry0(2LL);
                        WdLogGlobalForLineNumber = 1170;
                      }
                      else
                      {
                        WdLogSingleEntry5(0LL, 484LL, 52LL, 7LL, 0LL, 0LL);
                        WdLogGlobalForLineNumber = 1166;
                      }
                    }
                  }
                }
              }
            }
          }
          CInterfaceCallContext::~CInterfaceCallContext((CInterfaceCallContext *)v121);
          DXGKCALLONEXIT__lambda_d63c6bf95140f8fcb5646e9cb4f63db9____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT((__int64)v101);
          TARGET_POWER_REFERENCE::ReleaseReference((TARGET_POWER_REFERENCE *)&v93, v76, v77);
          TARGET_POWER_REFERENCE::ReleaseReference((TARGET_POWER_REFERENCE *)&v103, v78, v79);
          DXGKCALLONEXIT__lambda_8e64b2d4059ca463867f9c5833a46b2d____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT((__int64)&v90);
          AUTO_REMOVE_LOCK::Release((PVOID *)&v88);
          AUTO_REMOVE_LOCK::Release((PVOID *)&v86);
          v57 = v83[0] == 0;
          goto LABEL_158;
        }
      }
    }
    CInterfaceCallContext::~CInterfaceCallContext((CInterfaceCallContext *)&v114);
    DXGKCALLONEXIT__lambda_d63c6bf95140f8fcb5646e9cb4f63db9____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT((__int64)v101);
    TARGET_POWER_REFERENCE::ReleaseReference((TARGET_POWER_REFERENCE *)&v93, v53, v54);
    TARGET_POWER_REFERENCE::ReleaseReference((TARGET_POWER_REFERENCE *)&v103, v55, v56);
  }
  DXGKCALLONEXIT__lambda_8e64b2d4059ca463867f9c5833a46b2d____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT((__int64)&v90);
  AUTO_REMOVE_LOCK::Release((PVOID *)&v88);
  AUTO_REMOVE_LOCK::Release((PVOID *)&v86);
  v57 = v83[0] == 0;
LABEL_158:
  if ( !v57 )
  {
    ReleaseMiniportListMutex();
  }
  wistd::unique_ptr<_KEY_VALUE_PARTIAL_INFORMATION,DxgMonitor::byte_array_deleter<_KEY_VALUE_PARTIAL_INFORMATION>>::reset(
    &v110,
    0LL);
}
