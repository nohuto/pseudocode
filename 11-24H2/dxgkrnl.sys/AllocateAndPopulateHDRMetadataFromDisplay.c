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
  __int64 v28; // rdi
  struct HDXGMONITOR__ *v29; // rsi
  __int64 i; // rax
  __int64 v31; // rbx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rax
  int v35; // ebx
  struct HDXGMONITOR__ *v36; // rbx
  _ERESOURCE *v37; // rcx
  char v38; // bl
  __int64 v39; // rdx
  unsigned __int64 *v40; // rcx
  unsigned int v42; // ebx
  __int64 v43; // rax
  unsigned __int64 *v44; // rcx
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  struct _D3DDDI_HDR_METADATA_HDR10 *v48; // rax
  unsigned __int8 *v49; // rbx
  int AdvancedColorMetadataOverride; // eax
  __int64 v51; // rdi
  __int64 v52; // rax
  __int64 v53; // rdx
  __int64 v54; // rax
  __int64 v55; // rdx
  __int64 v56; // rax
  void *v57; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v58; // [rsp+60h] [rbp-A8h]
  struct HDXGMONITOR__ *v59; // [rsp+68h] [rbp-A0h] BYREF
  __int64 (__fastcall *v60)(const struct _D3DKMT_PRESENT_MULTIPLANE_OVERLAY3 *, unsigned __int8 **, enum _D3DDDI_HDR_METADATA_TYPE *, unsigned int *); // [rsp+70h] [rbp-98h] BYREF
  __int64 v61; // [rsp+78h] [rbp-90h]
  void *v62; // [rsp+80h] [rbp-88h] BYREF
  struct HDXGMONITOR__ *v63; // [rsp+88h] [rbp-80h]
  __int64 v64; // [rsp+90h] [rbp-78h] BYREF
  char v65; // [rsp+98h] [rbp-70h]
  struct _D3DDDI_HDR_METADATA_HDR10 *v66; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v67; // [rsp+A8h] [rbp-60h] BYREF
  DXGADAPTER *v68; // [rsp+B0h] [rbp-58h]
  char v69; // [rsp+B8h] [rbp-50h]
  struct HDXGMONITOR__ *v70; // [rsp+C0h] [rbp-48h]
  _QWORD v71[2]; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v72[8]; // [rsp+D8h] [rbp-30h] BYREF
  __int64 *v73[2]; // [rsp+E0h] [rbp-28h] BYREF
  char v74; // [rsp+F0h] [rbp-18h]
  __int128 v75; // [rsp+F8h] [rbp-10h] BYREF
  void *retaddr; // [rsp+150h] [rbp+48h]
  __int64 v77; // [rsp+158h] [rbp+50h] BYREF
  unsigned __int8 **v78; // [rsp+160h] [rbp+58h]
  enum _D3DDDI_HDR_METADATA_TYPE *v79; // [rsp+168h] [rbp+60h]
  unsigned int *v80; // [rsp+170h] [rbp+68h]

  v80 = a4;
  v79 = a3;
  v78 = a2;
  if ( !a1 || !a2 || !a3 || !a4 )
  {
    return -1073741811LL;
  }
  v66 = 0LL;
  v77 = 0LL;
  CurrentProcess = PsGetCurrentProcess();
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
  v64 = v16;
  v65 = 0;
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
        v77 = v64;
        goto LABEL_26;
      }
    }
    v16 = 0LL;
    v64 = 0LL;
  }
  v77 = v16;
LABEL_26:
  _InterlockedDecrement((volatile signed __int32 *)v9 + 66);
  ExReleasePushLockSharedEx((PULONG_PTR)v9 + 31, 0);
  KeLeaveCriticalRegion();
  if ( !v77 )
  {
    goto LABEL_59;
  }
  v19 = *(_QWORD *)(v77 + 16);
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
  v68 = *(DXGADAPTER **)(*(_QWORD *)(*(_QWORD *)(v77 + 16) + 16LL) + 16LL);
  _InterlockedIncrement64((volatile signed __int64 *)v68 + 3);
  v67 = -1LL;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)v68 + 17, 0);
  _InterlockedIncrement((volatile signed __int32 *)v68 + 38);
  v69 = 1;
  v23 = 4024LL * a1->VidPnSourceId;
  v24 = *(_QWORD *)(*(_QWORD *)(v77 + 16) + 1896LL);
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
  v59 = 0LL;
  if ( !*(_QWORD *)(v24 + 3168) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2483;
  }
  v28 = *(_QWORD *)(*(_QWORD *)(v24 + 3168) + 112LL);
  if ( !v28 )
  {
    WdLogSingleEntry1(2LL, v24);
    WdLogGlobalForLineNumber = 2493;
LABEL_74:
    v42 = -1073741811;
    goto LABEL_66;
  }
  v61 = 0LL;
  v60 = AllocateAndPopulateHDRMetadataFromDisplay;
  v29 = 0LL;
  MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v60);
  v57 = retaddr;
  v58 = 0LL;
  MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v57);
  MUTEX_MEMBER_LOCK<MONITOR_MGR,168>::MUTEX_MEMBER_LOCK<MONITOR_MGR,168>((MUTEX_LOCK *)v72, v28);
  for ( i = *(_QWORD *)(v28 + 40); ; i = *(_QWORD *)(v31 + 152) )
  {
    if ( i == v28 + 40 )
    {
      v31 = 0LL;
    }
    else
    {
      v31 = i - 152;
      if ( !i )
      {
        v31 = 0LL;
      }
    }
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v57);
    v58 = v31;
    MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v57);
    v33 = 0LL;
    if ( !v31 )
    {
      goto LABEL_44;
    }
    if ( *(_DWORD *)(v31 + 180) == (_DWORD)v26 )
    {
      break;
    }
  }
  if ( *(_DWORD *)(v31 + 280) != 1 )
  {
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v57);
    v31 = *(_QWORD *)(v31 + 296);
    v57 = retaddr;
    v58 = v31;
    MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v57);
  }
  if ( !v31 )
  {
LABEL_44:
    v34 = WdLogNewEntry5_WdTrace(v33, v32);
    v35 = -1073741275;
    *(_QWORD *)(v34 + 24) = v26;
    *(_QWORD *)(v34 + 32) = v28;
    WdLogGlobalForLineNumber = 3140;
    goto LABEL_45;
  }
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v60);
  v61 = v31;
  v29 = (struct HDXGMONITOR__ *)v31;
  MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v60);
  v35 = 0;
LABEL_45:
  MUTEX_MEMBER_LOCK<MONITOR_MGR,168>::~MUTEX_MEMBER_LOCK<MONITOR_MGR,168>((MUTEX_LOCK *)v72);
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v57);
  if ( v35 == -1073741275 )
  {
    WdLogSingleEntry2(7LL, v26, v28);
    WdLogGlobalForLineNumber = 2508;
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v60);
    v42 = -1073741275;
LABEL_66:
    v43 = PsGetCurrentProcess();
    WdLogSingleEntry2(3LL, (int)v42, v43);
    v44 = (unsigned __int64 *)((char *)v68 + 136);
    WdLogGlobalForLineNumber = 2407;
    _InterlockedDecrement((volatile signed __int32 *)v68 + 38);
    ExReleasePushLockSharedEx(v44, 0);
    KeLeaveCriticalRegion();
    DXGADAPTER::ReleaseReference(v68);
    goto LABEL_67;
  }
  if ( !v29 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2520;
  }
  v61 = 0LL;
  if ( !v29 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 733;
  }
  v59 = v29;
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v60);
  *(_QWORD *)&v75 = &v77;
  *((_QWORD *)&v75 + 1) = &v59;
  DXGKCALLONEXIT__lambda_897d21a97c0cf1b919de605caa0104f9_((__int64)v73, &v75);
  v36 = v59;
  if ( v59 )
  {
    v62 = retaddr;
    v63 = 0LL;
    MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v62);
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v62);
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v62);
    v63 = v36;
    MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v62);
    v70 = v36;
    MonitorLockableComponentBase<25>::_AcquireLockShare((_ERESOURCE *)((char *)v36 + 40));
    v71[0] = retaddr;
    do
    {
      v71[1] = v36;
      --v7;
    }
    while ( v7 );
    MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)v71);
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v62);
    v37 = (_ERESOURCE *)((char *)v36 + 40);
    v38 = *(_BYTE *)(*((_QWORD *)v36 + 28) + 528LL);
    MonitorLockableComponentBase<25>::_ReleaseLock(v37);
    v70 = 0LL;
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v71);
    if ( v70 )
    {
      MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)((char *)v70 + 40));
    }
    if ( !v38 )
    {
      goto LABEL_56;
    }
    v48 = (struct _D3DDDI_HDR_METADATA_HDR10 *)operator new[](0x1CuLL, 0x4B677844u, POOL_FLAG_PAGED);
    v66 = v48;
    v49 = (unsigned __int8 *)v48;
    if ( v48 )
    {
      AdvancedColorMetadataOverride = MonitorGetAdvancedColorMetadataOverride(v59, v48);
      v51 = AdvancedColorMetadataOverride;
      if ( AdvancedColorMetadataOverride >= 0 )
      {
        *v79 = D3DDDI_HDR_METADATA_TYPE_HDR10;
        *v80 = 28;
        *v78 = v49;
LABEL_56:
        if ( v74 )
        {
          lambda_21eb3c429198df5c8698fb68fbe0024f_::operator()(v73, v39);
        }
        v40 = (unsigned __int64 *)((char *)v68 + 136);
        _InterlockedDecrement((volatile signed __int32 *)v68 + 38);
        ExReleasePushLockSharedEx(v40, 0);
        KeLeaveCriticalRegion();
        DXGADAPTER::ReleaseReference(v68);
LABEL_59:
        DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v64);
        return 0LL;
      }
      v56 = PsGetCurrentProcess();
      WdLogSingleEntry2(3LL, v51, v56);
      WdLogGlobalForLineNumber = 2454;
      v42 = v51;
    }
    else
    {
      v54 = PsGetCurrentProcess();
      v42 = -1073741801;
      WdLogSingleEntry2(3LL, -1073741801LL, v54);
      WdLogGlobalForLineNumber = 2442;
    }
    DXGKCALLONEXIT__lambda_21eb3c429198df5c8698fb68fbe0024f____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT((__int64)v73, v55);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)&v67);
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v64);
    wistd::unique_ptr<unsigned char [0],wistd::default_delete<unsigned char [0]>>::reset((void **)&v66);
    return v42;
  }
  v52 = PsGetCurrentProcess();
  v42 = -1073741811;
  WdLogSingleEntry2(3LL, -1073741811LL, v52);
  WdLogGlobalForLineNumber = 2429;
  if ( v74 )
  {
    lambda_21eb3c429198df5c8698fb68fbe0024f_::operator()(v73, v53);
  }
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)&v67);
LABEL_67:
  DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v64);
  return v42;
}
