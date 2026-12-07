/*
 * XREFs of ?AllocateAndPopulateHDRMetadataFromDisplay@@YAJPEBU_D3DKMT_PRESENT_MULTIPLANE_OVERLAY3@@PEAPEAEPEAW4_D3DDDI_HDR_METADATA_TYPE@@PEAI@Z
 * Callers:
 *     DxgkPresentMultiPlaneOverlay3
 * Callees:
 *     ??0?$MUTEX_MEMBER_LOCK@VMONITOR_MGR@@$0KI@@@QEAA@AEAVMONITOR_MGR@@@Z
 *     ??1?$MUTEX_MEMBER_LOCK@VMONITOR_MGR@@$0KI@@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGCONTEXTBYHANDLE@@QEAA@XZ
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?_AcquireLockShare@?$MonitorLockableComponentBase@$0BJ@@@QEBAXXZ
 *     ?_ReleaseLock@?$MonitorLockableComponentBase@$0BJ@@@QEBAXXZ
 *     ?AddReference@MONITOR_REF_ACCESSOR@@AEAAXXZ
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?LogEvent@DXGPUSHLOCK@@IEAAXXZ
 *     ?MonitorGetAdvancedColorMetadataOverride@@YAJPEAUHDXGMONITOR__@@PEAU_D3DDDI_HDR_METADATA_HDR10@@@Z
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?reset@?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@wistd@@QEAAX$$T@Z
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     _DXGKCALLONEXIT__lambda_21eb3c429198df5c8698fb68fbe0024f____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT
 *     _lambda_21eb3c429198df5c8698fb68fbe0024f_::operator()
 *     DXGKCALLONEXIT__lambda_897d21a97c0cf1b919de605caa0104f9___
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall AllocateAndPopulateHDRMetadataFromDisplay(
        const struct _D3DKMT_PRESENT_MULTIPLANE_OVERLAY3 *a1,
        unsigned __int8 **a2,
        enum _D3DDDI_HDR_METADATA_TYPE *a3,
        unsigned int *a4)
{
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  __int64 v7; // r14
  struct DXGPROCESS *v8; // rsi
  struct DXGPROCESS *v9; // rdi
  D3DKMT_HANDLE v10; // esi
  __int64 v11; // rdx
  __int64 v12; // r8
  unsigned int v13; // eax
  __int64 v14; // r8
  int v15; // ecx
  __int64 v16; // rdx
  signed __int64 v17; // rax
  signed __int64 v18; // rtt
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 VidPnSourceId; // rax
  __int64 v23; // rdx
  __int64 v24; // rbx
  __int64 v25; // rcx
  __int64 v26; // r13
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rdi
  struct HDXGMONITOR__ *v31; // rsi
  __int64 i; // rax
  __int64 v33; // rbx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rax
  int v37; // ebx
  __int64 v38; // rdx
  __int64 v39; // rcx
  struct HDXGMONITOR__ *v40; // rbx
  _ERESOURCE *v41; // rcx
  char v42; // bl
  __int64 v43; // rdx
  unsigned __int64 *v44; // rcx
  unsigned int v46; // ebx
  __int64 v47; // rax
  unsigned __int64 *v48; // rcx
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  struct _D3DDDI_HDR_METADATA_HDR10 *v52; // rax
  __int64 v53; // rdx
  __int64 v54; // rcx
  unsigned __int8 *v55; // rbx
  int AdvancedColorMetadataOverride; // eax
  __int64 v57; // rcx
  __int64 v58; // rdi
  __int64 v59; // rax
  __int64 v60; // rdx
  __int64 v61; // rax
  __int64 v62; // rdx
  __int64 v63; // rax
  void *v64; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v65; // [rsp+60h] [rbp-A8h]
  struct HDXGMONITOR__ *v66; // [rsp+68h] [rbp-A0h] BYREF
  __int64 (__fastcall *v67)(const struct _D3DKMT_PRESENT_MULTIPLANE_OVERLAY3 *, unsigned __int8 **, enum _D3DDDI_HDR_METADATA_TYPE *, unsigned int *); // [rsp+70h] [rbp-98h] BYREF
  __int64 v68; // [rsp+78h] [rbp-90h]
  void *v69; // [rsp+80h] [rbp-88h] BYREF
  struct HDXGMONITOR__ *v70; // [rsp+88h] [rbp-80h]
  __int64 v71; // [rsp+90h] [rbp-78h] BYREF
  char v72; // [rsp+98h] [rbp-70h]
  struct _D3DDDI_HDR_METADATA_HDR10 *v73; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v74; // [rsp+A8h] [rbp-60h] BYREF
  DXGADAPTER *v75; // [rsp+B0h] [rbp-58h]
  char v76; // [rsp+B8h] [rbp-50h]
  struct HDXGMONITOR__ *v77; // [rsp+C0h] [rbp-48h]
  _QWORD v78[2]; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v79[8]; // [rsp+D8h] [rbp-30h] BYREF
  __int64 *v80[2]; // [rsp+E0h] [rbp-28h] BYREF
  char v81; // [rsp+F0h] [rbp-18h]
  __int128 v82; // [rsp+F8h] [rbp-10h] BYREF
  void *retaddr; // [rsp+150h] [rbp+48h]
  __int64 v84; // [rsp+158h] [rbp+50h] BYREF
  unsigned __int8 **v85; // [rsp+160h] [rbp+58h]
  enum _D3DDDI_HDR_METADATA_TYPE *v86; // [rsp+168h] [rbp+60h]
  unsigned int *v87; // [rsp+170h] [rbp+68h]

  v87 = a4;
  v86 = a3;
  v85 = a2;
  if ( !a1 || !a2 || !a3 || !a4 )
  {
    return -1073741811LL;
  }
  v73 = 0LL;
  v84 = 0LL;
  CurrentProcess = PsGetCurrentProcess(a1, a2);
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v7 = 2LL;
  v8 = (struct DXGPROCESS *)ProcessDxgProcess;
  if ( !ProcessDxgProcess || (*(_DWORD *)(ProcessDxgProcess + 408) & 0x80) != 0 )
  {
    Current = DXGTHREAD::GetCurrent();
    if ( Current )
    {
      v9 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
      if ( v9 )
      {
        goto LABEL_8;
      }
    }
    else
    {
      CurrentThread = KeGetCurrentThread();
      Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
      v9 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
      if ( v9 )
      {
        goto LABEL_8;
      }
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 3012;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 3012LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  v9 = v8;
LABEL_8:
  v10 = *a1->pContextList;
  if ( v9 != (struct DXGPROCESS *)-248LL && *((struct _KTHREAD **)v9 + 32) == KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1512;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
      1512LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  KeEnterCriticalRegion();
  if ( !ExTryAcquirePushLockSharedEx((PULONG_PTR)v9 + 31, 0) )
  {
    DXGPUSHLOCK::LogEvent((struct DXGPROCESS *)((char *)v9 + 248), v11, v12);
    ExAcquirePushLockSharedEx((PULONG_PTR)v9 + 31, 0);
  }
  _InterlockedIncrement((volatile signed __int32 *)v9 + 66);
  v13 = (v10 >> 6) & 0xFFFFFF;
  if ( v13 < *((_DWORD *)v9 + 74) )
  {
    v14 = *((_QWORD *)v9 + 35);
    if ( ((v10 >> 25) & 0x60) == (*(_BYTE *)(v14 + 16LL * v13 + 8) & 0x60)
      && (*(_DWORD *)(v14 + 16LL * v13 + 8) & 0x2000) == 0 )
    {
      v15 = *(_DWORD *)(v14 + 16LL * v13 + 8) & 0x1F;
      if ( v15 )
      {
        if ( v15 == 7 )
        {
          v16 = *(_QWORD *)(v14 + 16LL * v13);
          goto LABEL_19;
        }
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 318;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
  }
  v16 = 0LL;
LABEL_19:
  v71 = v16;
  v72 = 0;
  if ( v16 )
  {
    _m_prefetchw((const void *)(v16 + 32));
    v17 = *(_QWORD *)(v16 + 32);
    while ( v17 )
    {
      v18 = v17;
      v17 = _InterlockedCompareExchange64((volatile signed __int64 *)(v16 + 32), v17 + 1, v17);
      if ( v18 == v17 )
      {
        v84 = v71;
        goto LABEL_26;
      }
    }
    v16 = 0LL;
    v71 = 0LL;
  }
  v84 = v16;
LABEL_26:
  _InterlockedDecrement((volatile signed __int32 *)v9 + 66);
  ExReleasePushLockSharedEx((PULONG_PTR)v9 + 31, 0);
  KeLeaveCriticalRegion();
  if ( !v84 )
  {
    goto LABEL_59;
  }
  v19 = *(_QWORD *)(v84 + 16);
  if ( !v19 )
  {
    goto LABEL_59;
  }
  v20 = *(_QWORD *)(v19 + 1896);
  if ( !v20 )
  {
    goto LABEL_59;
  }
  v21 = *(_QWORD *)(v20 + 3168);
  VidPnSourceId = a1->VidPnSourceId;
  if ( *(_DWORD *)(v21 + 96) <= (unsigned int)VidPnSourceId
    || !*(_BYTE *)(4024 * VidPnSourceId + *(_QWORD *)(v21 + 128) + 760) )
  {
    goto LABEL_59;
  }
  v75 = *(DXGADAPTER **)(*(_QWORD *)(*(_QWORD *)(v84 + 16) + 16LL) + 16LL);
  _InterlockedIncrement64((volatile signed __int64 *)v75 + 3);
  v74 = -1LL;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)v75 + 17, 0);
  _InterlockedIncrement((volatile signed __int32 *)v75 + 38);
  v76 = 1;
  v23 = 4024LL * a1->VidPnSourceId;
  v24 = *(_QWORD *)(*(_QWORD *)(v84 + 16) + 1896LL);
  v25 = *(_QWORD *)(*(_QWORD *)(v24 + 3168) + 128LL);
  v26 = *(unsigned int *)(v23 + v25 + 1072);
  v27 = WdLogNewEntry5_WdTrace(v25, v23);
  *(_QWORD *)(v27 + 24) = v26;
  *(_QWORD *)(v27 + 32) = v24;
  WdLogGlobalForLineNumber = 2462;
  if ( !v24 || (_DWORD)v26 == -1 )
  {
    goto LABEL_74;
  }
  v66 = 0LL;
  if ( !*(_QWORD *)(v24 + 3168) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2483;
  }
  v30 = *(_QWORD *)(*(_QWORD *)(v24 + 3168) + 112LL);
  if ( !v30 )
  {
    WdLogSingleEntry1(2LL, v24);
    WdLogGlobalForLineNumber = 2493;
LABEL_74:
    v46 = -1073741811;
    goto LABEL_66;
  }
  v68 = 0LL;
  v67 = AllocateAndPopulateHDRMetadataFromDisplay;
  v31 = 0LL;
  MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v67);
  v64 = retaddr;
  v65 = 0LL;
  MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v64);
  MUTEX_MEMBER_LOCK<MONITOR_MGR,168>::MUTEX_MEMBER_LOCK<MONITOR_MGR,168>((MUTEX_LOCK *)v79, v30);
  for ( i = *(_QWORD *)(v30 + 40); ; i = *(_QWORD *)(v33 + 152) )
  {
    if ( i == v30 + 40 )
    {
      v33 = 0LL;
    }
    else
    {
      v33 = i - 152;
      if ( !i )
      {
        v33 = 0LL;
      }
    }
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v64);
    v65 = v33;
    MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v64);
    v35 = 0LL;
    if ( !v33 )
    {
      goto LABEL_44;
    }
    if ( *(_DWORD *)(v33 + 180) == (_DWORD)v26 )
    {
      break;
    }
  }
  if ( *(_DWORD *)(v33 + 280) != 1 )
  {
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v64);
    v33 = *(_QWORD *)(v33 + 296);
    v64 = retaddr;
    v65 = v33;
    MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v64);
  }
  if ( !v33 )
  {
LABEL_44:
    v36 = WdLogNewEntry5_WdTrace(v35, v34);
    v37 = -1073741275;
    *(_QWORD *)(v36 + 24) = v26;
    *(_QWORD *)(v36 + 32) = v30;
    WdLogGlobalForLineNumber = 3140;
    goto LABEL_45;
  }
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v67);
  v68 = v33;
  v31 = (struct HDXGMONITOR__ *)v33;
  MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v67);
  v37 = 0;
LABEL_45:
  MUTEX_MEMBER_LOCK<MONITOR_MGR,168>::~MUTEX_MEMBER_LOCK<MONITOR_MGR,168>((MUTEX_LOCK *)v79);
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v64);
  if ( v37 == -1073741275 )
  {
    WdLogSingleEntry2(7LL, v26, v30);
    WdLogGlobalForLineNumber = 2508;
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v67);
    v46 = -1073741275;
LABEL_66:
    v47 = PsGetCurrentProcess(v29, v28);
    WdLogSingleEntry2(3LL, (int)v46, v47);
    v48 = (unsigned __int64 *)((char *)v75 + 136);
    WdLogGlobalForLineNumber = 2407;
    _InterlockedDecrement((volatile signed __int32 *)v75 + 38);
    ExReleasePushLockSharedEx(v48, 0);
    KeLeaveCriticalRegion();
    DXGADAPTER::ReleaseReference(v75);
    goto LABEL_67;
  }
  if ( !v31 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2520;
  }
  v68 = 0LL;
  if ( !v31 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 733;
  }
  v66 = v31;
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v67);
  *(_QWORD *)&v82 = &v84;
  *((_QWORD *)&v82 + 1) = &v66;
  DXGKCALLONEXIT__lambda_897d21a97c0cf1b919de605caa0104f9_((__int64)v80, &v82);
  v40 = v66;
  if ( v66 )
  {
    v69 = retaddr;
    v70 = 0LL;
    MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v69);
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v69);
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v69);
    v70 = v40;
    MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v69);
    v77 = v40;
    MonitorLockableComponentBase<25>::_AcquireLockShare((_ERESOURCE *)((char *)v40 + 40));
    v78[0] = retaddr;
    do
    {
      v78[1] = v40;
      --v7;
    }
    while ( v7 );
    MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)v78);
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v69);
    v41 = (_ERESOURCE *)((char *)v40 + 40);
    v42 = *(_BYTE *)(*((_QWORD *)v40 + 28) + 528LL);
    MonitorLockableComponentBase<25>::_ReleaseLock(v41);
    v77 = 0LL;
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v78);
    if ( v77 )
    {
      MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)((char *)v77 + 40));
    }
    if ( !v42 )
    {
      goto LABEL_56;
    }
    v52 = (struct _D3DDDI_HDR_METADATA_HDR10 *)operator new[](0x1CuLL, 0x4B677844u, POOL_FLAG_PAGED);
    v73 = v52;
    v55 = (unsigned __int8 *)v52;
    if ( v52 )
    {
      AdvancedColorMetadataOverride = MonitorGetAdvancedColorMetadataOverride(v66, v52);
      v58 = AdvancedColorMetadataOverride;
      if ( AdvancedColorMetadataOverride >= 0 )
      {
        *v86 = D3DDDI_HDR_METADATA_TYPE_HDR10;
        *v87 = 28;
        *v85 = v55;
LABEL_56:
        if ( v81 )
        {
          lambda_21eb3c429198df5c8698fb68fbe0024f_::operator()(v80, v43);
        }
        v44 = (unsigned __int64 *)((char *)v75 + 136);
        _InterlockedDecrement((volatile signed __int32 *)v75 + 38);
        ExReleasePushLockSharedEx(v44, 0);
        KeLeaveCriticalRegion();
        DXGADAPTER::ReleaseReference(v75);
LABEL_59:
        DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v71);
        return 0LL;
      }
      v63 = PsGetCurrentProcess(v57, v43);
      WdLogSingleEntry2(3LL, v58, v63);
      WdLogGlobalForLineNumber = 2454;
      v46 = v58;
    }
    else
    {
      v61 = PsGetCurrentProcess(v54, v53);
      v46 = -1073741801;
      WdLogSingleEntry2(3LL, -1073741801LL, v61);
      WdLogGlobalForLineNumber = 2442;
    }
    DXGKCALLONEXIT__lambda_21eb3c429198df5c8698fb68fbe0024f____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT((__int64)v80, v62);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)&v74);
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v71);
    wistd::unique_ptr<unsigned char [0],wistd::default_delete<unsigned char [0]>>::reset((void **)&v73);
    return v46;
  }
  v59 = PsGetCurrentProcess(v39, v38);
  v46 = -1073741811;
  WdLogSingleEntry2(3LL, -1073741811LL, v59);
  WdLogGlobalForLineNumber = 2429;
  if ( v81 )
  {
    lambda_21eb3c429198df5c8698fb68fbe0024f_::operator()(v80, v60);
  }
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)&v74);
LABEL_67:
  DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v71);
  return v46;
}
