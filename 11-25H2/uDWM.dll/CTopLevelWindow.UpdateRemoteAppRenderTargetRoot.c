/*
 * XREFs of ?UpdateRemoteAppRenderTargetRoot@CTopLevelWindow@@QEAAJ_N@Z
 * Callers:
 *     ?CloakChange@CWindowList@@UEAAJPEAUIDwmWindow@@0_N@Z
 *     ?EnsureRemoteAppTarget@CTopLevelWindow@@QEAAJPEAVCWindowData@@@Z
 *     ?RestoreRemoteAppRenderTargetState@CWindowList@@AEAAJXZ
 *     ?StyleChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_RemoteAppRenderTargetRootReconnect@@@details@wil@@QEAA_NXZ
 *     ?IsWCOSContainer@@YA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CTopLevelWindow::UpdateRemoteAppRenderTargetRoot(CTopLevelWindow *this, char a2)
{
  unsigned __int32 v2; // ebx
  _QWORD *v3; // rsi
  CTopLevelWindow *v5; // rdi
  __int64 v6; // rcx
  signed __int32 v7; // eax
  signed __int32 v8; // eax
  signed __int32 v9; // eax

  v2 = 0;
  v3 = (_QWORD *)((char *)this + 824);
  v5 = this;
  if ( *((_QWORD *)this + 103) )
  {
    v6 = *((_QWORD *)this + 89);
    if ( v6 )
    {
      if ( *((int *)CDesktopManager::s_pDesktopManagerInstance + 8) >= 5 )
      {
        if ( *(_QWORD *)(v6 + 480) && IsWCOSContainer() )
        {
          v5 = *(CTopLevelWindow **)(*(_QWORD *)(*((_QWORD *)v5 + 89) + 480LL) + 24LL);
        }
        v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v3 + 24LL))(
               *v3,
               *(_QWORD *)(*((_QWORD *)v5 + 2) + 24LL));
        v2 = v7;
        if ( v7 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0x18D2u, 0LL);
        }
        else if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_RemoteAppRenderTargetRootReconnect>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_RemoteAppRenderTargetRootReconnect>::GetImpl'::`2'::impl) )
        {
          if ( a2 )
          {
            v8 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance
                                                                   + 6)
                                                                 + 32LL)
                                                   + 24LL))(*(_QWORD *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance
                                                                        + 6)
                                                                      + 32LL));
            v2 = v8;
            if ( v8 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0x18D8u, 0LL);
            }
          }
        }
        else
        {
          v9 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance
                                                                 + 6)
                                                               + 32LL)
                                                 + 24LL))(*(_QWORD *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance
                                                                      + 6)
                                                                    + 32LL));
          v2 = v9;
          if ( v9 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v9, 0x18DDu, 0LL);
          }
        }
      }
    }
  }
  return v2;
}
