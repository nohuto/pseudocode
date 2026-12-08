/*
 * XREFs of ?Initialize@ADAPTER_DISPLAY@@QEAAJXZ
 * Callers:
 *     ?CreateDisplayCore@ADAPTER_DISPLAY@@SAJPEAVDXGADAPTER@@PEAPEAV1@@Z
 * Callees:
 *     ??0DISPLAY_SOURCE@@QEAA@XZ
 *     ??0MONITOR_MGR@@QEAA@PEAVADAPTER_DISPLAY@@@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_EMONITOR_MGR@@UEAAPEAXI@Z
 *     ??_GOUTPUTDUPL_MGR@@QEAAPEAXI@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?_InitializeMonitorManager@MONITOR_MGR@@QEAAJXZ
 *     ?AddIndirectOutputDuplMgr@DXGGLOBAL@@QEAAJPEAVOUTPUTDUPL_MGR_INDIRECT@@@Z
 *     ?AddNewAdapterEntry@DXGADAPTERSOURCEHASH@@QEAAJPEBU_LUID@@H@Z
 *     ?CreateOutputDuplManager@@YAJIPEAVADAPTER_DISPLAY@@PEAU_LUID@@1PEAPEAVOUTPUTDUPL_MGR@@@Z
 *     ?CreateVidPnMgr@VIDPN_MGR_CLASSFACTORY@@SAJQEAVADAPTER_DISPLAY@@PEAPEAVVIDPN_MGR@@@Z
 *     ?DdiQueryAdapterInfo@DXGADAPTER@@QEAAJPEAU_DXGKARG_QUERYADAPTERINFO@@@Z
 *     ?DxgkpCreateDodPresent@@YAPEAVDXGDODPRESENT@@PEAVADAPTER_DISPLAY@@E@Z
 *     ?ForceReducedHashSize@DXGADAPTERSOURCEHASH@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Initialize@DISPLAY_SOURCE@@AEAAJPEAVADAPTER_DISPLAY@@I@Z
 *     ?Initialize@OUTPUTDUPL_MGR@@QEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DpiReadPnpRegistryValue
 *     DpiSetSchedulerCallbackState
 *     DxgkLogInternalTriageEvent
 *     memset
 */

NTSTATUS __fastcall ADAPTER_DISPLAY::Initialize(ADAPTER_DISPLAY *this, __int64 a2, __int64 a3)
{
  int *v3; // rdi
  __int64 v5; // rcx
  __int64 v6; // rdx
  unsigned int v7; // eax
  __int64 v8; // rbx
  __int64 v9; // rax
  unsigned __int64 v10; // kr00_8
  bool v11; // cf
  SIZE_T v12; // rax
  _QWORD *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  _QWORD *v16; // rdi
  DISPLAY_SOURCE *i; // r14
  unsigned int j; // ebx
  MONITOR_MGR **v19; // r14
  MONITOR_MGR *v20; // rax
  USB4_POWERON_WORK_QUEUE **v21; // rax
  __int64 v22; // rdx
  MONITOR_MGR *v23; // rdi
  NTSTATUS v24; // ebx
  NTSTATUS result; // eax
  int v26; // ebx
  OUTPUTDUPL_MGR ***v27; // r14
  char *v28; // rax
  OUTPUTDUPL_MGR **v29; // rdi
  OUTPUTDUPL_MGR *v30; // rcx
  _QWORD *v31; // rax
  __int64 v32; // rdx
  __int64 v33; // r8
  unsigned int *v34; // r15
  NTSTATUS RegistryValues; // eax
  NTSTATUS v36; // r12d
  int v37; // eax
  unsigned int v38; // eax
  int v39; // ecx
  __int64 v40; // rcx
  int v41; // edx
  __int64 v42; // rax
  __int64 v43; // rcx
  __int64 v44; // rdx
  __int64 v45; // rax
  const wchar_t *v46; // r9
  bool v47; // al
  __int64 v48; // rcx
  __int64 v49; // rax
  __int64 v50; // rcx
  bool v51; // sf
  bool v52; // of
  __int64 v53; // rcx
  __int64 v54; // r15
  unsigned int v55; // edi
  struct DXGGLOBAL *v56; // rax
  int v57; // eax
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // rax
  int v61; // ecx
  struct _LUID v62; // rcx
  __int64 v63; // rax
  DXGGLOBAL *Global; // rax
  __int64 v65; // rax
  __int64 v66; // rcx
  bool v67; // zf
  __int64 v68; // rcx
  _DWORD *v69; // rcx
  __int64 v70; // rax
  struct DXGGLOBAL *v71; // rax
  struct DXGDODPRESENT *DodPresent; // rax
  __int64 v73; // rcx
  int (__fastcall *v74)(_QWORD, __int128 *); // rax
  __int64 v75; // rcx
  _DWORD *v76; // rdx
  int v77; // eax
  __int64 v78; // rcx
  unsigned int k; // r10d
  __int64 v80; // rax
  _KEVENT *v81; // rax
  __int64 Environmenta; // [rsp+28h] [rbp-E0h]
  __int64 Environment; // [rsp+28h] [rbp-E0h]
  __int64 Environmentb; // [rsp+28h] [rbp-E0h]
  __int64 Environmentc; // [rsp+28h] [rbp-E0h]
  __int64 v86; // [rsp+30h] [rbp-D8h]
  __int64 v87; // [rsp+30h] [rbp-D8h]
  __int64 v88; // [rsp+38h] [rbp-D0h]
  __int64 v89; // [rsp+38h] [rbp-D0h]
  int v90; // [rsp+58h] [rbp-B0h] BYREF
  int v91; // [rsp+5Ch] [rbp-ACh] BYREF
  unsigned int v92; // [rsp+60h] [rbp-A8h] BYREF
  int v93; // [rsp+64h] [rbp-A4h] BYREF
  HANDLE EventHandle; // [rsp+68h] [rbp-A0h] BYREF
  struct _LUID v95; // [rsp+70h] [rbp-98h] BYREF
  struct _LUID v96; // [rsp+78h] [rbp-90h] BYREF
  struct _DXGKARG_QUERYADAPTERINFO v97; // [rsp+80h] [rbp-88h] BYREF
  __int128 v98; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v99; // [rsp+C0h] [rbp-48h]
  _RTL_QUERY_REGISTRY_TABLE QueryTable[7]; // [rsp+C8h] [rbp-40h] BYREF

  v3 = (int *)((char *)this + 24);
  *((_DWORD *)this + 6) = 0;
  v5 = *((_QWORD *)this + 2);
  v6 = v5;
  if ( *(_DWORD *)(v5 + 2328) >= 0x5010u && !*(_BYTE *)(v5 + 209) && (*(_DWORD *)(v5 + 3024) & 8) == 0 )
  {
    *(_QWORD *)&v97.Type = 16LL;
    *(_QWORD *)&v97.InputDataSize = 0LL;
    *(_QWORD *)&v97.Flags.0 = 0LL;
    HIDWORD(v97.hKmdProcessHandle) = 0;
    v97.pInputData = 0LL;
    v97.pOutputData = v3;
    v97.OutputDataSize = 4;
    v57 = DXGADAPTER::DdiQueryAdapterInfo((DXGADAPTER *)v5, &v97, a3);
    if ( v57 < 0 )
    {
      *(_QWORD *)(WdLogNewEntry5_WdTrace(v59, v58) + 24) = v57;
      *v3 = 0;
      v60 = *((_QWORD *)this + 2);
      WdLogGlobalForLineNumber = 4804;
      if ( *(int *)(v60 + 2784) >= 8704 )
      {
        *v3 |= 2u;
      }
    }
    v6 = *((_QWORD *)this + 2);
    v61 = *v3;
    if ( *(int *)(v6 + 2784) >= 9472 )
    {
      if ( (v61 & 0xC) == 0xC )
      {
        WdLogSingleEntry1(2LL, (__int64)this);
        WdLogGlobalForLineNumber = 4833;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Adapter 0x%I64x: Both HdrFP16ScanoutSupport and HdrARGB10ScanoutSupport can't be set to 1 at the same time",
          (__int64)this,
          0LL,
          0LL,
          0LL,
          0LL);
        return STATUS_INVALID_PARAMETER;
      }
    }
    else
    {
      v61 &= 0xFFFFFFF3;
      *v3 = v61;
    }
    if ( *(int *)(v6 + 2784) < 9984 )
    {
      v61 &= ~0x10u;
      *v3 = v61;
    }
    if ( *(int *)(v6 + 2784) < 10496 || *(_QWORD *)(v6 + 832) || !*(_DWORD *)(v6 + 1904) || (v61 & 2) == 0 )
    {
      v61 &= ~0x20u;
      *v3 = v61;
    }
    if ( *(int *)(v6 + 2784) < 12288 )
    {
      v61 &= ~0x40u;
      *v3 = v61;
    }
    if ( g_bDbgForceUsb4MonitorSupport )
    {
      *v3 = v61 | 0x40;
    }
  }
  v7 = *(_DWORD *)(v6 + 1904);
  *((_DWORD *)this + 24) = v7;
  v8 = v7;
  v10 = v7;
  v9 = 4024LL * v7;
  if ( !is_mul_ok(v10, 0xFB8uLL) )
  {
    v9 = -1LL;
  }
  v11 = __CFADD__(v9, 8LL);
  v12 = v9 + 8;
  if ( v11 )
  {
    v12 = -1LL;
  }
  v13 = operator new[](v12, 0x4B677844u, POOL_FLAG_NON_PAGED);
  if ( v13 )
  {
    *v13 = v8;
    v16 = v13 + 1;
    for ( i = (DISPLAY_SOURCE *)(v13 + 1); v8; --v8 )
    {
      DISPLAY_SOURCE::DISPLAY_SOURCE(i);
      i = (DISPLAY_SOURCE *)((char *)i + 4024);
    }
  }
  else
  {
    v16 = 0LL;
  }
  *((_QWORD *)this + 16) = v16;
  if ( !v16 )
  {
    v24 = STATUS_NO_MEMORY;
    WdLogSingleEntry3(6LL, *((unsigned int *)this + 24), *((_QWORD *)this + 2), -1073741801LL);
    v87 = *((_QWORD *)this + 2);
    Environmentb = *((unsigned int *)this + 24);
    WdLogGlobalForLineNumber = 4889;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate 0x%I64x of display sources for adapter 0x%I64x, returning 0x%I64x",
      Environmentb,
      v87,
      -1073741801LL,
      0LL,
      0LL);
    return v24;
  }
  for ( j = 0; j < *((_DWORD *)this + 24); ++j )
  {
    result = DISPLAY_SOURCE::Initialize((DISPLAY_SOURCE *)(*((_QWORD *)this + 16) + 4024LL * j), this, j);
    if ( result < 0 )
    {
      return result;
    }
  }
  v19 = (MONITOR_MGR **)((char *)this + 112);
  *(_QWORD *)(WdLogNewEntry5_WdTrace(v15, v14) + 24) = this;
  WdLogGlobalForLineNumber = 253;
  if ( this == (ADAPTER_DISPLAY *)-112LL )
  {
    WdLogSingleEntry2(2LL, -112LL, 0LL);
    WdLogGlobalForLineNumber = 265;
    return STATUS_INVALID_PARAMETER;
  }
  *v19 = 0LL;
  v20 = (MONITOR_MGR *)operator new(0x2F8uLL, 0x4D677844u, POOL_FLAG_NON_PAGED);
  if ( !v20
    || (v21 = (USB4_POWERON_WORK_QUEUE **)MONITOR_MGR::MONITOR_MGR(v20, this), (v23 = (MONITOR_MGR *)v21) == 0LL) )
  {
    WdLogSingleEntry1(2LL, *((_QWORD *)this + 2));
    WdLogGlobalForLineNumber = 285;
    return STATUS_INVALID_PARAMETER;
  }
  v24 = MONITOR_MGR::_InitializeMonitorManager(v21, v22);
  if ( v24 < 0 )
  {
    MONITOR_MGR::`vector deleting destructor'(v23, 1);
    return v24;
  }
  *v19 = v23;
  result = VIDPN_MGR_CLASSFACTORY::CreateVidPnMgr(this, (struct VIDPN_MGR **)this + 13);
  if ( result <= -1071774937 || (unsigned int)(result + 1071774934) <= 0x3FE1FCD5 )
  {
    return result;
  }
  if ( (*(_DWORD *)(*((_QWORD *)this + 2) + 444LL) & 0x100) == 0 )
  {
    v26 = *((_DWORD *)this + 24);
    v27 = (OUTPUTDUPL_MGR ***)((char *)this + 120);
    if ( this != (ADAPTER_DISPLAY *)-120LL )
    {
      *v27 = 0LL;
      v28 = (char *)operator new(0x60uLL, 0x674D444Fu, POOL_FLAG_PAGED);
      v29 = (OUTPUTDUPL_MGR **)v28;
      if ( !v28 )
      {
        WdLogSingleEntry1(6LL, (__int64)this);
        WdLogGlobalForLineNumber = 3919;
        DxgkLogInternalTriageEvent(
          0LL,
          262145LL,
          0xFFFFFFFFLL,
          L"Failed to allocate memory for output duplication manager on ADAPTER_DISPLAY 0x%I64x.",
          (__int64)this,
          0LL,
          0LL,
          0LL,
          0LL);
        return STATUS_NO_MEMORY;
      }
      *(_QWORD *)v28 = this;
      v30 = (OUTPUTDUPL_MGR *)v28;
      *((_DWORD *)v28 + 2) = 0;
      *((_QWORD *)v28 + 2) = 0LL;
      *((_QWORD *)v28 + 3) = 0LL;
      *((_QWORD *)v28 + 4) = 0LL;
      *((_DWORD *)v28 + 10) = 0;
      *((_DWORD *)v28 + 11) = 38;
      *((_DWORD *)v28 + 12) = 50;
      *((_DWORD *)v28 + 18) = 1;
      *((_DWORD *)v28 + 19) = v26;
      *((_QWORD *)v28 + 10) = 0LL;
      v28[88] = 0;
      v31 = v28 + 56;
      v31[1] = v31;
      *v31 = v31;
      v24 = OUTPUTDUPL_MGR::Initialize(v30);
      if ( v24 < 0 )
      {
        WdLogSingleEntry1(2LL, (__int64)this);
        WdLogGlobalForLineNumber = 3926;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to initialize output duplication manager on ADAPTER_DISPLAY 0x%I64x.",
          (__int64)this,
          0LL,
          0LL,
          0LL,
          0LL);
        OUTPUTDUPL_MGR::`scalar deleting destructor'(v29, v32, v33);
        return v24;
      }
      *v27 = v29;
      goto LABEL_26;
    }
    WdLogSingleEntry1(2LL, 0LL);
    WdLogGlobalForLineNumber = 3902;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid parameter ppOutputDuplMgr = 0x%I64x.",
      0LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return STATUS_INVALID_PARAMETER;
  }
  v62 = (struct _LUID)*((_QWORD *)DXGGLOBAL::GetGlobal() + 127);
  v63 = *((_QWORD *)this + 2);
  v96 = v62;
  v95 = *(struct _LUID *)(v63 + 412);
  v24 = CreateOutputDuplManager(*((_DWORD *)this + 24), 0LL, &v96, &v95, (struct OUTPUTDUPL_MGR **)this + 15);
  if ( v24 < 0 )
  {
    return v24;
  }
  Global = DXGGLOBAL::GetGlobal();
  DXGGLOBAL::AddIndirectOutputDuplMgr(
    Global,
    (struct OUTPUTDUPL_MGR_INDIRECT *)((*((_QWORD *)this + 15) - 24LL) & -(__int64)(*((_QWORD *)this + 15) != 0LL)));
LABEL_26:
  v90 = 1;
  *((_QWORD *)this + 77) = (char *)this + 608;
  v34 = (unsigned int *)((char *)this + 536);
  *((_QWORD *)this + 76) = (char *)this + 608;
  *((_DWORD *)this + 132) = 0;
  *((_DWORD *)this + 133) = 200;
  *((_DWORD *)this + 134) = 1000;
  *((_DWORD *)this + 135) = 20000000;
  *((_DWORD *)this + 136) = 0;
  memset(QueryTable, 0, sizeof(QueryTable));
  QueryTable[5].EntryContext = (char *)this + 544;
  QueryTable[0].DefaultType = 0x4000000;
  QueryTable[0].Flags = 288;
  QueryTable[0].Name = L"ModeListCaching";
  QueryTable[1].Flags = 288;
  QueryTable[0].EntryContext = &v90;
  QueryTable[1].DefaultType = 0x4000000;
  QueryTable[1].Name = L"SetTimingsFlags";
  QueryTable[2].Name = L"ShortLinkTrainingTimeout";
  QueryTable[3].Name = L"LongLinkTrainingTimeout";
  QueryTable[2].Flags = 288;
  QueryTable[4].Name = L"HPDFilterLimit";
  QueryTable[2].DefaultType = 0x4000000;
  QueryTable[3].Flags = 288;
  QueryTable[3].DefaultType = 0x4000000;
  QueryTable[4].Flags = 288;
  QueryTable[4].DefaultType = 0x4000000;
  QueryTable[5].Flags = 288;
  QueryTable[5].DefaultType = 0x4000000;
  QueryTable[5].Name = L"EnableVirtualRefreshRateOnExternalMonitor";
  QueryTable[0].DefaultData = 0LL;
  QueryTable[0].DefaultLength = 0;
  QueryTable[1].QueryRoutine = 0LL;
  QueryTable[1].EntryContext = (char *)this + 528;
  QueryTable[1].DefaultData = 0LL;
  QueryTable[1].DefaultLength = 0;
  QueryTable[2].QueryRoutine = 0LL;
  QueryTable[2].EntryContext = (char *)this + 532;
  QueryTable[2].DefaultData = 0LL;
  QueryTable[2].DefaultLength = 0;
  QueryTable[3].QueryRoutine = 0LL;
  QueryTable[3].EntryContext = (char *)this + 536;
  QueryTable[3].DefaultData = 0LL;
  QueryTable[3].DefaultLength = 0;
  QueryTable[4].QueryRoutine = 0LL;
  QueryTable[4].EntryContext = (char *)this + 540;
  QueryTable[4].DefaultData = 0LL;
  QueryTable[4].DefaultLength = 0;
  QueryTable[5].QueryRoutine = 0LL;
  QueryTable[5].DefaultData = 0LL;
  QueryTable[5].DefaultLength = 0;
  RegistryValues = RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers\\DMM", QueryTable, 0LL, 0LL);
  v36 = RegistryValues;
  if ( RegistryValues < 0 )
  {
    WdLogSingleEntry1(4LL, RegistryValues);
    WdLogGlobalForLineNumber = 5038;
    if ( v36 != STATUS_OBJECT_NAME_NOT_FOUND )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 5041;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"Status == STATUS_OBJECT_NAME_NOT_FOUND",
        5041LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    *((_DWORD *)this + 132) = 0;
    v37 = 1;
    v90 = 1;
    v36 = 0;
    *((_DWORD *)this + 133) = 200;
    *v34 = 1000;
  }
  else
  {
    v37 = v90;
  }
  *((_BYTE *)this + 292) = v37 == 1;
  v38 = *v34;
  if ( !*v34 || *((_DWORD *)this + 133) >= v38 || v38 >= 0x7530 )
  {
    WdLogSingleEntry3(2LL, *((unsigned int *)this + 133), *((unsigned int *)this + 133), *((_QWORD *)this + 2));
    v88 = *((_QWORD *)this + 2);
    Environmenta = *((unsigned int *)this + 133);
    WdLogGlobalForLineNumber = 5066;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid link training timeout registry value (0x%I64x, 0x%I64x) on adapter 0x%I64x, fallback to the default value.",
      Environmenta,
      Environmenta,
      v88,
      0LL,
      0LL);
    *((_DWORD *)this + 133) = 200;
    *((_DWORD *)this + 134) = 1000;
  }
  v39 = *((_DWORD *)this + 135);
  if ( (unsigned int)(v39 - 1000000) > 0x5E69EC0 )
  {
    if ( v39 )
    {
      WdLogSingleEntry3(2LL, *((unsigned int *)this + 135), 20000000LL, *((_QWORD *)this + 2));
      v89 = *((_QWORD *)this + 2);
      Environmentc = *((unsigned int *)this + 135);
      WdLogGlobalForLineNumber = 5081;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid hot-plug filter limit of %#x on adapter 0x%I64x.  Using default of %#x.",
        Environmentc,
        20000000LL,
        v89,
        0LL,
        0LL);
    }
    *((_DWORD *)this + 135) = 20000000;
  }
  if ( (*((_DWORD *)this + 132) & 1) != 0 )
  {
    v65 = *((_QWORD *)this + 2);
    if ( !*(_QWORD *)(v65 + 656) )
    {
      v24 = STATUS_REVISION_MISMATCH;
      WdLogSingleEntry3(2LL, *(int *)(v65 + 416), *(unsigned int *)(v65 + 412), -1073741735LL);
      v66 = *((_QWORD *)this + 2);
      v46 = L"Miniport driver wants t fallback to use DdiCommitVidPn but it does not supply pfnCommitVidPn on adapter (0x%"
             "I64x%08I64x), returning 0x%I64x.";
      v86 = *(unsigned int *)(v66 + 412);
      Environment = *(int *)(v66 + 416);
      WdLogGlobalForLineNumber = 5098;
      goto LABEL_37;
    }
  }
  v40 = *((_QWORD *)this + 2);
  v41 = *(_DWORD *)(v40 + 420);
  if ( (*(_DWORD *)(v40 + 444) & 0x400) != 0 )
  {
    if ( v41 == 1297040209
      && *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v40 + 216) + 64LL) + 40LL) + 28LL) < 0x700Au )
    {
      *((_BYTE *)this + 289) = 1;
      v47 = 1;
    }
    else
    {
      v91 = (*((_DWORD *)this + 6) >> 1) & 1;
      memset(QueryTable, 0, sizeof(QueryTable));
      QueryTable[0].Flags = 288;
      QueryTable[0].Name = L"ForceEnableDWMClone";
      QueryTable[0].DefaultType = 67108868;
      QueryTable[0].EntryContext = &v91;
      QueryTable[0].DefaultLength = 4;
      QueryTable[0].DefaultData = &v91;
      RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers", QueryTable, 0LL, 0LL);
      v67 = v91 == 0;
      *((_BYTE *)this + 289) = v91 != 0;
      v47 = !v67;
    }
  }
  else
  {
    if ( v41 == 1297040209 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 5155;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"GetAdapter()->GetAdapterVendorId() != VENDOR_ID_QUALCOMM",
        5155LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v42 = *((_QWORD *)this + 2);
    v43 = *(unsigned int *)(v42 + 412);
    v44 = *(int *)(v42 + 416);
    if ( (*((_DWORD *)this + 6) & 2) != 0 )
    {
      v24 = STATUS_REVISION_MISMATCH;
      WdLogSingleEntry3(2LL, v44, (unsigned int)v43, -1073741735LL);
      v45 = *((_QWORD *)this + 2);
      v46 = L"Force to stop DWM clone supported adapter (0x%I64x%08I64x) due to target ID does not support DWM clone, returning 0x%I64x.";
      v86 = *(unsigned int *)(v45 + 412);
      Environment = *(int *)(v45 + 416);
      WdLogGlobalForLineNumber = 5167;
LABEL_37:
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v46, Environment, v86, -1073741735LL, 0LL, 0LL);
      return v24;
    }
    WdLogSingleEntry2(4LL, v44, v43);
    v47 = 0;
    WdLogGlobalForLineNumber = 5175;
    *((_BYTE *)this + 289) = 0;
  }
  *((_BYTE *)this + 290) = v47;
  v48 = *((_QWORD *)this + 2);
  if ( *(int *)(v48 + 3052) < 2000 )
  {
    v68 = *(_QWORD *)(v48 + 216);
    v93 = 0;
    if ( (int)DpiReadPnpRegistryValue(v68, L"EnableVirtualTopologySupport", (char *)&v93, 4u, 2) >= 0 )
    {
      if ( v93 )
      {
        v69 = (_DWORD *)*((_QWORD *)this + 2);
        if ( (v69[111] & 0x800) == 0 )
        {
          v24 = STATUS_REVISION_MISMATCH;
          WdLogSingleEntry3(2LL, (int)v69[104], (unsigned int)v69[103], -1073741735LL);
          v70 = *((_QWORD *)this + 2);
          v46 = L"Force to stop adapter (0x%I64x%08I64x) due to target ID does not support reduced hash size and registry "
                 "requested to use virtual topologies, returning 0x%I64x.";
          v86 = *(unsigned int *)(v70 + 412);
          Environment = *(int *)(v70 + 416);
          WdLogGlobalForLineNumber = 5201;
          goto LABEL_37;
        }
        *((_BYTE *)this + 290) = 1;
        v71 = DXGGLOBAL::GetGlobal();
        DXGADAPTERSOURCEHASH::ForceReducedHashSize((struct DXGGLOBAL *)((char *)v71 + 1384));
      }
    }
  }
  v49 = *((_QWORD *)this + 2);
  if ( !*(_QWORD *)(v49 + 3176) )
  {
    DodPresent = DxgkpCreateDodPresent(this, *(_QWORD *)(v49 + 696) != 0LL);
    v73 = *((_QWORD *)this + 2);
    *((_QWORD *)this + 58) = DodPresent;
    if ( !DodPresent )
    {
      v36 = STATUS_NO_MEMORY;
    }
    v99 = 0LL;
    v98 = 0LL;
    v74 = *(int (__fastcall **)(_QWORD, __int128 *))(v73 + 2416);
    if ( v74 && v74(*(_QWORD *)(v73 + 2344), &v98) >= 0 )
    {
      v75 = 0LL;
      v76 = (_DWORD *)((char *)this + 440);
      do
      {
        v77 = *((unsigned __int8 *)&v98 + v75++);
        *v76++ = v77;
      }
      while ( v75 < 4 );
      *((_DWORD *)this + 115) = BYTE4(v99);
      *((_DWORD *)this + 114) = BYTE5(v99);
    }
    else
    {
      *((_DWORD *)this + 110) = 1;
    }
    v78 = *(_QWORD *)(*((_QWORD *)this + 2) + 216LL);
    if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v78 + 64) + 40LL) + 28LL) >= 0x3007u )
    {
      DpiSetSchedulerCallbackState(v78, 3);
    }
  }
  if ( *((_QWORD *)this + 58) )
  {
    for ( k = 0;
          k < *((_DWORD *)this + 24);
          *(_QWORD *)(3040 * v80 + *(_QWORD *)(*((_QWORD *)this + 58) + 8LL) + 400) = *(_QWORD *)(4024 * v80
                                                                                                + *((_QWORD *)this + 16)
                                                                                                + 912) )
    {
      v80 = k++;
    }
  }
  v50 = *((_QWORD *)this + 2);
  v52 = __OFSUB__(*(_DWORD *)(v50 + 2784), 8704);
  v51 = *(_DWORD *)(v50 + 2784) - 8704 < 0;
  v53 = *(_QWORD *)(v50 + 216);
  v54 = v51 ^ (unsigned __int8)v52;
  v92 = v51 ^ v52;
  if ( (int)DpiReadPnpRegistryValue(v53, L"NeedToSuspendVidSchBeforeSetGammaRamp", (char *)&v92, 4u, 2) >= 0 )
  {
    v55 = v92;
    if ( v92 != (_DWORD)v54 )
    {
      WdLogSingleEntry2(3LL, v92, *((_QWORD *)this + 2));
      WdLogGlobalForLineNumber = 5300;
    }
  }
  else
  {
    v55 = v54;
    v92 = v54;
  }
  *((_BYTE *)this + 291) = v55 != 0;
  v56 = DXGGLOBAL::GetGlobal();
  if ( (int)DXGADAPTERSOURCEHASH::AddNewAdapterEntry(
              (struct DXGGLOBAL *)((char *)v56 + 1384),
              (const struct _LUID *)(*((_QWORD *)this + 2) + 412LL),
              *((_BYTE *)this + 290)) < 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 5313;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NT_SUCCESS(TmpStatus)", 5313LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( v36 >= 0 )
  {
    EventHandle = 0LL;
    v81 = IoCreateNotificationEvent(0LL, &EventHandle);
    *((_QWORD *)this + 84) = v81;
    if ( v81 )
    {
      KeClearEvent(v81);
      ObfReferenceObject(*((PVOID *)this + 84));
      ZwClose(EventHandle);
    }
    else
    {
      WdLogSingleEntry0(6LL);
      WdLogGlobalForLineNumber = 5324;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Failed to create adapter VidPnSourceUsedBySession event object.",
        5324LL,
        0LL,
        0LL,
        0LL,
        0LL);
      return STATUS_NO_MEMORY;
    }
  }
  return v36;
}
