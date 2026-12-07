/*
 * XREFs of ?DxgkReleaseVidPnSourceOwnerAndRestartCdds@@YAXPEAVDXGDEVICE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 * Callers:
 *     ?DxgkDestroyDeviceImpl@@YAJPEBU_D3DKMT_DESTROYDEVICE@@E@Z
 *     ?ReleaseVidPnSourceOwners@DXGPROCESS@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0MANAGEDPRIMARIESTRACKER@@QEAA@PEAVADAPTER_DISPLAY@@PEAVDXGPROCESS@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??1DXGSESSIONMODECHANGELOCK@@QEAA@XZ
 *     ??1MANAGEDPRIMARIESTRACKER@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireExclusiveUncheck@COREDEVICEACCESS@@QEAAXW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@PEBD@Z
 *     ?AcquireModeChangeLock@DXGSESSIONMODECHANGELOCK@@QEAAJE@Z
 *     ?AcquireWin32kDwmStateAndPDevLocks@MANAGEDPRIMARIESTRACKER@@QEAAXXZ
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?EnsureGdiOutput@ADAPTER_DISPLAY@@QEAAXPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@PEAE2PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?IsCoreResourceSharedOwner@ADAPTER_DISPLAY@@QEBAEXZ
 *     ?IsCoreResourceSharedOwner@ADAPTER_RENDER@@QEBAEXZ
 *     ?IsEmulatedVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAEPEBVDXGDEVICE@@@Z
 *     ?IsVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAEPEBVDXGDEVICE@@@Z
 *     ?Release@COREDEVICEACCESS@@QEAAXXZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?ReleasePDevAndDwmStateLocks@MANAGEDPRIMARIESTRACKER@@QEAAXXZ
 *     ?ReleaseVidPnSourceOwner@ADAPTER_DISPLAY@@QEAAEPEAVDXGDEVICE@@@Z
 *     ?RemoveDeviceOwnershipReferences@ADAPTER_DISPLAY@@QEAAXPEBVDXGDEVICE@@@Z
 *     ?RestoreManagedPrimaryState@MANAGEDPRIMARIESTRACKER@@QEAAJH@Z
 *     ?SaveManagedPrimaryState@MANAGEDPRIMARIESTRACKER@@QEAAXPEAVDXGDEVICE@@I@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkGetCddDeviceAndContextForCurrentSession
 *     DxgkLogInternalTriageEvent
 *     DxgkStatusChangeNotify
 */

void __fastcall DxgkReleaseVidPnSourceOwnerAndRestartCdds(
        struct DXGDEVICE *a1,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a2,
        char a3)
{
  __int64 v3; // rsi
  char v7; // r15
  int ProcessSessionId; // ebx
  int v9; // eax
  __int64 v10; // rbx
  __int64 v11; // r9
  COREDEVICEACCESS *v12; // rcx
  int CddDeviceAndContextForCurrentSession; // eax
  __int64 v14; // r9
  struct DXGDEVICE *v15; // rbx
  __int64 v16; // rax
  struct DXGDEVICE *v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // r8
  unsigned __int8 v20; // [rsp+50h] [rbp-B0h] BYREF
  char v21; // [rsp+51h] [rbp-AFh] BYREF
  unsigned __int8 v22[6]; // [rsp+52h] [rbp-AEh] BYREF
  struct DXGDEVICE *v23; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v24[24]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v25[2]; // [rsp+78h] [rbp-88h] BYREF
  __int128 v26; // [rsp+88h] [rbp-78h]
  _BYTE v27[160]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v28[160]; // [rsp+140h] [rbp+40h] BYREF
  _BYTE v29[432]; // [rsp+1E0h] [rbp+E0h] BYREF

  v3 = *((_QWORD *)a1 + 237);
  v20 = 0;
  v22[0] = 0;
  v7 = 0;
  if ( !v3 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2614;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pDisplayAdapter != NULL", 2614LL, 0LL, 0LL, 0LL, 0LL);
  }
  ProcessSessionId = PsGetProcessSessionId(*(_QWORD *)(*((_QWORD *)a1 + 5) + 56LL));
  if ( ProcessSessionId != (unsigned int)PsGetCurrentProcessSessionId() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2620;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"PsGetProcessSessionId(pDevice->GetProcess()->GetEProcess()) == PsGetCurrentProcessSessionId()",
      2620LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( ADAPTER_RENDER::IsCoreResourceSharedOwner(*((ADAPTER_RENDER **)a1 + 2)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2622;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"!pDevice->GetRenderCore()->IsCoreResourceSharedOwner()",
      2622LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( ADAPTER_DISPLAY::IsCoreResourceSharedOwner(*(ADAPTER_DISPLAY **)(v3 + 3168)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2623;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"!pDisplayAdapter->GetDisplayCore()->IsCoreResourceSharedOwner()",
      2623LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  MANAGEDPRIMARIESTRACKER::MANAGEDPRIMARIESTRACKER(
    (MANAGEDPRIMARIESTRACKER *)v29,
    *(struct ADAPTER_DISPLAY **)(v3 + 3168),
    *((struct DXGPROCESS **)a1 + 5));
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v24, (struct DXGFASTMUTEX *const)(*((_QWORD *)a1 + 5) + 360LL), 0);
  MANAGEDPRIMARIESTRACKER::AcquireWin32kDwmStateAndPDevLocks((MANAGEDPRIMARIESTRACKER *)v29);
  v21 = 0;
  v9 = DXGSESSIONMODECHANGELOCK::AcquireModeChangeLock((DXGSESSIONMODECHANGELOCK *)&v21, 1);
  if ( v9 >= 0 )
  {
    v23 = 0LL;
    CddDeviceAndContextForCurrentSession = DxgkGetCddDeviceAndContextForCurrentSession(
                                             (struct _LUID *)(v3 + 412),
                                             &v23,
                                             0LL,
                                             0LL,
                                             0);
    if ( CddDeviceAndContextForCurrentSession < 0 )
    {
      WdLogSingleEntry1(4LL, CddDeviceAndContextForCurrentSession);
      WdLogGlobalForLineNumber = 2676;
    }
    v15 = v23;
    if ( v23 )
    {
      v16 = *((_QWORD *)a1 + 2);
      if ( *((_QWORD *)v23 + 2) != v16 )
      {
        v15 = 0LL;
      }
      v23 = v15;
      if ( v15 )
      {
        if ( *((_QWORD *)v15 + 2) != v16 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 2691;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"(pCddDevice == NULL) || (pCddDevice->GetRenderCore() == pDevice->GetRenderCore())",
            2691LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        *((_BYTE *)v15 + 1953) = 1;
        DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v24);
      }
    }
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)v27, (__int64)a1, 1, v14, 0);
    COREDEVICEACCESS::AcquireExclusiveUncheck((__int64)v27);
    v17 = v23;
    if ( *(_DWORD *)(v3 + 200) == 1 )
    {
      if ( !*(_QWORD *)(v3 + 3168) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 2727;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pDisplayAdapter->IsDisplayAdapter()",
          2727LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      if ( ADAPTER_DISPLAY::IsVidPnSourceOwner(*(ADAPTER_DISPLAY **)(v3 + 3168), a1)
        || ADAPTER_DISPLAY::IsEmulatedVidPnSourceOwner(*(ADAPTER_DISPLAY **)(v3 + 3168), a1) )
      {
        MANAGEDPRIMARIESTRACKER::SaveManagedPrimaryState((MANAGEDPRIMARIESTRACKER *)v29, a1, -1);
        ADAPTER_DISPLAY::ReleaseVidPnSourceOwner(*(PERESOURCE ***)(v3 + 3168), a1);
        v7 = 1;
        if ( v17 )
        {
          ADAPTER_DISPLAY::EnsureGdiOutput(
            *(ADAPTER_DISPLAY **)(v3 + 3168),
            v17,
            (struct COREDEVICEACCESS *)v27,
            &v20,
            v22,
            a2);
        }
        MANAGEDPRIMARIESTRACKER::RestoreManagedPrimaryState((MANAGEDPRIMARIESTRACKER *)v29, v20);
      }
      else
      {
        WdLogSingleEntry2(4LL, (__int64)a1, v3);
        WdLogGlobalForLineNumber = 2737;
      }
    }
    else
    {
      WdLogSingleEntry2(4LL, (__int64)a1, v3);
      WdLogGlobalForLineNumber = 2723;
    }
    if ( a3
      && (ADAPTER_DISPLAY::IsVidPnSourceOwner(*(ADAPTER_DISPLAY **)(v3 + 3168), a1)
       || ADAPTER_DISPLAY::IsEmulatedVidPnSourceOwner(*(ADAPTER_DISPLAY **)(v3 + 3168), a1)) )
    {
      ADAPTER_DISPLAY::RemoveDeviceOwnershipReferences(*(ADAPTER_DISPLAY **)(v3 + 3168), a1);
    }
    COREDEVICEACCESS::Release((COREDEVICEACCESS *)v27);
    if ( v17 )
    {
      DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v24);
      *((_BYTE *)v17 + 1953) = 0;
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v17 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v23 + 2), v23);
      }
    }
    DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)&v21);
    if ( v20 && v22[0] && *(_QWORD *)(*((_QWORD *)a1 + 5) + 88LL) )
    {
      MANAGEDPRIMARIESTRACKER::ReleasePDevAndDwmStateLocks((MANAGEDPRIMARIESTRACKER *)v29);
      (*(void (**)(void))(*(_QWORD *)(*((_QWORD *)a1 + 5) + 88LL) + 216LL))();
    }
    if ( v7 )
    {
      v25[1] = 0LL;
      v25[0] = 1LL;
      v26 = 0LL;
      if ( (int)DxgkStatusChangeNotify((int *)v25, v18, v19) < 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 2808;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NT_SUCCESS(Status)", 2808LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
    v12 = (COREDEVICEACCESS *)v27;
    goto LABEL_49;
  }
  v10 = v9;
  WdLogSingleEntry1(2LL, v9);
  WdLogGlobalForLineNumber = 2642;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Failed to acquire session mode change lock exclusively (Status = 0x%I64x)",
    v10,
    0LL,
    0LL,
    0LL,
    0LL);
  if ( a3 )
  {
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)v28, (__int64)a1, 1, v11, 0);
    COREDEVICEACCESS::AcquireExclusiveUncheck((__int64)v28);
    if ( ADAPTER_DISPLAY::IsVidPnSourceOwner(*(ADAPTER_DISPLAY **)(v3 + 3168), a1)
      || ADAPTER_DISPLAY::IsEmulatedVidPnSourceOwner(*(ADAPTER_DISPLAY **)(v3 + 3168), a1) )
    {
      ADAPTER_DISPLAY::RemoveDeviceOwnershipReferences(*(ADAPTER_DISPLAY **)(v3 + 3168), a1);
    }
    v12 = (COREDEVICEACCESS *)v28;
LABEL_49:
    COREDEVICEACCESS::~COREDEVICEACCESS(v12);
  }
  DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)&v21);
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v24);
  MANAGEDPRIMARIESTRACKER::~MANAGEDPRIMARIESTRACKER((MANAGEDPRIMARIESTRACKER *)v29);
}
