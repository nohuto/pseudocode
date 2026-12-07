/*
 * XREFs of ?EnsureExclusiveMode@CAnalogCompositorManager@@AEAAJXZ
 * Callers:
 *     ?SetExclusiveViewImpl@CAnalogCompositorManager@@AEAAJI@Z
 * Callees:
 *     ??$to_abi@UITransitionAnimationVisualNative@@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@@winrt@@YAPEAUITransitionAnimationVisualNative@@PEBU?$producer_convert@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@UITransitionAnimationVisualNative@@X@impl@0@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAnalogCompositorManager::EnsureExclusiveMode(
        CAnalogCompositorManager *this,
        __int64 a2,
        __int64 a3)
{
  unsigned __int32 v3; // ebx
  __int64 v5; // rax
  __int64 (__fastcall *v6)(__int64, GUID *, __int64); // r9
  __int64 v7; // r10
  signed __int32 v8; // eax
  signed __int32 v9; // eax
  signed __int32 v10; // eax
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  v12 = 0LL;
  if ( !*(_QWORD *)this )
  {
    v5 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
           (__int64)&v12,
           *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6),
           a3,
           ***(_QWORD ***)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6) + 32LL));
    v8 = v6(v7, &GUID_ad9a1415_d7c0_48fe_810f_2cf1efa8f436, v5);
    v3 = v8;
    if ( v8 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0x71u, 0LL);
    }
    else
    {
      v9 = (*(__int64 (__fastcall **)(__int64, CAnalogCompositorManager *))(*(_QWORD *)v12 + 32LL))(v12, this);
      v3 = v9;
      if ( v9 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v9, 0x73u, 0LL);
      }
      else
      {
        v10 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance
                                                                + 6)
                                                              + 32LL)
                                                + 24LL))(*(_QWORD *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance
                                                                     + 6)
                                                                   + 32LL));
        v3 = v10;
        if ( v10 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v10, 0x75u, 0LL);
        }
      }
    }
    if ( v12 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
  }
  return v3;
}
