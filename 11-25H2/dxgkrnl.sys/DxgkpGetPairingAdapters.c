/*
 * XREFs of ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 * Callers:
 *     ?CreatePeriodicMonitoredFenceNotificationInternal@@YAJPEAVDXGADAPTER@@0PEAVDXGSYNCOBJECT@@PEBU_D3DKMT_CREATESYNCHRONIZATIONOBJECT2@@_N@Z
 *     ?DxgkCddGetDisplayModeList@@YAJQEAXPEAU_D3DKMT_GETDISPLAYMODELIST@@@Z
 *     ?DxgkCddGetDriverCaps@@YAJQEAXPEAU_DXGK_DRIVERCAPS@@PEAPEAXPEA_K1@Z
 *     ?DxgkCddPresentOnScreen@@YAJPEAU_DXGKCDD_PRESENT_ON_SCREEN@@@Z
 *     ?DxgkCddQueryInterface@@YAJPEAU_DXGKCDD_INTERFACE@@PEAK@Z
 *     ?DxgkCddSetOrigin@@YAXQEAXIQEBUtagPOINT@@@Z
 *     ?DxgkCddSetPalette@@YAJQEAXPEBU_DXGKARG_SETPALETTE@@@Z
 *     ?DxgkCreateDeviceImpl@@YAJPEAU_D3DKMT_CREATEDEVICE@@PEAUDXGK_VIRTUAL_GPU_PARAV@@PEAPEAUDXG_SET_GUEST_DATA@@E@Z
 *     ?DxgkGetDWMVerticalBlankEventInternal@@YAJIIIPEAPEAU_KEVENT@@@Z
 *     ?DxgkpAdapterCheckStereoMode@@YAJU_LUID@@IPEAE1@Z
 *     ?DxgkQueryAdapterInfoImpl@@YAJPEBU_D3DKMT_QUERYADAPTERINFO@@EPEAVDXGADAPTER@@@Z
 *     ?DxgkSetPointerShape@@YAJQEAXPEBU_DXGKARG_SETPOINTERPOSITION@@PEBU_DXGKARG_SETPOINTERSHAPE@@IIHHH@Z
 *     ?DxgkSetSyncRefreshCountWaitTargetInternal@@YAJIIII@Z
 *     ?GetCddDeviceAndContext@SESSION_ADAPTER@@QEAAJPEAPEAVDXGDEVICE@@PEAPEAVDXGCONTEXT@@PEAPEAVDXGHWQUEUE@@E@Z
 *     ?PairedBind@DXGCOMPOSITIONSURFACEPROXY@@UEAAJPEAUCSM_BUFFER_INFO@@_NPEA_K@Z
 *     ?RunForAdapter@?$OutputDuplThunks@P8OUTPUTDUPL_MGR@@EAAJPEBU_DXGKARG_SETPOINTERPOSITION@@PEBU_DXGKARG_SETPOINTERSHAPE@@II@ZPEBU2@PEBU3@II@@SAJPEAVDXGADAPTER@@_NIP8OUTPUTDUPL_MGR@@EAAJPEBU_DXGKARG_SETPOINTERPOSITION@@PEBU_DXGKARG_SETPOINTERSHAPE@@II@Z23IIP6AJPEAV3@423II@Z@Z
 *     ?RunForAdapter@?$OutputDuplThunks@PEAU_D3DKMT_OUTPUTDUPL_RELEASE_FRAME@@@@SAJPEAVDXGADAPTER@@_NIPEAU_D3DKMT_OUTPUTDUPL_RELEASE_FRAME@@P6AJPEAVOUTPUTDUPL_MGR@@2@Z@Z
 *     DxgkChangeVideoMemoryReservationInternal
 *     DxgkCreateLightweightDeviceAndContext
 *     DxgkEscape
 *     DxgkFreeGpuVirtualAddress
 *     DxgkGetAdapterDeviceDesc
 *     DxgkGetDisplayModeList
 *     DxgkGetMultiPlaneOverlayCaps
 *     DxgkGetMultisampleMethodList
 *     DxgkGetPostCompositionCaps
 *     DxgkGetPresentHistoryInternal
 *     DxgkGetPresentHistoryReadyEvent
 *     DxgkGetScanLine
 *     DxgkGetSharedPrimaryHandle
 *     DxgkModifyVSyncWaiterInternal
 *     DxgkNeedToEnableCddPrimary
 *     DxgkOpenVerticalBlankEventInternal
 *     DxgkQueryModeListCacheLuid
 *     DxgkQueryStatisticsInternal
 *     DxgkQueryVideoMemoryInfo
 *     DxgkReserveGpuVirtualAddress
 *     DxgkSetStablePowerState
 *     NtDxgkIsFeatureEnabled
 * Callees:
 *     ??0DXGGLOBALSHAREMUTEX@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?DxgkpFindDefaultRenderAdapterForSession@@YAJAEAU_LUID@@AEAVDXGADAPTER_REFERENCE@@PEAKAEAE@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsAdapterSessionized@DXGADAPTER@@QEBA_NPEAU_LUID@@PEAIPEA_K@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?SetPairedRenderAdapter@ADAPTER_DISPLAY@@QEAAXPEAVDXGADAPTER@@PEBU_GUID@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkpGetPairingAdapters(
        struct DXGADAPTER *this,
        unsigned int a2,
        struct DXGADAPTER **a3,
        unsigned __int64 *a4,
        struct DXGADAPTER **a5,
        unsigned __int64 *a6,
        unsigned __int8 a7)
{
  __int64 v7; // rdi
  DXGADAPTER *v10; // rsi
  __int64 v11; // rax
  struct DXGADAPTER **v12; // r14
  __int64 v13; // r13
  unsigned __int64 *v14; // rcx
  unsigned __int64 *v15; // rax
  __int64 v17; // r15
  __int64 v18; // rdi
  __int64 v19; // rdx
  volatile signed __int64 *v20; // rdi
  struct _LUID *v21; // rdx
  bool IsAdapterSessionized; // al
  unsigned int *v23; // r8
  int DefaultRenderAdapterForSession; // eax
  volatile signed __int64 *v25; // rdi
  const struct _GUID *v26; // r8
  unsigned int v27; // [rsp+50h] [rbp-31h] BYREF
  struct _LUID v28; // [rsp+58h] [rbp-29h] BYREF
  DXGADAPTER *v29; // [rsp+60h] [rbp-21h] BYREF
  unsigned __int64 v30; // [rsp+68h] [rbp-19h]
  __int64 v31; // [rsp+70h] [rbp-11h] BYREF
  char v32; // [rsp+78h] [rbp-9h]
  _BYTE v33[64]; // [rsp+80h] [rbp-1h] BYREF
  __int64 v34; // [rsp+D0h] [rbp+4Fh] BYREF
  unsigned __int64 *v35; // [rsp+E8h] [rbp+67h]

  v35 = a4;
  v7 = a2;
  v10 = 0LL;
  v29 = 0LL;
  if ( !this )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 8821;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"i_pAdapter != NULL", 8821LL, 0LL, 0LL, 0LL, 0LL);
  }
  v11 = *((_QWORD *)this + 396);
  v12 = a5;
  if ( v11 )
  {
    if ( (unsigned int)v7 >= *(_DWORD *)(v11 + 96) )
    {
      LODWORD(v17) = -1073741811;
      WdLogSingleEntry2(2LL, v7, -1073741811LL);
      WdLogGlobalForLineNumber = 8834;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid VidPnSourceId (0x%I64x) specified, returning 0x%I64x",
        v7,
        -1073741811LL,
        0LL,
        0LL,
        0LL);
      return (unsigned int)v17;
    }
    v10 = this;
    _InterlockedIncrement64((volatile signed __int64 *)this + 3);
    v13 = -1LL;
  }
  else
  {
    if ( a5 )
    {
      WdLogSingleEntry2(4LL, (__int64)this, -1073741637LL);
      WdLogGlobalForLineNumber = 8847;
      return 3221225659LL;
    }
    v13 = v34;
  }
  if ( a3 )
  {
    if ( *((_QWORD *)this + 397) )
    {
      v29 = this;
      _InterlockedIncrement64((volatile signed __int64 *)this + 3);
      v30 = -1LL;
LABEL_9:
      v14 = v35;
      *a3 = v29;
      a3 = 0LL;
      *v14 = v30;
      v29 = 0LL;
      goto LABEL_10;
    }
    if ( (*((_DWORD *)this + 111) & 0x100) != 0 )
    {
      v18 = *((_QWORD *)this + 396);
      v32 = 0;
      v19 = v18 + 200;
      v31 = v18 + 200;
      if ( v18 == -200 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 637;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pMutex != NULL", 637LL, 0LL, 0LL, 0LL, 0LL);
        v19 = v31;
      }
      if ( *(struct _KTHREAD **)(v19 + 24) == KeGetCurrentThread() )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 644;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!m_pMutex->IsOwner()", 644LL, 0LL, 0LL, 0LL, 0LL);
      }
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v31);
      v20 = *(volatile signed __int64 **)(v18 + 248);
      v29 = (DXGADAPTER *)v20;
      if ( v20 )
      {
        _InterlockedIncrement64(v20 + 3);
        v30 = -1LL;
      }
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v31);
      if ( v29 && a7 && (*((_DWORD *)v29 + 50) != 1 || *((_BYTE *)v29 + 3065)) )
      {
        DXGADAPTER_REFERENCE::Assign(&v29, 0LL);
      }
      if ( v29 )
      {
        goto LABEL_9;
      }
      v28 = 0LL;
      LOBYTE(v34) = 0;
      v27 = 0;
      IsAdapterSessionized = DXGADAPTER::IsAdapterSessionized(this, v21, &v27, 0LL);
      v23 = &v27;
      if ( !IsAdapterSessionized )
      {
        v23 = 0LL;
      }
      DefaultRenderAdapterForSession = DxgkpFindDefaultRenderAdapterForSession(&v28, &v29, v23, (bool *)&v34);
      v17 = DefaultRenderAdapterForSession;
      if ( DefaultRenderAdapterForSession >= 0 )
      {
        if ( (_BYTE)v34 )
        {
          v26 = (const struct _GUID *)((char *)v29 + 316);
        }
        else
        {
          v26 = 0LL;
        }
        ADAPTER_DISPLAY::SetPairedRenderAdapter(*((ADAPTER_DISPLAY **)this + 396), v29, v26);
        goto LABEL_9;
      }
      WdLogSingleEntry2(2LL, (__int64)this, DefaultRenderAdapterForSession);
      WdLogGlobalForLineNumber = 8969;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to find the render adapter for display only adapter 0x%I64x (Status = 0x%I64x).",
        (__int64)this,
        v17,
        0LL,
        0LL,
        0LL);
      WdLogSingleEntry2(2LL, (__int64)this, (int)v17);
      WdLogGlobalForLineNumber = 8876;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to get the paired render adapter for indirect display adapter 0x%I64x, (Status = 0x%I64x).",
        (__int64)this,
        (int)v17,
        0LL,
        0LL,
        0LL);
      if ( v29 )
      {
        DXGADAPTER::ReleaseReference(v29);
      }
      v29 = 0LL;
      if ( v10 )
      {
        DXGADAPTER::ReleaseReference(v10);
        return (unsigned int)v17;
      }
      return (unsigned int)v17;
    }
    DXGGLOBALSHAREMUTEX::DXGGLOBALSHAREMUTEX((DXGGLOBALSHAREMUTEX *)v33);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v33);
    v25 = (volatile signed __int64 *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 125);
    v29 = (DXGADAPTER *)v25;
    if ( v25 )
    {
      _InterlockedIncrement64(v25 + 3);
      v30 = -1LL;
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v33);
      goto LABEL_9;
    }
    WdLogSingleEntry2(2LL, (__int64)this, -1073741637LL);
    WdLogGlobalForLineNumber = 8890;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"WARP render only adapter is not ready to be used with display only adapter 0x%I64x, returning 0x%I64x.",
      (__int64)this,
      -1073741637LL,
      0LL,
      0LL,
      0LL);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v33);
    v29 = 0LL;
    if ( v10 )
    {
      DXGADAPTER::ReleaseReference(v10);
    }
    return 3221225659LL;
  }
LABEL_10:
  if ( v12 )
  {
    v15 = a6;
    *v12 = v10;
    v10 = (DXGADAPTER *)a3;
    *v15 = v13;
  }
  v29 = (DXGADAPTER *)a3;
  if ( v10 )
  {
    DXGADAPTER::ReleaseReference(v10);
  }
  return 0LL;
}
