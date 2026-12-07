/*
 * XREFs of ?SetVidPnSourceOwnerInternal@@YAJPEBU_D3DKMT_SETVIDPNSOURCEOWNER@@U_D3DKMT_VIDPNSOURCEOWNER_FLAGS@@PEBQEAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     DxgkSetVidPnSourceOwner
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0MANAGEDPRIMARIESTRACKER@@QEAA@PEAVADAPTER_DISPLAY@@PEAVDXGPROCESS@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??1DXGSESSIONMODECHANGELOCK@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ??1MANAGEDPRIMARIESTRACKER@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireExclusive@COREDEVICEACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@PEBD@Z
 *     ?AcquireVidPnSourceOwner@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@PEBW4_D3DKMT_VIDPNSOURCEOWNER_TYPE@@PEBIIU_D3DKMT_VIDPNSOURCEOWNER_FLAGS@@@Z
 *     ?AcquireWin32kDwmStateAndPDevLocks@MANAGEDPRIMARIESTRACKER@@QEAAXXZ
 *     ?CheckOwnership@DXGDISPLAYMANAGEROBJECT@@SAJU_LUID@@IPEAX@Z
 *     ?CheckSessionOwnership@DISPLAY_SOURCE@@QEAAEXZ
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?EnsureGdiOutput@ADAPTER_DISPLAY@@QEAAXPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@PEAE2PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetVidPnSourceOwnerType@ADAPTER_DISPLAY@@QEBA?AW4_D3DKMT_VIDPNSOURCEOWNER_TYPE@@I@Z
 *     ?HasContextWithAnyHintType@DXGDEVICE@@QEAAEPEBW4_D3DKMT_CLIENTHINT@@I@Z
 *     ?IsEmulatedVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAEPEBVDXGDEVICE@@@Z
 *     ?IsEmulatedVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAEPEBVDXGDEVICE@@I@Z
 *     ?IsVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAEPEBVDXGDEVICE@@@Z
 *     ?IsVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAEPEBVDXGDEVICE@@I@Z
 *     ?OnPathFailedOrInvalidate@ADAPTER_DISPLAY@@QEAAJPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?Release@COREDEVICEACCESS@@QEAAXXZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?ReleasePDevAndDwmStateLocks@MANAGEDPRIMARIESTRACKER@@QEAAXXZ
 *     ?ReleaseVidPnSourceOwner@ADAPTER_DISPLAY@@QEAAEPEAVDXGDEVICE@@@Z
 *     ?ReleaseVidPnSourceOwner@ADAPTER_DISPLAY@@QEAAEPEAVDXGDEVICE@@I@Z
 *     ?RemoveVidPnOwnership@DXGDEVICE@@QEAAXI@Z
 *     ?RestoreManagedPrimaryState@MANAGEDPRIMARIESTRACKER@@QEAAJH@Z
 *     ?SaveManagedPrimaryState@MANAGEDPRIMARIESTRACKER@@QEAAXPEAVDXGDEVICE@@I@Z
 *     ?SetSchedulingPriorityAdjustment@DXGDEVICE@@QEAAXH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkAcquireSessionModeChangeLock
 *     DxgkGetCddDeviceAndContextForCurrentSession
 *     DxgkLogInternalTriageEvent
 *     DxgkReleaseSessionModeChangeLock
 *     DxgkShutdownBootGraphics
 *     DxgkStatusChangeNotify
 *     Feature_DDisplayPreserveVidpn__private_IsEnabledDeviceUsageNoInline
 *     Feature_SetPairedRenderNoSessionLock__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     memset
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall SetVidPnSourceOwnerInternal(
        const struct _D3DKMT_SETVIDPNSOURCEOWNER *a1,
        struct _D3DKMT_VIDPNSOURCEOWNER_FLAGS a2,
        void *const *a3,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a4)
{
  struct DXGPROCESS *Current; // r14
  unsigned int v8; // ebx
  const void *v10; // r9
  size_t v11; // r8
  size_t v12; // r8
  const void *v13; // rdx
  __int64 v14; // r8
  struct DXGDEVICE *v15; // rsi
  __int64 v16; // r13
  int v17; // eax
  __int64 v18; // rdi
  unsigned int i; // r14d
  __int64 v20; // rax
  __int64 v21; // rdx
  DISPLAY_SOURCE *v22; // rcx
  int v23; // r15d
  char v24; // al
  int CddDeviceAndContextForCurrentSession; // eax
  __int64 v26; // r9
  struct DXGDEVICE *v27; // rdi
  __int64 v28; // rax
  ADAPTER_DISPLAY *v29; // r14
  unsigned int v30; // r12d
  char v31; // cl
  struct DXGPROCESS *v32; // r13
  int v33; // edx
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v34; // rbx
  int v35; // edx
  __int64 v36; // rdx
  __int64 v37; // r8
  __int64 v38; // r14
  unsigned int j; // ebx
  char v40; // r8
  unsigned int *v41; // rax
  __int64 v42; // rdx
  __int64 v43; // rcx
  unsigned int v44; // edx
  bool v45; // [rsp+50h] [rbp-4A8h] BYREF
  unsigned __int8 v46; // [rsp+51h] [rbp-4A7h] BYREF
  unsigned __int8 v47[6]; // [rsp+52h] [rbp-4A6h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v48; // [rsp+58h] [rbp-4A0h]
  __int128 Destination; // [rsp+60h] [rbp-498h] BYREF
  void *Src[2]; // [rsp+70h] [rbp-488h]
  ADAPTER_DISPLAY *v51; // [rsp+80h] [rbp-478h]
  struct DXGDEVICE *v52; // [rsp+88h] [rbp-470h] BYREF
  struct DXGPROCESS *v53; // [rsp+90h] [rbp-468h]
  struct DXGDEVICE *v54; // [rsp+98h] [rbp-460h] BYREF
  _BYTE v55[16]; // [rsp+A0h] [rbp-458h] BYREF
  struct DXGDEVICE *v56; // [rsp+B0h] [rbp-448h] BYREF
  _BYTE v57[16]; // [rsp+B8h] [rbp-440h] BYREF
  _BYTE v58[24]; // [rsp+C8h] [rbp-430h] BYREF
  _QWORD v59[2]; // [rsp+E0h] [rbp-418h] BYREF
  __int128 v60; // [rsp+F0h] [rbp-408h]
  _BYTE v61[160]; // [rsp+100h] [rbp-3F8h] BYREF
  _BYTE v62[432]; // [rsp+1A0h] [rbp-358h] BYREF
  unsigned int v63[16]; // [rsp+350h] [rbp-1A8h] BYREF
  enum _D3DKMT_VIDPNSOURCEOWNER_TYPE v64[16]; // [rsp+390h] [rbp-168h] BYREF
  _D3DKMT_CLIENTHINT v65[4]; // [rsp+3D0h] [rbp-128h] BYREF
  __m128i si128; // [rsp+3E0h] [rbp-118h]
  _DWORD v67[16]; // [rsp+3F0h] [rbp-108h] BYREF
  void *v68[16]; // [rsp+430h] [rbp-C8h] BYREF

  v48 = a4;
  Current = DXGPROCESS::GetCurrent();
  v53 = Current;
  if ( !Current )
  {
    v8 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 2941;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return v8;
  }
  Destination = 0LL;
  *(_OWORD *)Src = 0LL;
  memset(v68, 0, sizeof(v68));
  DXGPROCESSCOPYPROTECTIONMUTEX::DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v55, Current);
  v63[0] = 0;
  if ( (unsigned __int64)a1 >= MmUserProbeAddress )
  {
    a1 = (const struct _D3DKMT_SETVIDPNSOURCEOWNER *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, a1, 0x20uLL);
  if ( LODWORD(Src[1]) )
  {
    if ( LODWORD(Src[1]) > 0x10 )
    {
      WdLogSingleEntry3(2LL, (unsigned int)Destination, LODWORD(Src[1]), -1073741811LL);
      WdLogGlobalForLineNumber = 2965;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Device 0x%I64x: VidPnSourceCount (0x%I64x) is too large, returning 0x%I64x",
        (unsigned int)Destination,
        LODWORD(Src[1]),
        -1073741811LL,
        0LL,
        0LL);
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v55);
      return 3221225485LL;
    }
    v10 = (const void *)*((_QWORD *)&Destination + 1);
    if ( !*((_QWORD *)&Destination + 1) || !Src[0] )
    {
      WdLogSingleEntry5(
        2LL,
        (unsigned int)Destination,
        LODWORD(Src[1]),
        *((__int64 *)&Destination + 1),
        (__int64)Src[0],
        -1073741811LL);
      WdLogGlobalForLineNumber = 2977;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Device 0x%I64x: (0x%I64x) must have both Type (0x%I64x) and VidPnSourceId (0x%I64x) array, returning 0x%I64x",
        (unsigned int)Destination,
        LODWORD(Src[1]),
        *((__int64 *)&Destination + 1),
        (__int64)Src[0],
        -1073741811LL);
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v55);
      return 3221225485LL;
    }
    v11 = 4LL * LODWORD(Src[1]);
    if ( *((_QWORD *)&Destination + 1) + v11 < *((_QWORD *)&Destination + 1)
      || *((_QWORD *)&Destination + 1) + v11 > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    memmove(v64, v10, v11);
    v12 = 4LL * LODWORD(Src[1]);
    v13 = Src[0];
    if ( (char *)Src[0] + v12 < Src[0] || (char *)Src[0] + v12 > (void *)MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    memmove(v63, v13, v12);
    if ( (*(_BYTE *)&a2.0 & 4) != 0 )
    {
      v14 = LODWORD(Src[1]);
      if ( &a3[v14] < a3 || (unsigned __int64)&a3[v14] > MmUserProbeAddress )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      memmove(v68, a3, v14 * 8);
    }
  }
  v54 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v56, Destination, (struct _KTHREAD **)Current, &v54);
  v15 = v54;
  if ( !v54 )
  {
    v8 = -1073741811;
    WdLogSingleEntry2(2LL, (unsigned int)Destination, -1073741811LL);
    WdLogGlobalForLineNumber = 3011;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      (unsigned int)Destination,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
LABEL_63:
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v56);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v55);
    return v8;
  }
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v57, v54);
  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v58, (struct _KTHREAD **)v15 + 18);
  v16 = *((_QWORD *)v15 + 237);
  if ( !v16 )
  {
    v8 = -1073741637;
    WdLogSingleEntry2(2LL, (unsigned int)Destination, -1073741637LL);
    WdLogGlobalForLineNumber = 3025;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DxgkSetVidPnSourceOwner function is called on a render only device (0x%I64x), returning 0x%I64x.",
      (unsigned int)Destination,
      -1073741637LL,
      0LL,
      0LL,
      0LL);
LABEL_27:
    DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v58);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v57);
    goto LABEL_63;
  }
  MANAGEDPRIMARIESTRACKER::MANAGEDPRIMARIESTRACKER(
    (MANAGEDPRIMARIESTRACKER *)v62,
    *(struct ADAPTER_DISPLAY **)(v16 + 3168),
    Current);
  MANAGEDPRIMARIESTRACKER::AcquireWin32kDwmStateAndPDevLocks((MANAGEDPRIMARIESTRACKER *)v62);
  v17 = DxgkAcquireSessionModeChangeLock(1);
  v18 = v17;
  v45 = v17 >= 0;
  if ( v17 < 0 )
  {
    WdLogSingleEntry1(2LL, v17);
    WdLogGlobalForLineNumber = 3046;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to acquire session mode change lock exclusively (Status = 0x%I64x)",
      v18,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)&v45);
    MANAGEDPRIMARIESTRACKER::~MANAGEDPRIMARIESTRACKER((MANAGEDPRIMARIESTRACKER *)v62);
    DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v58);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v57);
    v8 = v18;
    goto LABEL_63;
  }
  for ( i = 0; i < LODWORD(Src[1]); ++i )
  {
    v20 = *(_QWORD *)(v16 + 3168);
    v21 = v63[i];
    if ( (unsigned int)v21 >= *(_DWORD *)(v20 + 96) )
    {
      v8 = -1073741811;
      WdLogSingleEntry3(2LL, v21, i, -1073741811LL);
      WdLogGlobalForLineNumber = 3068;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid VidPnSourceId (0x%I64x at index 0x%I64x) is specified, returning 0x%I64x",
        v63[i],
        i,
        -1073741811LL,
        0LL,
        0LL);
      DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)&v45);
      MANAGEDPRIMARIESTRACKER::~MANAGEDPRIMARIESTRACKER((MANAGEDPRIMARIESTRACKER *)v62);
      goto LABEL_27;
    }
    v22 = (DISPLAY_SOURCE *)(*(_QWORD *)(v20 + 128) + 4024 * v21);
    if ( v64[i] )
    {
      if ( !v22 || !DISPLAY_SOURCE::CheckSessionOwnership(v22) )
      {
        DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)&v45);
        MANAGEDPRIMARIESTRACKER::~MANAGEDPRIMARIESTRACKER((MANAGEDPRIMARIESTRACKER *)v62);
        DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v58);
        DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v57);
        v8 = -1071774910;
        goto LABEL_63;
      }
      v23 = DXGDISPLAYMANAGEROBJECT::CheckOwnership(*(struct _LUID *)(v16 + 412), v63[i], v68[i]);
      if ( v23 < 0 )
      {
        WdLogSingleEntry1(2LL, v63[i]);
        WdLogGlobalForLineNumber = 3087;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed DispMgr ownership check on VidPn source 0x%I64x",
          v63[i],
          0LL,
          0LL,
          0LL,
          0LL);
LABEL_62:
        DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)&v45);
        MANAGEDPRIMARIESTRACKER::~MANAGEDPRIMARIESTRACKER((MANAGEDPRIMARIESTRACKER *)v62);
        DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v58);
        DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v57);
        v8 = v23;
        goto LABEL_63;
      }
    }
  }
  v52 = 0LL;
  if ( (unsigned int)Feature_SetPairedRenderNoSessionLock__private_IsEnabledDeviceUsageNoInline() )
  {
    v24 = BYTE1(*(_DWORD *)(v16 + 444)) & 1;
  }
  else
  {
    v24 = 0;
  }
  CddDeviceAndContextForCurrentSession = DxgkGetCddDeviceAndContextForCurrentSession(
                                           (struct _LUID *)(v16 + 412),
                                           &v52,
                                           0LL,
                                           0LL,
                                           v24);
  if ( CddDeviceAndContextForCurrentSession < 0 )
  {
    WdLogSingleEntry1(4LL, CddDeviceAndContextForCurrentSession);
    WdLogGlobalForLineNumber = 3127;
  }
  v27 = v52;
  if ( v52 )
  {
    DxgkShutdownBootGraphics(v52, 0);
    if ( *((_BYTE *)v27 + 1952) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 3137;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pCddDevice->IsVsyncForced() == FALSE",
        3137LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( v27 )
    {
      v28 = *((_QWORD *)v15 + 2);
      if ( *((_QWORD *)v27 + 2) != v28 )
      {
        v27 = 0LL;
      }
      v52 = v27;
      if ( v27 )
      {
        if ( *((_QWORD *)v27 + 2) != v28 || *((_QWORD *)v27 + 237) != *((_QWORD *)v15 + 237) )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 3152;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"(pCddDevice == NULL) || ((pCddDevice->GetRenderCore() == pDevice->GetRenderCore()) && (pCddDevice->GetDispla"
             "yAdapter(VidPnSourceId[0]) == pDevice->GetDisplayAdapter(VidPnSourceId[0])))",
            3152LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        *((_BYTE *)v27 + 1953) = 1;
        DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v55);
      }
    }
  }
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v61, (__int64)v15, 1, v26, 0);
  v23 = COREDEVICEACCESS::AcquireExclusive((__int64)v61, 2);
  if ( v23 < 0 )
  {
    if ( v27 )
    {
      DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v55);
      *((_BYTE *)v27 + 1953) = 0;
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v27 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v52 + 2), v52);
      }
    }
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v61);
    goto LABEL_62;
  }
  if ( !*(_QWORD *)(v16 + 3168) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3188;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pDisplayAdapter->IsDisplayAdapter()",
      3188LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v29 = *(ADAPTER_DISPLAY **)(v16 + 3168);
  v51 = v29;
  v30 = *((_DWORD *)v29 + 24);
  v31 = 0;
  if ( !LODWORD(Src[1]) || LODWORD(Src[1]) == 1 && v64[0] == D3DKMT_VIDPNSOURCEOWNER_UNOWNED && v63[0] < v30 )
  {
    v31 = 1;
  }
  if ( v31 )
  {
    if ( (unsigned int)Feature_DDisplayPreserveVidpn__private_IsEnabledDeviceUsageNoInline() )
    {
      v38 = 0LL;
      if ( LODWORD(Src[1]) )
      {
        if ( ADAPTER_DISPLAY::IsVidPnSourceOwner(*(ADAPTER_DISPLAY **)(v16 + 3168), v15, v63[0])
          && (unsigned int)ADAPTER_DISPLAY::GetVidPnSourceOwnerType(*(ADAPTER_DISPLAY **)(v16 + 3168), v63[0]) == 2 )
        {
          v67[0] = v63[0];
          LODWORD(v38) = 1;
        }
      }
      else
      {
        for ( j = 0; j < v30; ++j )
        {
          if ( ADAPTER_DISPLAY::IsVidPnSourceOwner(*(ADAPTER_DISPLAY **)(v16 + 3168), v15, j)
            && (unsigned int)ADAPTER_DISPLAY::GetVidPnSourceOwnerType(*(ADAPTER_DISPLAY **)(v16 + 3168), j) == 2 )
          {
            v67[v38] = j;
            v38 = (unsigned int)(v38 + 1);
          }
        }
      }
      v40 = 0;
      if ( (_DWORD)v38 )
      {
        v41 = v67;
        v42 = (unsigned int)v38;
        do
        {
          v43 = *v41;
          if ( *((_BYTE *)v15 + v43 + 1304) )
          {
            *((_BYTE *)v15 + v43 + 1304) = 0;
            v40 = 1;
          }
          ++v41;
          --v42;
        }
        while ( v42 );
      }
      *(__m128i *)v65 = _mm_load_si128((const __m128i *)&_xmm);
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      if ( v40 )
      {
        v34 = v48;
        if ( !DXGDEVICE::HasContextWithAnyHintType((ADAPTER_RENDER **)v15, v65) )
        {
          ADAPTER_DISPLAY::OnPathFailedOrInvalidate(*(DXGADAPTER ***)(v16 + 3168), v48);
        }
        v29 = v51;
        goto LABEL_134;
      }
      v29 = v51;
    }
    v34 = v48;
LABEL_134:
    if ( !LODWORD(Src[1])
      && (ADAPTER_DISPLAY::IsVidPnSourceOwner(v29, v15) || ADAPTER_DISPLAY::IsEmulatedVidPnSourceOwner(v29, v15))
      || LODWORD(Src[1]) == 1
      && (ADAPTER_DISPLAY::IsVidPnSourceOwner(v29, v15, v63[0])
       || ADAPTER_DISPLAY::IsEmulatedVidPnSourceOwner(v29, v15, v63[0])) )
    {
      MANAGEDPRIMARIESTRACKER::SaveManagedPrimaryState((MANAGEDPRIMARIESTRACKER *)v62, v15, -1);
      if ( LODWORD(Src[1]) )
      {
        ADAPTER_DISPLAY::ReleaseVidPnSourceOwner((PERESOURCE **)v29, v15, v63[0]);
        v44 = 1;
      }
      else
      {
        ADAPTER_DISPLAY::ReleaseVidPnSourceOwner((PERESOURCE **)v29, v15);
        v44 = *((_DWORD *)v15 + 477);
      }
      DXGDEVICE::RemoveVidPnOwnership(v15, v44);
      DXGDEVICE::SetSchedulingPriorityAdjustment(v15, 0);
    }
    v32 = v53;
    goto LABEL_90;
  }
  if ( g_OSTestSigningEnabled
    && (*(_DWORD *)(*((_QWORD *)v15 + 5) + 408LL) & 0x2000) != 0
    && v64[0] == D3DKMT_VIDPNSOURCEOWNER_SHARED )
  {
    v64[0] = D3DKMT_VIDPNSOURCEOWNER_EXCLUSIVE;
  }
  v32 = v53;
  if ( !(*(unsigned int (**)(void))(*((_QWORD *)v53 + 11) + 224LL))()
    || (v64[0] == D3DKMT_VIDPNSOURCEOWNER_SHARED || v64[0] == D3DKMT_VIDPNSOURCEOWNER_EMULATED)
    && !(*(unsigned int (__fastcall **)(_QWORD))(*((_QWORD *)v32 + 11) + 320LL))(0LL) )
  {
    v23 = -1073741790;
    WdLogSingleEntry1(4LL, -1073741790LL);
    WdLogGlobalForLineNumber = 3292;
    goto LABEL_89;
  }
  MANAGEDPRIMARIESTRACKER::SaveManagedPrimaryState((MANAGEDPRIMARIESTRACKER *)v62, 0LL, -1);
  v23 = ADAPTER_DISPLAY::AcquireVidPnSourceOwner(v29, v15, v64, (char *)v63, (unsigned int)Src[1], a2);
  if ( v23 >= 0 )
  {
    if ( v64[0] != D3DKMT_VIDPNSOURCEOWNER_SHARED )
    {
      if ( v64[0] == D3DKMT_VIDPNSOURCEOWNER_EXCLUSIVE || v64[0] == D3DKMT_VIDPNSOURCEOWNER_EXCLUSIVEGDI )
      {
        v33 = 7;
        goto LABEL_88;
      }
      if ( v64[0] != D3DKMT_VIDPNSOURCEOWNER_EMULATED )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 3272;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"Invalid VidPn source ownership!",
          3272LL,
          0LL,
          0LL,
          0LL,
          0LL);
        v33 = 0;
LABEL_88:
        DXGDEVICE::SetSchedulingPriorityAdjustment(v15, v33);
        *((_DWORD *)v15 + 477) += LODWORD(Src[1]);
        goto LABEL_89;
      }
    }
    v33 = 3;
    goto LABEL_88;
  }
LABEL_89:
  v34 = v48;
LABEL_90:
  v46 = 0;
  v47[0] = 0;
  if ( v23 < 0 )
  {
    goto LABEL_94;
  }
  if ( v27 )
  {
    ADAPTER_DISPLAY::EnsureGdiOutput(v29, v27, (struct COREDEVICEACCESS *)v61, &v46, v47, v34);
  }
  v35 = 1;
  if ( !v46 )
  {
LABEL_94:
    v35 = 0;
  }
  MANAGEDPRIMARIESTRACKER::RestoreManagedPrimaryState((MANAGEDPRIMARIESTRACKER *)v62, v35);
  COREDEVICEACCESS::Release((COREDEVICEACCESS *)v61);
  if ( v27 )
  {
    DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v55);
    *((_BYTE *)v27 + 1953) = 0;
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v27 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v52 + 2), v52);
    }
    v15 = v54;
  }
  if ( v45 )
  {
    v45 = 0;
    DxgkReleaseSessionModeChangeLock();
  }
  if ( v23 >= 0 )
  {
    if ( v46 && v47[0] )
    {
      MANAGEDPRIMARIESTRACKER::ReleasePDevAndDwmStateLocks((MANAGEDPRIMARIESTRACKER *)v62);
      (*(void (**)(void))(*(_QWORD *)(*((_QWORD *)v15 + 5) + 88LL) + 216LL))();
    }
    (*(void (**)(void))(*((_QWORD *)v32 + 11) + 360LL))();
    v59[0] = 1LL;
    v59[1] = 0LL;
    v60 = 0LL;
    if ( (int)DxgkStatusChangeNotify((int *)v59, v36, v37) < 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 3462;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NT_SUCCESS(_Status)", 3462LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v61);
  DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)&v45);
  MANAGEDPRIMARIESTRACKER::~MANAGEDPRIMARIESTRACKER((MANAGEDPRIMARIESTRACKER *)v62);
  DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v58);
  DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v57);
  if ( v56 && _InterlockedExchangeAdd64((volatile signed __int64 *)v56 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v56 + 2), v56);
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v55);
  return (unsigned int)v23;
}
