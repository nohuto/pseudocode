/*
 * XREFs of ?SendDeferredInfoToAllWindows@CImmersiveWindowCollection@CImmersiveApp@@QEAA?AW4SEND_DEFERRED_INFO_RESULTS@12@XZ
 * Callers:
 *     ?_OnDeferredGhostBitsClear@CImmersiveWindowCollection@CImmersiveApp@@AEAAXXZ
 *     ?_UpdateApplication@CImmersiveApp@@AEAA?AW4UPDATE_APP_RESULT@1@PEAUIApplicationViewPosition@@QEBUAPPLICATION_VIEW_DATA_UPDATE@@W4POSITION_APP_WINDOWS@@@Z
 *     ?_UpdateZOrderActivation@CImmersiveWindowCollection@CImmersiveApp@@AEAAJ_K_N@Z
 *     ?GetWindowAndPrepareForActivation@CImmersiveApp@@UEAAJW4IAM_ACTIVATE_APPLICATION_OPTION@@PEAPEAUHWND__@@@Z
 *     ?HandleSessionIdleStateChanged@CImmersiveApp@@UEAAXW4SESSION_IDLE_STATE@@@Z
 *     ?OnFramePositionChanged@CImmersiveWindowCollection@CImmersiveApp@@QEAAJXZ
 *     ?SetApplicationWindow@CImmersiveApp@@UEAAJPEAUHWND__@@W4SET_APP_REQUEST_ORIGINATOR@@W4APP_TRANSITION_TYPE@@@Z
 *     ?UpdateWindowsWithNewInfo@CImmersiveWindowCollection@CImmersiveApp@@QEAA?AW4UPDATE_APP_RESULT@2@QEBUAPPLICATION_VIEW_DATA_UPDATE@@W4POSITION_APP_WINDOWS@@@Z
 * Callees:
 *     ?HasNewAppViewDataInfo@CAppLocalCache@CImmersiveWindowCollection@CImmersiveApp@@QEBA_NXZ
 *     ?HasNewPositionInfo@CAppLocalCache@CImmersiveWindowCollection@CImmersiveApp@@QEBA_NXZ
 *     ?IsDeferredPositionValid@CAppLocalCache@CImmersiveWindowCollection@CImmersiveApp@@QEBA_NXZ
 *     ?OnSizeChanged@CSplashScreen@@QEAAXPEBUtagRECT@@@Z
 *     ?SetPositionAndViewData@CTaskWindow@@UEAAJQEBUtagRECT@@QEBUAPPLICATION_VIEW_DATA@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0qq_EventWriteTransfer
 */

__int64 __fastcall CImmersiveApp::CImmersiveWindowCollection::SendDeferredInfoToAllWindows(__int64 a1)
{
  unsigned int v1; // esi
  RECT *v4; // rcx
  __int128 v5; // xmm0
  unsigned __int64 v6; // rdi
  __int128 v7; // xmm1
  CTaskWindow *v8; // rcx
  __int64 (__fastcall *v9)(CTaskWindow *, const struct tagRECT *const, const struct APPLICATION_VIEW_DATA *); // rax
  const struct tagRECT *v10; // rdx
  __int64 v11; // rcx
  int v12; // eax
  __int64 v13; // r8
  __int64 v14; // rcx
  unsigned int v15; // r14d
  __int64 v16; // r8
  __int128 v17; // xmm1
  __int64 v18; // xmm0_8
  int v19; // [rsp+30h] [rbp-98h] BYREF
  int v20; // [rsp+38h] [rbp-90h] BYREF
  unsigned int v21; // [rsp+40h] [rbp-88h] BYREF
  _OWORD v22[2]; // [rsp+48h] [rbp-80h] BYREF
  __int64 v23; // [rsp+68h] [rbp-60h]
  int v24; // [rsp+70h] [rbp-58h]
  _EVENT_DATA_DESCRIPTOR v25; // [rsp+78h] [rbp-50h] BYREF
  int *v26; // [rsp+88h] [rbp-40h]
  int v27; // [rsp+90h] [rbp-38h]
  int v28; // [rsp+94h] [rbp-34h]
  unsigned int *v29; // [rsp+98h] [rbp-30h]
  int v30; // [rsp+A0h] [rbp-28h]
  int v31; // [rsp+A4h] [rbp-24h]

  v1 = 0;
  if ( *(_QWORD *)(a1 + 168)
    && (CImmersiveApp::CImmersiveWindowCollection::CAppLocalCache::HasNewPositionInfo((RECT *)a1)
     || CImmersiveApp::CImmersiveWindowCollection::CAppLocalCache::HasNewAppViewDataInfo((CImmersiveApp::CImmersiveWindowCollection::CAppLocalCache *)a1))
    && CImmersiveApp::CImmersiveWindowCollection::CAppLocalCache::IsDeferredPositionValid((CImmersiveApp::CImmersiveWindowCollection::CAppLocalCache *)a1) )
  {
    v1 = 1;
    if ( CImmersiveApp::CImmersiveWindowCollection::CAppLocalCache::HasNewPositionInfo(v4) )
    {
      CSplashScreen::OnSizeChanged(*(CSplashScreen **)(a1 + 240), (const struct tagRECT *)(a1 + 16));
    }
    v5 = *(_OWORD *)(a1 + 72);
    v6 = 0LL;
    v7 = *(_OWORD *)(a1 + 88);
    v24 = *(_DWORD *)(a1 + 112);
    v22[0] = v5;
    v23 = *(_QWORD *)(a1 + 104);
    for ( v22[1] = v7; v6 < *(_QWORD *)(a1 + 168); ++v6 )
    {
      v8 = *(CTaskWindow **)(*(_QWORD *)(a1 + 160) + 8 * v6);
      v9 = *(__int64 (__fastcall **)(CTaskWindow *, const struct tagRECT *const, const struct APPLICATION_VIEW_DATA *))(*(_QWORD *)v8 + 64LL);
      v10 = (const struct tagRECT *)(a1 + 16);
      if ( v9 == CTaskWindow::SetPositionAndViewData )
      {
        CTaskWindow::SetPositionAndViewData(v8, v10, (const struct APPLICATION_VIEW_DATA *)v22);
      }
      else
      {
        v9(v8, v10, (const struct APPLICATION_VIEW_DATA *)v22);
      }
      if ( CImmersiveApp::CImmersiveWindowCollection::CAppLocalCache::HasNewPositionInfo((RECT *)a1) )
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
        {
          v11 = *(_QWORD *)(*(_QWORD *)(a1 + 160) + 8 * v6);
          v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 32LL))(v11);
          v28 = 0;
          v19 = v12;
          v27 = 4;
          v26 = &v19;
          McGenEventWrite_EventWriteTransfer(
            &MICROSOFT_TWINUI_PUBLISHER_Context,
            &WindowLayoutChange_Start,
            v13,
            2u,
            &v25);
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
          {
            v14 = *(_QWORD *)(*(_QWORD *)(a1 + 160) + 8 * v6);
            v15 = ~(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v14 + 32LL))(v14);
            if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
            {
              McTemplateU0qq_EventWriteTransfer(
                (unsigned int)Microsoft_Windows_Immersive_ShellEnableBits,
                &PerfTrack_ModernApp_ResizeVisibleComplete_Start,
                0LL,
                v15);
              if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
              {
                v20 = 0;
                v28 = 0;
                v31 = 0;
                v26 = &v20;
                v21 = v15;
                v29 = &v21;
                v27 = 4;
                v30 = 4;
                McGenEventWrite_EventWriteTransfer(
                  &MICROSOFT_TWINUI_PUBLISHER_Context,
                  &PerfTrack_ModernApp_ResizeResponsive_Start,
                  v16,
                  3u,
                  &v25);
              }
            }
          }
        }
      }
    }
    v17 = *(_OWORD *)(a1 + 88);
    *(_OWORD *)(a1 + 32) = *(_OWORD *)(a1 + 72);
    v18 = *(_QWORD *)(a1 + 104);
    *(_OWORD *)(a1 + 48) = v17;
    *(_QWORD *)(a1 + 64) = v18;
    CopyRect((LPRECT)a1, (const RECT *)(a1 + 16));
  }
  return v1;
}
