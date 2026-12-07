/*
 * XREFs of DpiPowerArbiterThread
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ?ApplyCoreSyncAction@DXGADAPTER@@QEAAXW4DXGADAPTERCORESYNC_ACTION@@@Z
 *     ?ContextScopeConstructor@CDisplayScenarioContextScope@@QEAAXPEBU_GUID@@II@Z
 *     ?DmmAdapterPowerChange@@YAJQEAXE@Z
 *     ?DmmResetModeState@@YAJQEAXK@Z
 *     ?DpiFinishSuspendAdapter@@YAXPEAU_FDO_CONTEXT@@@Z
 *     ?DpiGetPowerActionQueueEntry@@YAPEAU_LIST_ENTRY@@PEAU_FDO_CONTEXT@@@Z
 *     ?DpiStartSuspendingAdapter@@YAEPEAU_FDO_CONTEXT@@@Z
 *     ?MonitorAdapterPowerChange@@YAJPEAXEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?PrepareToRemove@DXGADAPTER@@QEAAXXZ
 *     _guard_dispatch_icall
 *     DpiIsPowerRuntimeDStateTransition
 *     DpiRemoveAdapter
 *     DpiScheduleDelayedDevicePowerRequiredAtPassiveLevel
 *     DpiSetDevicePowerTransitionStateAtPassiveLevel
 *     DxgkAcquireAdapterCoreSync
 *     DxgkIsAdapterCoreSyncAcquired
 *     DxgkNotifySharedPowerGraphicsPowerTransition
 *     DxgkReleaseAdapterCoreSync
 *     DxgkResumeMemorySegments
 *     DxgkShutdownBootGraphics
 *     DxgkSuspendMemorySegments
 *     Feature_BoostPriorityOfPowerArbiterThread__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall DpiPowerArbiterThread(_QWORD *StartContext)
{
  __int64 v1; // rdi
  NTSTATUS v2; // esi
  NTSTATUS v3; // eax
  void *v4; // rax
  NTSTATUS v5; // eax
  struct _LIST_ENTRY *i; // rax
  char v7; // r12
  int Blink; // edx
  __int64 Blink_low; // r8
  GUID *v10; // r15
  bool v11; // bp
  bool v12; // bl
  int v13; // eax
  __int64 v14; // rcx
  int v15; // eax
  int v16; // eax
  __int64 v17; // rcx
  int v18; // eax
  int v19; // eax
  __int64 v20; // rbx
  int v21; // eax
  int v22; // eax
  char v23; // r14
  int v24; // eax
  int v25; // r14d
  struct _LIST_ENTRY *v26; // r13
  DXGADAPTER *v27; // rcx
  int v28; // edx
  PERESOURCE *v29; // rcx
  GUID *v30; // r8
  int v31; // r14d
  __int64 v32; // r8
  char IsPowerRuntimeDStateTransition; // r15
  int v34; // ebp
  int v35; // eax
  __int64 v36; // r8
  int v37; // eax
  DXGADAPTER **v38; // rbx
  __int64 v39; // rcx
  __int64 v40; // rdx
  int v41; // edx
  int v42; // eax
  int v43; // edx
  DXGADAPTER *v44; // rcx
  char started; // al
  __int64 v46; // r8
  __int64 v47; // rcx
  int v48; // edx
  __int64 v49; // rcx
  _BYTE v50[8]; // [rsp+30h] [rbp-68h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v51; // [rsp+38h] [rbp-60h]
  __int128 ProcessInformation; // [rsp+40h] [rbp-58h] BYREF
  __int128 v53; // [rsp+50h] [rbp-48h]
  __int128 v54; // [rsp+60h] [rbp-38h]

  v1 = StartContext[8];
  v2 = 0;
  *(_QWORD *)(v1 + 4096) = KeGetCurrentThread();
  if ( (unsigned int)Feature_BoostPriorityOfPowerArbiterThread__private_IsEnabledDeviceUsageNoInline() )
  {
    ProcessInformation = 0LL;
    v53 = 0LL;
    v54 = 0LL;
    v3 = ZwQueryInformationProcess(
           (HANDLE)0xFFFFFFFFFFFFFFFFLL,
           ProcessBasicInformation,
           &ProcessInformation,
           0x30u,
           0LL);
    v2 = v3;
    if ( v3 >= 0 )
    {
      if ( SDWORD2(v53) < 15 )
      {
        KeSetBasePriorityThread(KeGetCurrentThread(), 15 - DWORD2(v53));
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, v3);
      WdLogGlobalForLineNumber = 2020;
    }
  }
  if ( *(_DWORD *)(v1 + 4120) != 7 )
  {
    v4 = (void *)(v1 + 4072);
    while ( 1 )
    {
      v5 = KeWaitForSingleObject(v4, Executive, 0, 0, 0LL);
      v2 = v5;
      if ( !v5 )
      {
        break;
      }
      WdLogSingleEntry1(2LL, v5);
      WdLogGlobalForLineNumber = 2054;
LABEL_130:
      v4 = (void *)(v1 + 4072);
      if ( *(_DWORD *)(v1 + 4120) == 7 )
      {
        goto LABEL_131;
      }
    }
    for ( i = DpiGetPowerActionQueueEntry((KSPIN_LOCK *)v1); ; i = DpiGetPowerActionQueueEntry((KSPIN_LOCK *)v1) )
    {
      v26 = i;
      if ( !i )
      {
        goto LABEL_130;
      }
      v2 = 0;
      v7 = 0;
      v50[0] = 0;
      CDisplayScenarioContextScope::ContextScopeConstructor(
        (CDisplayScenarioContextScope *)v50,
        (const struct _GUID *)((char *)&i[4].Blink + 4),
        0x45u,
        0);
      Blink = (int)v26[2].Blink;
      Blink_low = LODWORD(v26[1].Blink);
      v10 = (GUID *)v51;
      v11 = Blink != 64;
      v12 = Blink != 64;
      if ( LODWORD(v26[1].Blink) != 1 )
      {
        break;
      }
      if ( ((*(_DWORD *)(v1 + 4120) - 1) & 0xFFFFFFFD) != 0 )
      {
        DxgkShutdownBootGraphics(0LL, 0);
        KeEnterCriticalRegion();
        ExAcquireResourceExclusiveLite((PERESOURCE)(v1 + 3928), 1u);
        ExReleaseResourceLite((PERESOURCE)(v1 + 3928));
        KeLeaveCriticalRegion();
        v37 = (int)v26[2].Blink;
        v38 = (DXGADAPTER **)(v1 + 4032);
        v39 = *(_QWORD *)(v1 + 4032);
        if ( (v37 & 0x40) != 0 )
        {
          DxgkAcquireAdapterCoreSync(v39, 4, v36);
          if ( !DxgkIsAdapterCoreSyncAcquired(*v38, 2) )
          {
            WdLogSingleEntry3(9LL, v1, 0LL, 0LL);
            WdLogGlobalForLineNumber = 2128;
            DpiSetDevicePowerTransitionStateAtPassiveLevel(v1, 0, 0);
            v2 = STATUS_UNSUCCESSFUL;
LABEL_94:
            v12 = v11;
            goto LABEL_126;
          }
          WdLogSingleEntry3(9LL, v1, 0LL, 0LL);
          WdLogGlobalForLineNumber = 2137;
        }
        else
        {
          v41 = 6;
          if ( (v37 & 0x98) == 0 )
          {
            v41 = 3;
          }
          DxgkAcquireAdapterCoreSync(v39, v41, v36);
        }
        if ( *(_DWORD *)(v1 + 284) == 1 )
        {
          LOBYTE(v40) = 1;
          MonitorAdapterPowerChange((PERESOURCE *)*v38, v40, v10);
          DmmAdapterPowerChange((PERESOURCE *)*v38, 1);
        }
        DmmResetModeState((PERESOURCE *)*v38, -1);
        v42 = (int)v26[2].Blink;
        if ( (v42 & 0x20) != 0 )
        {
          v43 = 4;
          goto LABEL_103;
        }
        if ( (v42 & 0x10) != 0 )
        {
          v43 = 3;
          goto LABEL_103;
        }
        if ( (v42 & 8) != 0 )
        {
          v43 = 2;
          goto LABEL_103;
        }
        if ( (v42 & 0x80u) != 0 )
        {
          v43 = 5;
LABEL_103:
          v44 = *v38;
LABEL_122:
          DXGADAPTER::ApplyCoreSyncAction((__int64)v44, v43);
LABEL_123:
          *(_DWORD *)(v1 + 4120) = 1;
          goto LABEL_94;
        }
        if ( (v42 & 0x40) == 0 )
        {
          v44 = *(DXGADAPTER **)(v1 + 4032);
          v43 = 1;
          goto LABEL_122;
        }
        WdLogSingleEntry3(9LL, v1, 1LL, 0LL);
        WdLogGlobalForLineNumber = 2202;
        if ( *(_BYTE *)(v1 + 5824) )
        {
          DxgkNotifySharedPowerGraphicsPowerTransition(*(__int64 **)(v1 + 4032), 4u, 1);
        }
        started = DpiStartSuspendingAdapter((KSPIN_LOCK *)v1);
        v47 = *(_QWORD *)(v1 + 4032);
        if ( started )
        {
          DXGADAPTER::ApplyCoreSyncAction(v47, 3);
          DpiFinishSuspendAdapter((struct _FDO_CONTEXT *)v1);
          if ( *(_DWORD *)(v1 + 4120) == 1 )
          {
            if ( *(_BYTE *)(v1 + 5824) )
            {
              DxgkNotifySharedPowerGraphicsPowerTransition(*(__int64 **)(v1 + 4032), 4u, 0);
            }
            goto LABEL_123;
          }
          WdLogSingleEntry3(9LL, v1, 0LL, 0LL);
          v47 = *(_QWORD *)(v1 + 4032);
          v48 = 5;
          WdLogGlobalForLineNumber = 2242;
        }
        else
        {
          v48 = 2;
        }
        DxgkReleaseAdapterCoreSync(v47, v48, v46);
        DpiSetDevicePowerTransitionStateAtPassiveLevel(v1, 0, 0);
        if ( *(_BYTE *)(v1 + 5824) )
        {
          DxgkNotifySharedPowerGraphicsPowerTransition(*(__int64 **)(v1 + 4032), 1u, 0);
        }
        goto LABEL_94;
      }
      if ( DpiIsPowerRuntimeDStateTransition(v1) )
      {
        DpiSetDevicePowerTransitionStateAtPassiveLevel(v49, 5, 0);
      }
LABEL_126:
      if ( v12 )
      {
        LODWORD(v26[4].Blink) = v2;
        KeSetEvent((PRKEVENT)&v26[3], 0, 0);
      }
      CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v50);
    }
    if ( LODWORD(v26[1].Blink) != 2 )
    {
      if ( LODWORD(v26[1].Blink) == 3 || LODWORD(v26[1].Blink) == 4 )
      {
        v25 = *(_DWORD *)(v1 + 4120);
        if ( v25 == 3 || !*(_QWORD *)(v1 + 4032) )
        {
          *(_DWORD *)(v1 + 4120) = 3;
          v23 = 0;
        }
        else
        {
          if ( (_DWORD)Blink_low == 4 )
          {
            KeClearEvent((PRKEVENT)(v1 + 4264));
            LODWORD(v26[4].Blink) = 0;
            v12 = 0;
            KeSetEvent((PRKEVENT)&v26[3], 0, 0);
            v26 = 0LL;
          }
          if ( v25 != 1 )
          {
            v2 = DxgkAcquireAdapterCoreSync(*(_QWORD *)(v1 + 4032), 3, Blink_low);
          }
          v27 = *(DXGADAPTER **)(v1 + 4032);
          if ( v27 )
          {
            DXGADAPTER::PrepareToRemove(v27);
          }
          if ( v25 != 1 )
          {
            v2 = DxgkReleaseAdapterCoreSync(*(_QWORD *)(v1 + 4032), 3, Blink_low);
          }
          if ( *(_QWORD *)(v1 + 488) )
          {
            KeSetEvent((PRKEVENT)(v1 + 4240), 0, 0);
            PoFxUnregisterDevice(*(POHANDLE *)(v1 + 488));
            *(_QWORD *)(*(_QWORD *)(v1 + 4032) + 3280LL) = 0LL;
            *(_QWORD *)(v1 + 488) = 0LL;
          }
          if ( v25 == 1 )
          {
            v28 = 5;
            if ( (*(_BYTE *)(v1 + 4040) & 0x18) == 0 && *(_BYTE *)(v1 + 1160) )
            {
              v28 = 2;
            }
            v2 = DxgkReleaseAdapterCoreSync(*(_QWORD *)(v1 + 4032), v28, Blink_low);
          }
          DpiRemoveAdapter(v1, *(_BYTE *)(v1 + 1160), *(_BYTE *)(v1 + 1161), 1);
          *(_DWORD *)(v1 + 4120) = 3;
          KeSetEvent((PRKEVENT)(v1 + 4264), 0, 0);
          v23 = 0;
        }
        goto LABEL_83;
      }
      if ( LODWORD(v26[1].Blink) != 5 )
      {
        if ( LODWORD(v26[1].Blink) == 6 )
        {
          v13 = *(_DWORD *)(v1 + 4124);
          if ( (v13 & 4) != 0 )
          {
            v14 = *(_QWORD *)(v1 + 3000);
            *(_DWORD *)(v1 + 4124) = v13 & 0xFFFFFFFB;
            v15 = (*(__int64 (__fastcall **)(__int64))(v1 + 3032))(v14);
            if ( v15 < 0 )
            {
              WdLogSingleEntry4(0LL, 275LL, 21LL, *(_QWORD *)(v1 + 3032), v15);
              WdLogGlobalForLineNumber = 2703;
            }
          }
          v16 = *(_DWORD *)(v1 + 4124);
          v17 = *(_QWORD *)(v1 + 4032);
          if ( (v16 & 1) != 0 )
          {
            *(_DWORD *)(v1 + 4124) = v16 & 0xFFFFFFFE;
            v18 = DxgkReleaseAdapterCoreSync(v17, 5, Blink_low);
            v2 = v18;
            if ( v18 < 0 )
            {
              WdLogSingleEntry3(0LL, 275LL, 21LL, v18);
              WdLogGlobalForLineNumber = 2724;
            }
          }
          else
          {
            v19 = DxgkResumeMemorySegments(v17);
            v2 = v19;
            v20 = v19;
            if ( v19 < 0 )
            {
              WdLogSingleEntry1(2LL, v19);
              WdLogGlobalForLineNumber = 2743;
            }
            if ( (*(_DWORD *)(v1 + 4124) & 2) == 0
              && (int)DxgkReleaseAdapterCoreSync(*(_QWORD *)(v1 + 4032), 2, Blink_low) < 0 )
            {
              WdLogSingleEntry3(0LL, 275LL, 21LL, v20);
              WdLogGlobalForLineNumber = 2767;
            }
            *(_DWORD *)(v1 + 4124) &= ~2u;
          }
          *(_DWORD *)(v1 + 4120) = 6;
          v12 = v11;
        }
        else
        {
          if ( LODWORD(v26[1].Blink) != 7 )
          {
            goto LABEL_126;
          }
          if ( *(_DWORD *)(v1 + 4120) == 1 )
          {
            v2 = DxgkReleaseAdapterCoreSync(*(_QWORD *)(v1 + 4032), 5, Blink_low);
          }
          *(_DWORD *)(v1 + 4120) = 7;
        }
        goto LABEL_82;
      }
      if ( (Blink & 1) != 0 )
      {
        DxgkAcquireAdapterCoreSync(*(_QWORD *)(v1 + 4032), 3, Blink_low);
        DXGADAPTER::ApplyCoreSyncAction(*(_QWORD *)(v1 + 4032), 1);
      }
      else
      {
        if ( (Blink & 2) != 0 )
        {
          goto LABEL_37;
        }
        v22 = DxgkAcquireAdapterCoreSync(*(_QWORD *)(v1 + 4032), 2, Blink_low);
        v2 = v22;
        if ( v22 < 0 )
        {
          WdLogSingleEntry1(2LL, v22);
          WdLogGlobalForLineNumber = 2613;
          goto LABEL_126;
        }
      }
      v7 = 1;
LABEL_37:
      if ( ((__int64)v26[2].Blink & 1) != 0 )
      {
        v23 = 0;
      }
      else
      {
        v21 = DxgkSuspendMemorySegments(*(_QWORD *)(v1 + 4032));
        v2 = v21;
        if ( v21 < 0 )
        {
          WdLogSingleEntry1(3LL, v21);
          WdLogGlobalForLineNumber = 2640;
LABEL_87:
          if ( v7 == 1 )
          {
            v35 = DxgkReleaseAdapterCoreSync(*(_QWORD *)(v1 + 4032), 5, Blink_low);
            if ( v35 < 0 )
            {
              WdLogSingleEntry3(0LL, 275LL, 21LL, v35);
              WdLogGlobalForLineNumber = 2843;
            }
          }
          goto LABEL_126;
        }
        v23 = 1;
      }
      if ( ((__int64)v26[2].Blink & 4) != 0 )
      {
        v24 = (*(__int64 (__fastcall **)(_QWORD))(v1 + 3024))(*(_QWORD *)(v1 + 3000));
        v2 = v24;
        if ( v24 < 0 )
        {
          WdLogSingleEntry2(2LL, *(_QWORD *)(v1 + 3024), v24);
          WdLogGlobalForLineNumber = 2663;
LABEL_84:
          if ( v23 == 1 )
          {
            v34 = DxgkResumeMemorySegments(*(_QWORD *)(v1 + 4032));
            if ( v34 < 0 )
            {
              WdLogSingleEntry1(2LL, v2);
              WdLogGlobalForLineNumber = 2823;
              v2 = v34;
            }
          }
          goto LABEL_87;
        }
      }
      *(_DWORD *)(v1 + 4120) = 5;
      *(_DWORD *)(v1 + 4124) |= LODWORD(v26[2].Blink);
LABEL_83:
      if ( v2 >= 0 )
      {
        goto LABEL_126;
      }
      goto LABEL_84;
    }
    if ( *(_DWORD *)(v1 + 4120) != 1 )
    {
      goto LABEL_126;
    }
    v29 = *(PERESOURCE **)(v1 + 4032);
    v30 = (GUID *)v51;
    *(_DWORD *)(v1 + 4120) = 2;
    v31 = (int)v26[2].Blink;
    MonitorAdapterPowerChange(v29, 0LL, v30);
    IsPowerRuntimeDStateTransition = DpiIsPowerRuntimeDStateTransition(v1);
    if ( IsPowerRuntimeDStateTransition )
    {
      if ( v31 != 64 )
      {
        WdLogSingleEntry3(9LL, v1, 0LL, 0LL);
        LODWORD(v26[4].Blink) = 0;
        WdLogGlobalForLineNumber = 2346;
        v12 = 0;
        KeSetEvent((PRKEVENT)&v26[3], 0, 0);
        v26 = 0LL;
        if ( *(_BYTE *)(v1 + 5824) )
        {
          DxgkNotifySharedPowerGraphicsPowerTransition(*(__int64 **)(v1 + 4032), 1u, 0);
        }
      }
    }
    v2 = DxgkReleaseAdapterCoreSync(*(_QWORD *)(v1 + 4032), 5, v32);
    if ( !IsPowerRuntimeDStateTransition )
    {
      goto LABEL_82;
    }
    if ( v31 == 64 )
    {
      DpiSetDevicePowerTransitionStateAtPassiveLevel(v1, 0, 0);
      if ( *(_BYTE *)(v1 + 5824) )
      {
        DxgkNotifySharedPowerGraphicsPowerTransition(*(__int64 **)(v1 + 4032), 1u, 0);
      }
      if ( !*(_BYTE *)(v1 + 4520) )
      {
        goto LABEL_80;
      }
      KeSetEvent((PRKEVENT)(v1 + 4240), 0, 0);
    }
    if ( *(_BYTE *)(v1 + 4520) )
    {
LABEL_81:
      DpiScheduleDelayedDevicePowerRequiredAtPassiveLevel(v1);
LABEL_82:
      v23 = 0;
      goto LABEL_83;
    }
LABEL_80:
    KeSetEvent((PRKEVENT)(v1 + 4240), 0, 0);
    goto LABEL_81;
  }
LABEL_131:
  PsTerminateSystemThread(v2);
}
