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
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // eax
  __int64 v14; // rbx
  __int64 v15; // r9
  COREDEVICEACCESS *v16; // rcx
  int CddDeviceAndContextForCurrentSession; // eax
  __int64 v18; // r9
  struct DXGDEVICE *v19; // rbx
  __int64 v20; // rax
  struct DXGDEVICE *v21; // rbx
  __int64 v22; // rdx
  __int64 v23; // r8
  unsigned __int8 *v24; // [rsp+20h] [rbp-E0h]
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v25; // [rsp+28h] [rbp-D8h]
  unsigned __int8 v26; // [rsp+50h] [rbp-B0h] BYREF
  char v27; // [rsp+51h] [rbp-AFh] BYREF
  unsigned __int8 v28[6]; // [rsp+52h] [rbp-AEh] BYREF
  struct DXGDEVICE *v29; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v30[24]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v31[2]; // [rsp+78h] [rbp-88h] BYREF
  __int128 v32; // [rsp+88h] [rbp-78h]
  _BYTE v33[160]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v34[160]; // [rsp+140h] [rbp+40h] BYREF
  _BYTE v35[432]; // [rsp+1E0h] [rbp+E0h] BYREF

  v3 = *((_QWORD *)a1 + 237);
  v26 = 0;
  v28[0] = 0;
  v7 = 0;
  if ( !v3 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2613;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pDisplayAdapter != NULL", 2613LL, 0LL, 0LL, 0LL, 0LL);
  }
  ProcessSessionId = PsGetProcessSessionId(*(_QWORD *)(*((_QWORD *)a1 + 5) + 56LL));
  if ( ProcessSessionId != (unsigned int)PsGetCurrentProcessSessionId(v10, v9, v11, v12, v24, v25) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2619;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"PsGetProcessSessionId(pDevice->GetProcess()->GetEProcess()) == PsGetCurrentProcessSessionId()",
      2619LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( ADAPTER_RENDER::IsCoreResourceSharedOwner(*((ADAPTER_RENDER **)a1 + 2)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2621;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"!pDevice->GetRenderCore()->IsCoreResourceSharedOwner()",
      2621LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( ADAPTER_DISPLAY::IsCoreResourceSharedOwner(*(ADAPTER_DISPLAY **)(v3 + 3168)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2622;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"!pDisplayAdapter->GetDisplayCore()->IsCoreResourceSharedOwner()",
      2622LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  MANAGEDPRIMARIESTRACKER::MANAGEDPRIMARIESTRACKER(
    (MANAGEDPRIMARIESTRACKER *)v35,
    *(struct ADAPTER_DISPLAY **)(v3 + 3168),
    *((struct DXGPROCESS **)a1 + 5));
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v30, (struct DXGFASTMUTEX *const)(*((_QWORD *)a1 + 5) + 360LL), 0);
  MANAGEDPRIMARIESTRACKER::AcquireWin32kDwmStateAndPDevLocks((MANAGEDPRIMARIESTRACKER *)v35);
  v27 = 0;
  v13 = DXGSESSIONMODECHANGELOCK::AcquireModeChangeLock((DXGSESSIONMODECHANGELOCK *)&v27, 1);
  if ( v13 >= 0 )
  {
    v29 = 0LL;
    CddDeviceAndContextForCurrentSession = DxgkGetCddDeviceAndContextForCurrentSession(
                                             (struct _LUID *)(v3 + 412),
                                             &v29,
                                             0LL,
                                             0LL,
                                             0);
    if ( CddDeviceAndContextForCurrentSession < 0 )
    {
      WdLogSingleEntry1(4LL, CddDeviceAndContextForCurrentSession);
      WdLogGlobalForLineNumber = 2675;
    }
    v19 = v29;
    if ( v29 )
    {
      v20 = *((_QWORD *)a1 + 2);
      if ( *((_QWORD *)v29 + 2) != v20 )
      {
        v19 = 0LL;
      }
      v29 = v19;
      if ( v19 )
      {
        if ( *((_QWORD *)v19 + 2) != v20 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 2690;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"(pCddDevice == NULL) || (pCddDevice->GetRenderCore() == pDevice->GetRenderCore())",
            2690LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        *((_BYTE *)v19 + 1953) = 1;
        DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v30);
      }
    }
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)v33, (__int64)a1, 1, v18, 0);
    COREDEVICEACCESS::AcquireExclusiveUncheck((__int64)v33);
    v21 = v29;
    if ( *(_DWORD *)(v3 + 200) == 1 )
    {
      if ( !*(_QWORD *)(v3 + 3168) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 2726;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pDisplayAdapter->IsDisplayAdapter()",
          2726LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      if ( ADAPTER_DISPLAY::IsVidPnSourceOwner(*(ADAPTER_DISPLAY **)(v3 + 3168), a1)
        || ADAPTER_DISPLAY::IsEmulatedVidPnSourceOwner(*(ADAPTER_DISPLAY **)(v3 + 3168), a1) )
      {
        MANAGEDPRIMARIESTRACKER::SaveManagedPrimaryState((MANAGEDPRIMARIESTRACKER *)v35, a1, -1);
        ADAPTER_DISPLAY::ReleaseVidPnSourceOwner(*(PERESOURCE ***)(v3 + 3168), a1);
        v7 = 1;
        if ( v21 )
        {
          ADAPTER_DISPLAY::EnsureGdiOutput(
            *(ADAPTER_DISPLAY **)(v3 + 3168),
            v21,
            (struct COREDEVICEACCESS *)v33,
            &v26,
            v28,
            a2);
        }
        MANAGEDPRIMARIESTRACKER::RestoreManagedPrimaryState((MANAGEDPRIMARIESTRACKER *)v35, v26);
      }
      else
      {
        WdLogSingleEntry2(4LL, (__int64)a1, v3);
        WdLogGlobalForLineNumber = 2736;
      }
    }
    else
    {
      WdLogSingleEntry2(4LL, (__int64)a1, v3);
      WdLogGlobalForLineNumber = 2722;
    }
    if ( a3
      && (ADAPTER_DISPLAY::IsVidPnSourceOwner(*(ADAPTER_DISPLAY **)(v3 + 3168), a1)
       || ADAPTER_DISPLAY::IsEmulatedVidPnSourceOwner(*(ADAPTER_DISPLAY **)(v3 + 3168), a1)) )
    {
      ADAPTER_DISPLAY::RemoveDeviceOwnershipReferences(*(ADAPTER_DISPLAY **)(v3 + 3168), a1);
    }
    COREDEVICEACCESS::Release((COREDEVICEACCESS *)v33);
    if ( v21 )
    {
      DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v30);
      *((_BYTE *)v21 + 1953) = 0;
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v21 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v29 + 2), v29);
      }
    }
    DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)&v27);
    if ( v26 && v28[0] && *(_QWORD *)(*((_QWORD *)a1 + 5) + 88LL) )
    {
      MANAGEDPRIMARIESTRACKER::ReleasePDevAndDwmStateLocks((MANAGEDPRIMARIESTRACKER *)v35);
      (*(void (**)(void))(*(_QWORD *)(*((_QWORD *)a1 + 5) + 88LL) + 216LL))();
    }
    if ( v7 )
    {
      v31[1] = 0LL;
      v31[0] = 1LL;
      v32 = 0LL;
      if ( (int)DxgkStatusChangeNotify((int *)v31, v22, v23) < 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 2807;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NT_SUCCESS(Status)", 2807LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
    v16 = (COREDEVICEACCESS *)v33;
    goto LABEL_49;
  }
  v14 = v13;
  WdLogSingleEntry1(2LL, v13);
  WdLogGlobalForLineNumber = 2641;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Failed to acquire session mode change lock exclusively (Status = 0x%I64x)",
    v14,
    0LL,
    0LL,
    0LL,
    0LL);
  if ( a3 )
  {
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)v34, (__int64)a1, 1, v15, 0);
    COREDEVICEACCESS::AcquireExclusiveUncheck((__int64)v34);
    if ( ADAPTER_DISPLAY::IsVidPnSourceOwner(*(ADAPTER_DISPLAY **)(v3 + 3168), a1)
      || ADAPTER_DISPLAY::IsEmulatedVidPnSourceOwner(*(ADAPTER_DISPLAY **)(v3 + 3168), a1) )
    {
      ADAPTER_DISPLAY::RemoveDeviceOwnershipReferences(*(ADAPTER_DISPLAY **)(v3 + 3168), a1);
    }
    v16 = (COREDEVICEACCESS *)v34;
LABEL_49:
    COREDEVICEACCESS::~COREDEVICEACCESS(v16);
  }
  DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)&v27);
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v30);
  MANAGEDPRIMARIESTRACKER::~MANAGEDPRIMARIESTRACKER((MANAGEDPRIMARIESTRACKER *)v35);
}
