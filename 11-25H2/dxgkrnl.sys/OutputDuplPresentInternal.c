/*
 * XREFs of ?OutputDuplPresentInternal@@YAJPEAVDXGADAPTER@@PEAVDXGCONTEXT@@PEAU_D3DKMT_OUTPUTDUPLPRESENT@@PEAPEAV2@@Z
 * Callers:
 *     OutputDuplPresent
 * Callees:
 *     ??0COREACCESS@@QEAA@QEAVDXGADAPTER@@_N@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??IDXGADAPTER_REFERENCE@@QEAAPEAPEAVDXGADAPTER@@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?DxgIsRemoteSessionUsingXddmMonitors@@YAHXZ
 *     ?FindOutputDuplManager@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12PEAPEAVOUTPUTDUPL_MGR@@@Z
 *     ?FindRemoteOutputDuplMgr@@YAPEAVOUTPUTDUPL_MGR@@XZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?IsVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAEPEBVDXGDEVICE@@I@Z
 *     ?ProcessPresent@OUTPUTDUPL_MGR@@QEAAJPEAVDXGCONTEXT@@U_D3DKMT_OUTPUTDUPLPRESENTFLAGS@@IKPEAU_D3DKMT_PRESENT_RGNS@@PEBUDXGK_PRESENT_PARAMS@@IPEAPEAV2@PEAVCOREDEVICEACCESS@@@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

__int64 __fastcall OutputDuplPresentInternal(
        struct DXGADAPTER *a1,
        struct DXGCONTEXT *a2,
        struct _D3DKMT_OUTPUTDUPLPRESENT *a3,
        struct DXGCONTEXT **a4)
{
  int IsRemoteSessionUsingXddmMonitors; // r12d
  unsigned int *p_VidPnSourceId; // rdi
  struct DXGADAPTER **v10; // rbx
  struct DXGADAPTER **v11; // rax
  int OutputDuplManager; // ebx
  struct OUTPUTDUPL_MGR *RemoteOutputDuplMgr; // rbx
  __int64 v14; // rax
  __int64 v15; // r8
  __int64 v16; // rcx
  struct DXGADAPTER *v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rcx
  int v20; // esi
  ADAPTER_DISPLAY *v21; // rsi
  struct DXGPROCESS *Current; // rax
  char v23; // bl
  __int64 v25; // [rsp+20h] [rbp-E0h]
  DXGADAPTER *v26; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v27; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v28; // [rsp+60h] [rbp-A0h]
  struct OUTPUTDUPL_MGR *v29; // [rsp+68h] [rbp-98h] BYREF
  DXGADAPTER *v30; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v31; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v32[8]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v33; // [rsp+88h] [rbp-78h]
  char v34; // [rsp+90h] [rbp-70h]
  _BYTE v35[8]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v36[8]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v37; // [rsp+B0h] [rbp-50h]
  __int64 v38; // [rsp+B8h] [rbp-48h]
  char v39; // [rsp+C0h] [rbp-40h]
  __int64 v40; // [rsp+C8h] [rbp-38h]
  _BYTE v41[64]; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v42; // [rsp+128h] [rbp+28h]
  char v43; // [rsp+130h] [rbp+30h]

  v30 = 0LL;
  v26 = 0LL;
  v29 = 0LL;
  IsRemoteSessionUsingXddmMonitors = DxgIsRemoteSessionUsingXddmMonitors((__int64)a1, (__int64)a2);
  p_VidPnSourceId = &a3->VidPnSourceId;
  if ( IsRemoteSessionUsingXddmMonitors )
  {
    RemoteOutputDuplMgr = FindRemoteOutputDuplMgr();
    v29 = RemoteOutputDuplMgr;
  }
  else
  {
    v10 = (struct DXGADAPTER **)DXGADAPTER_REFERENCE::operator&(&v26);
    v11 = (struct DXGADAPTER **)DXGADAPTER_REFERENCE::operator&(&v30);
    OutputDuplManager = FindOutputDuplManager(a1, *p_VidPnSourceId, v11, &v31, v10, &v27, &v29);
    if ( OutputDuplManager < 0 )
    {
      if ( v26 )
      {
        DXGADAPTER::ReleaseReference(v26);
      }
      v26 = 0LL;
      goto LABEL_25;
    }
    RemoteOutputDuplMgr = v29;
  }
  if ( !RemoteOutputDuplMgr )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2867;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"Failed to get output dupl manager",
      2867LL,
      0LL,
      0LL,
      0LL,
      0LL);
    OutputDuplManager = -1073741275;
    goto LABEL_49;
  }
  if ( *p_VidPnSourceId >= *((_DWORD *)RemoteOutputDuplMgr + 19) )
  {
    WdLogSingleEntry1(2LL, *p_VidPnSourceId);
    v25 = *p_VidPnSourceId;
    WdLogGlobalForLineNumber = 2874;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"VidPn source 0x%I64x is not valid for output duplication manager",
      v25,
      0LL,
      0LL,
      0LL,
      0LL);
    if ( v26 )
    {
      DXGADAPTER::ReleaseReference(v26);
    }
    v26 = 0LL;
    if ( v30 )
    {
      DXGADAPTER::ReleaseReference(v30);
    }
    return 3221225485LL;
  }
  else
  {
    v14 = *((_QWORD *)a2 + 2);
    v34 = 0;
    v33 = *(_QWORD *)(*(_QWORD *)(v14 + 16) + 16LL);
    DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v32);
    v15 = *((_QWORD *)a2 + 2);
    v16 = *(_QWORD *)(*(_QWORD *)(v15 + 16) + 16LL);
    v38 = v16;
    v39 = 0;
    v40 = 0LL;
    if ( v16 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(v16 + 24));
      v37 = -1LL;
      RemoteOutputDuplMgr = v29;
    }
    v17 = *(struct DXGADAPTER **)(v15 + 1896);
    if ( !v17 )
    {
      v17 = *(struct DXGADAPTER **)(*(_QWORD *)(v15 + 16) + 16LL);
    }
    COREACCESS::COREACCESS((COREACCESS *)v41, v17);
    v42 = v18;
    v19 = *(_QWORD *)(v18 + 1896);
    if ( v19 == *(_QWORD *)(*(_QWORD *)(v18 + 16) + 16LL) || (v43 = 1, !v19) )
    {
      v43 = 0;
    }
    v20 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v35, 0LL);
    if ( v20 >= 0 )
    {
      if ( IsRemoteSessionUsingXddmMonitors || (a3->Flags.Value & 8) != 0 )
      {
LABEL_22:
        OutputDuplManager = OUTPUTDUPL_MGR::ProcessPresent(
                              RemoteOutputDuplMgr,
                              a2,
                              a3->Flags,
                              a3->hSource,
                              a3->BroadcastContextCount,
                              &a3->PresentRegions,
                              0LL,
                              *p_VidPnSourceId,
                              a4,
                              (struct COREDEVICEACCESS *)v35);
        COREACCESS::~COREACCESS((COREACCESS *)v41);
        COREACCESS::~COREACCESS((COREACCESS *)v36);
        DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v32);
        if ( v26 )
        {
          DXGADAPTER::ReleaseReference(v26);
        }
        v26 = 0LL;
LABEL_25:
        if ( v30 )
        {
          DXGADAPTER::ReleaseReference(v30);
        }
        return (unsigned int)OutputDuplManager;
      }
      v21 = (ADAPTER_DISPLAY *)*((_QWORD *)v26 + 396);
      if ( v21 )
      {
        Current = DXGPROCESS::GetCurrent();
        if ( !Current || (v23 = 1, !(*(unsigned int (**)(void))(*((_QWORD *)Current + 11) + 232LL))()) )
        {
          v23 = 0;
        }
        v28 = (unsigned int)Feature_DirectDisplayApi_DisableDDAVidpnOwnerCheck__private_featureState;
        if ( (Feature_DirectDisplayApi_DisableDDAVidpnOwnerCheck__private_featureState & 0x10) == 0 )
        {
          LODWORD(v28) = Feature_DirectDisplayApi_DisableDDAVidpnOwnerCheck__private_featureState | 1;
          wil_details_FeatureReporting_ReportUsageToService(
            (__int64)&Feature_DirectDisplayApi_DisableDDAVidpnOwnerCheck__private_descriptor,
            Feature_DirectDisplayApi_DisableDDAVidpnOwnerCheck__private_featureState | 1,
            3);
          wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
            v28,
            3,
            (__int64)&Feature_DirectDisplayApi_DisableDDAVidpnOwnerCheck__private_descriptor);
        }
        if ( !v23 && !ADAPTER_DISPLAY::IsVidPnSourceOwner(v21, *((const struct DXGDEVICE **)a2 + 2), *p_VidPnSourceId) )
        {
          WdLogSingleEntry2(3LL, (__int64)a2, *p_VidPnSourceId);
          WdLogGlobalForLineNumber = 2905;
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v35);
          DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v32);
          OutputDuplManager = -1071775744;
          goto LABEL_49;
        }
        RemoteOutputDuplMgr = v29;
        goto LABEL_22;
      }
      WdLogSingleEntry1(2LL, 1LL);
      WdLogGlobalForLineNumber = 2892;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Output duplication is not supported on render only device 0x%I64x",
        v26 != 0LL,
        0LL,
        0LL,
        0LL,
        0LL);
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v35);
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v32);
      OutputDuplManager = -1073741811;
LABEL_49:
      DXGADAPTER_REFERENCE::Assign(&v26, 0LL);
      DXGADAPTER_REFERENCE::Assign(&v30, 0LL);
      return (unsigned int)OutputDuplManager;
    }
    COREACCESS::~COREACCESS((COREACCESS *)v41);
    COREACCESS::~COREACCESS((COREACCESS *)v36);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v32);
    if ( v26 )
    {
      DXGADAPTER::ReleaseReference(v26);
    }
    v26 = 0LL;
    if ( v30 )
    {
      DXGADAPTER::ReleaseReference(v30);
    }
    return (unsigned int)v20;
  }
}
