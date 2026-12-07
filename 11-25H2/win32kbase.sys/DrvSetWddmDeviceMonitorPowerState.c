/*
 * XREFs of DrvSetWddmDeviceMonitorPowerState
 * Callers:
 *     ?Win32kPnpNotify@@YAJPEAU_VIDEO_WIN32K_CALLBACKS_PARAMS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     DrvSetMonitorPowerState
 * Callees:
 *     ?GreDeviceIoControlImpl@@YAJPEAXK0K0KPEAKHH@Z
 *     __security_check_cookie
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     DrvDxgkLogCodePointPacket
 *     DrvDxgkReportMonitorPowerOff
 *     Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline
 *     GreDeleteFastMutex
 *     PALLOCMEM
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 *     UserDisableRecalc
 *     UserIsWddmConnectedSession
 *     UserResetMonitorPowerWaiterEvent
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetMonitorPowerWaiterEvent
 */

void __fastcall DrvSetWddmDeviceMonitorPowerState(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  char v6; // si
  __int64 v8; // r15
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rcx
  __int128 *v13; // rax
  __int64 v14; // r8
  __int64 v15; // rcx
  unsigned int v16; // ebx
  __int64 v17; // rcx
  char *v18; // rsi
  __int64 v19; // rbx
  unsigned int v20; // edi
  unsigned int i; // edx
  __int64 v22; // rdx
  void *v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rdx
  __int64 v29; // rcx
  unsigned int v30; // r14d
  char *v31; // rbx
  int v32; // eax
  int v33; // r15d
  __int64 UserSessionState; // rbx
  __int64 v35; // rax
  __int64 v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // r8
  __int64 j; // rbx
  __int64 k; // rax
  int v41; // eax
  int v42; // edi
  unsigned int v43; // [rsp+50h] [rbp-19h] BYREF
  char v44; // [rsp+58h] [rbp-11h]
  __int128 *v45; // [rsp+60h] [rbp-9h] BYREF
  int InputBuffer; // [rsp+68h] [rbp-1h] BYREF
  __int128 v47; // [rsp+6Ch] [rbp+3h]

  v4 = (int)a2;
  v43 = 0;
  v6 = a3;
  v8 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  if ( (unsigned int)UserIsWddmConnectedSession(v10, v9, v11) )
  {
    if ( (unsigned int)Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline()
      && (_DWORD)v4 == 4
      && (unsigned __int8)DrvDxgkReportMonitorPowerOff(v12) )
    {
      UserDisableRecalc(0);
    }
    v44 = 0;
    v13 = 0LL;
    v45 = 0LL;
    if ( a4 )
    {
      v44 = DisplayScenarioContextFindAndAddRef(a4, (__int64)&v45);
      v13 = v45;
    }
    InputBuffer = v4;
    v47 = 0LL;
    if ( v13 )
    {
      v47 = *v13;
    }
    else
    {
      v47 = 0LL;
    }
    WdLogSingleEntry2(5LL, a1, v4);
    WdLogGlobalForLineNumber = 7221;
    if ( !v6 )
    {
      v15 = *(_QWORD *)(v8 + 1096);
      v16 = 0;
      while ( v15 )
      {
        if ( (*(_DWORD *)(v15 + 160) & 0x800000) != 0 && *(_QWORD *)(v15 + 224) && (!a1 || *(_QWORD *)(v15 + 144) == a1) )
        {
          ++v16;
        }
        v15 = *(_QWORD *)(v15 + 128);
      }
      v18 = (char *)PALLOCMEM(24 * v16, 1886221383LL, v14);
      if ( v18 )
      {
        v19 = *(_QWORD *)(v8 + 1096);
        v20 = 0;
        while ( v19 )
        {
          if ( (*(_DWORD *)(v19 + 160) & 0x800000) != 0
            && *(_QWORD *)(v19 + 224)
            && (!a1 || *(_QWORD *)(v19 + 144) == a1) )
          {
            for ( i = 0; i < v20; ++i )
            {
              v17 = 3LL * i;
              if ( *(_QWORD *)&v18[24 * i + 16] == *(_QWORD *)(v19 + 144) )
              {
                break;
              }
            }
            if ( v20 == i )
            {
              v22 = 3LL * v20;
              *(_QWORD *)&v18[8 * v22] = *(_QWORD *)(v19 + 136);
              v23 = *(void **)(v19 + 224);
              *(_QWORD *)&v18[8 * v22 + 8] = v23;
              *(_QWORD *)&v18[8 * v22 + 16] = *(_QWORD *)(v19 + 144);
              ObfReferenceObject(v23);
              ++v20;
            }
          }
          v19 = *(_QWORD *)(v19 + 128);
        }
        UserResetMonitorPowerWaiterEvent(v17);
        *(_BYTE *)(W32GetUserGdiSessionState(v24) + 1) = 1;
        UserSessionSwitchLeaveCritWithNonPaged(v26, v25, v27);
        v30 = 0;
        if ( v20 )
        {
          v31 = v18;
          do
          {
            DrvDxgkLogCodePointPacket(90LL, v30, v20, 0);
            v32 = GreDeviceIoControlImpl(*(PDEVICE_OBJECT *)v31, 0x23200Fu, &InputBuffer, 0x14u, 0LL, 0, &v43, 1u, 1);
            v33 = v32;
            if ( v32 < 0 )
            {
              WdLogSingleEntry2(2LL, *(_QWORD *)v31, v32);
              WdLogGlobalForLineNumber = 7342;
            }
            ObfDereferenceObject(*((PVOID *)v31 + 1));
            DrvDxgkLogCodePointPacket(91LL, v33, 0, 0);
            ++v30;
            v31 += 24;
          }
          while ( v30 < v20 );
        }
        UserSessionState = W32GetUserSessionState(v29, v28);
        v35 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
                (struct _FAST_ERESOURCE **)UserSessionState,
                1,
                0,
                (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
        *(_QWORD *)(UserSessionState + 16) = v35;
        if ( v35 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v35) )
        {
          DestroySharedUserCritDeferredUnlockList(UserSessionState + 20872, v37, v38);
          DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
          DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
        }
        *(_BYTE *)(W32GetUserGdiSessionState(v36) + 1) = 0;
        UserSetMonitorPowerWaiterEvent(0LL, 0);
        GreDeleteFastMutex(v18);
LABEL_58:
        if ( v44 )
        {
          DisplayScenarioContextRelease((__int64)&v45);
        }
        return;
      }
      WdLogSingleEntry1(6LL, v16);
      WdLogGlobalForLineNumber = 7374;
    }
    for ( j = *(_QWORD *)(v8 + 1096); j; j = *(_QWORD *)(j + 128) )
    {
      if ( (*(_DWORD *)(j + 160) & 0x800000) != 0 && *(_QWORD *)(j + 136) && (!a1 || *(_QWORD *)(j + 144) == a1) )
      {
        for ( k = *(_QWORD *)(v8 + 1096); k; k = *(_QWORD *)(k + 128) )
        {
          if ( *(_QWORD *)(k + 144) == *(_QWORD *)(j + 144) )
          {
            break;
          }
        }
        if ( k == j )
        {
          DrvDxgkLogCodePointPacket(90LL, 0, 0, 0);
          v41 = GreDeviceIoControlImpl(
                  *(PDEVICE_OBJECT *)(j + 136),
                  0x23200Fu,
                  &InputBuffer,
                  0x14u,
                  0LL,
                  0,
                  &v43,
                  1u,
                  1);
          v42 = v41;
          if ( v41 < 0 )
          {
            WdLogSingleEntry2(2LL, j, v41);
            WdLogGlobalForLineNumber = 7430;
          }
          DrvDxgkLogCodePointPacket(91LL, v42, 0, 0);
        }
      }
    }
    WdLogSingleEntry0(5LL);
    WdLogGlobalForLineNumber = 7438;
    goto LABEL_58;
  }
}
