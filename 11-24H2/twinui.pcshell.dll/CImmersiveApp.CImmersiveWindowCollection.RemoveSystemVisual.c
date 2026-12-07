/*
 * XREFs of ?RemoveSystemVisual@CImmersiveWindowCollection@CImmersiveApp@@QEAAX_N@Z
 * Callers:
 *     ?_OnDeferredGhostBitsClear@CImmersiveWindowCollection@CImmersiveApp@@AEAAXXZ
 *     ?_UpdatePresentedWindow@CImmersiveApp@@AEAAXXZ
 *     ?DeleteWindow@CImmersiveWindowCollection@CImmersiveApp@@QEAAJAEBVCTaskWindowFinder@@PEA_NPEAPEAUITaskWindow@@@Z
 *     ?IncrementGhostAnimationWaitCountInternal@CImmersiveApp@@UEAAJI@Z
 *     ?OnViewReadinessChanged@CImmersiveWindowCollection@CImmersiveApp@@QEAAXPEAUHWND__@@_N@Z
 *     ?ProcessActivation@CImmersiveWindowCollection@CImmersiveApp@@QEAAJPEAUHWND__@@_NPEA_N@Z
 *     ?ReconcileVisibility@CImmersiveWindowCollection@CImmersiveApp@@QEAAJXZ
 *     ?SetViewPosition@CImmersiveApp@@UEAAJPEAUIApplicationViewPosition@@PEBUAPPLICATION_VIEW_DATA_UPDATE@@PEAUIApplicationViewTitlebarConfiguration@@W4SET_IMM_APP_POS@@W4SESSION_IDLE_STATE@@PEAPEAXPEAUAPPLICATION_FRAME_CHROME_CHANGE_DATA@@W4APPLICATION_VIEW_CLOAK_TYPE@@W4ZBID@@@Z
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?EnsurePositionOffsetAsync@CImmersiveWindowCollection@CImmersiveApp@@QEAAXXZ
 *     ?InternalAddRef@?$ComPtr@VCApplicationFrameWrapper@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@VCSplashScreen@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISplashScreen@Activation@ApplicationModel@Windows@@U4@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     ?SchedulePresentedWindowChanged@CImmersiveWindowCollection@CImmersiveApp@@QEAAXXZ
 *     ?SetSystemVisual@CFrameApplicationPresentation@@UEAAJW4FRAME_SYSTEM_VISUAL@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_Sd
 */

// Hidden C++ exception states: #wind=4
void __fastcall CImmersiveApp::CImmersiveWindowCollection::RemoveSystemVisual(
        CImmersiveApp::CImmersiveWindowCollection *this)
{
  __int64 v2; // rcx
  __int64 (__fastcall *v3)(__int64, int); // rax
  volatile int *v4; // rdx
  __int64 v5; // rdi
  signed __int64 v6; // rax
  signed __int64 v7; // rtt
  __int64 *v8; // rax
  __int64 *v9; // rbx
  __int64 v10; // r9
  int v11; // [rsp+20h] [rbp-18h]
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF
  __int64 v13; // [rsp+50h] [rbp+18h]
  __int64 *v14; // [rsp+58h] [rbp+20h]

  if ( (*(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 28LL) & 1) != 0
    && *(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 25LL) >= 4u )
  {
    v10 = *((_QWORD *)this + 19);
    v11 = *(_DWORD *)(v10 + 584);
    WPP_SF_Sd(
      *(_QWORD *)(*(_QWORD *)&WPP_GLOBAL_Control + 16LL),
      0x15u,
      &WPP_f26637f711bb32cbd25b0bd5f8e98646_Traceguids,
      *(const wchar_t **)(v10 + 576),
      v11);
  }
  if ( *((_DWORD *)this + 50) == 2 )
  {
    *((_DWORD *)this + 50) = 0;
  }
  if ( *((_QWORD *)this + 21) )
  {
    (*(void (__fastcall **)(_QWORD))(***((_QWORD ***)this + 20) + 72LL))(**((_QWORD **)this + 20));
  }
  v2 = *((_QWORD *)this + 18);
  v3 = *(__int64 (__fastcall **)(__int64, int))(*(_QWORD *)v2 + 48LL);
  if ( v3 == CFrameApplicationPresentation::SetSystemVisual )
  {
    CFrameApplicationPresentation::SetSystemVisual(v2, 0);
  }
  else
  {
    v3(v2, 0);
  }
  CImmersiveApp::CImmersiveWindowCollection::EnsurePositionOffsetAsync(this);
  CImmersiveApp::CImmersiveWindowCollection::SchedulePresentedWindowChanged(this);
  v5 = *((_QWORD *)this + 30);
  if ( *(_BYTE *)(v5 + 128) != 1 )
  {
    *(_BYTE *)(v5 + 128) = 1;
    v13 = v5;
    v6 = *(_QWORD *)(v5 + 64);
    while ( v6 >= 0 )
    {
      if ( (_DWORD)v6 != 0x7FFFFFFF )
      {
        v7 = v6;
        v6 = _InterlockedCompareExchange64((volatile signed __int64 *)(v5 + 64), v6 + 1, v6);
        if ( v7 != v6 )
        {
          continue;
        }
      }
      goto LABEL_13;
    }
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v6 + 16), v4);
LABEL_13:
    v12 = v5;
    Microsoft::WRL::ComPtr<CApplicationFrameWrapper>::InternalAddRef(&v12);
    v8 = (__int64 *)operator new(56LL, (const struct std::nothrow_t *)&std::nothrow);
    v9 = v8;
    if ( v8 )
    {
      Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>((__int64)v8);
      v9[6] = v5;
      Microsoft::WRL::ComPtr<CApplicationFrameWrapper>::InternalAddRef(v9 + 6);
      *v9 = (__int64)off_180794558;
      v9[1] = (__int64)&Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    }
    v14 = v9;
    if ( v9
      && (*(int (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(v5 + 120) + 232LL))(*(_QWORD *)(v5 + 120), v9) >= 0 )
    {
      *(_BYTE *)(v5 + 129) = 1;
    }
    if ( v9 )
    {
      (*(void (__fastcall **)(__int64 *))(*v9 + 16))(v9);
    }
    Microsoft::WRL::ComPtr<CSplashScreen>::InternalRelease(&v12);
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Activation::ISplashScreen,ISplashScreen,Microsoft::WRL::FtmBase>::Release(v5);
  }
}
