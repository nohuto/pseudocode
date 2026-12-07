/*
 * XREFs of ?ApplyCoreSyncAction@DXGADAPTER@@QEAAXW4DXGADAPTERCORESYNC_ACTION@@@Z
 * Callers:
 *     DpiPowerArbiterThread
 * Callees:
 *     ?DisablePinnedHardware@ADAPTER_RENDER@@QEAAXXZ
 *     ?FlushScheduler@ADAPTER_RENDER@@QEAAJW4DXGADAPTER_FLUSHSCHEDULER_REASON@@IH@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 *     ?PurgeSegments@ADAPTER_RENDER@@AEAAXUVIDMM_PURGE_FLAGS@@PEAVDXGPROCESS@@@Z
 *     ?ReleaseAllVidPnSourceOwners@ADAPTER_DISPLAY@@QEAAXPEAVADAPTER_RENDER@@@Z
 *     ?StopDeadlockTrackers@DXGADAPTER@@QEAAXXZ
 *     ?TdrResetFromTimeoutWorkItem@@YAXPEAX@Z
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGADAPTER::ApplyCoreSyncAction(__int64 a1, int a2)
{
  __int64 v2; // rsi
  struct DXGGLOBAL *Global; // rax
  __int64 v5; // rcx
  PERESOURCE **v6; // rcx
  DXGDEVICE **v7; // rcx
  int v8; // eax
  unsigned int v9; // ebx
  _EX_RUNDOWN_REF *v10; // rcx
  __int64 v11; // rcx
  int v12; // ecx
  _EX_RUNDOWN_REF *v13; // rcx
  __int64 v14; // [rsp+50h] [rbp-48h] BYREF
  __int128 v15; // [rsp+58h] [rbp-40h]
  __int64 v16; // [rsp+68h] [rbp-30h]
  struct _TDR_RECOVERY_CONTEXT *v17; // [rsp+70h] [rbp-28h]

  v2 = a2;
  if ( !DXGADAPTER::IsCoreResourceExclusiveOwner((PERESOURCE *)a1) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3737;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"IsCoreResourceExclusiveOwner()",
      3737LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  Global = DXGGLOBAL::GetGlobal();
  WdLogSingleEntry3(9LL, a1, v2, *((unsigned __int8 *)Global + 304368));
  WdLogGlobalForLineNumber = 3739;
  if ( (_DWORD)v2 == 1 || (_DWORD)v2 == 2 || (_DWORD)v2 == 3 )
  {
LABEL_8:
    v5 = *(_QWORD *)(a1 + 3176);
    if ( v5 )
    {
      ADAPTER_RENDER::FlushScheduler(v5, 8, 0xFFFFFFFFLL, 0);
    }
    v6 = *(PERESOURCE ***)(a1 + 3168);
    if ( v6 )
    {
      ADAPTER_DISPLAY::ReleaseAllVidPnSourceOwners(v6, *(struct ADAPTER_RENDER **)(a1 + 3176));
    }
    v7 = *(DXGDEVICE ***)(a1 + 3176);
    if ( v7 )
    {
      ADAPTER_RENDER::DisablePinnedHardware(v7);
      if ( (_DWORD)v2 == 3 )
      {
        v8 = 32;
        if ( *(_DWORD *)(a1 + 160) != 1 )
        {
          v8 = 4;
        }
      }
      else
      {
        v8 = 2;
        if ( (_DWORD)v2 != 2 )
        {
          v12 = 0;
          if ( (_DWORD)v2 == 5 )
          {
            v12 = 32;
          }
          v8 = v12;
        }
      }
      v9 = v8 | (*(_BYTE *)(a1 + 207) != 0 ? 65 : 1);
      if ( *(_BYTE *)(a1 + 5072) )
      {
        v9 |= 0x80u;
        *(_BYTE *)(a1 + 5072) = 0;
      }
      ADAPTER_RENDER::FlushScheduler(*(_QWORD *)(a1 + 3176), 9, 0xFFFFFFFFLL, 0);
      WdLogSingleEntry2(9LL, a1, *(unsigned __int8 *)(a1 + 3101));
      v10 = *(_EX_RUNDOWN_REF **)(a1 + 3176);
      WdLogGlobalForLineNumber = 3825;
      ADAPTER_RENDER::PurgeSegments(v10, v9, 0LL);
      WdLogSingleEntry2(9LL, a1, *(unsigned __int8 *)(a1 + 3101));
      WdLogGlobalForLineNumber = 3829;
      if ( DXGADAPTER::IsDxgmms2((DXGADAPTER *)a1) )
      {
        if ( *(_BYTE *)(a1 + 3101) )
        {
          v17 = g_TdrRecoveryInProgress;
          v15 = 0LL;
          v14 = 0LL;
          v16 = 0LL;
          *((_QWORD *)g_TdrRecoveryInProgress + 363) = KeGetCurrentThread();
          TdrResetFromTimeoutWorkItem(&v14);
          WdLogSingleEntry1(9LL, a1);
          v13 = *(_EX_RUNDOWN_REF **)(a1 + 3176);
          WdLogGlobalForLineNumber = 3847;
          ADAPTER_RENDER::PurgeSegments(v13, v9, 0LL);
          WdLogSingleEntry2(9LL, a1, *(unsigned __int8 *)(a1 + 3101));
          WdLogGlobalForLineNumber = 3854;
          if ( *(_BYTE *)(a1 + 3101) )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 3855;
            DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!IsTdrPending()", 3855LL, 0LL, 0LL, 0LL, 0LL);
          }
        }
      }
    }
    if ( (((_DWORD)v2 - 2) & 0xFFFFFFFC) == 0 )
    {
      DXGADAPTER::StopDeadlockTrackers((DXGADAPTER *)a1);
    }
    return;
  }
  if ( (_DWORD)v2 != 4 )
  {
    if ( (_DWORD)v2 != 5 )
    {
      WdLogSingleEntry1(2LL, v2);
      WdLogGlobalForLineNumber = 3880;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid synchronization action level 0x%I64x",
        v2,
        0LL,
        0LL,
        0LL,
        0LL);
      return;
    }
    goto LABEL_8;
  }
  v11 = *(_QWORD *)(a1 + 3176);
  if ( v11 )
  {
    ADAPTER_RENDER::FlushScheduler(v11, 6, 0xFFFFFFFFLL, 0);
  }
}
