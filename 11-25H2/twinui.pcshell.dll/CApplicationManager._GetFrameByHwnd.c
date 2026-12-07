/*
 * XREFs of ?_GetFrameByHwnd@CApplicationManager@@AEAAJPEAUHWND__@@PEAPEAUIApplicationFrameProxy@@@Z
 * Callers:
 *     ?OnDesiredTitlebarOverlayStateUpdated@CApplicationManager@@UEAAJPEAUHWND__@@@Z
 *     ?OnTitleBarColorUpdated@CApplicationManager@@UEAAJPEAUHWND__@@@Z
 *     ?OnTitleBarDrawnByAppUpdated@CApplicationManager@@UEAAJPEAUHWND__@@@Z
 *     ?OnTitleBarHitTestVisualUpdated@CApplicationManager@@UEAAJPEAUHWND__@@@Z
 *     ?OnTitleBarIconUpdated@CApplicationManager@@UEAAJPEAUHWND__@@PEAXK@Z
 * Callees:
 *     ??$GetAppPosition@VCImmersiveAppFinderByHwnd@@@?$CActivationBasedCollection@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@@QEBAJAEBVCImmersiveAppFinderByHwnd@@_KPEA_K@Z
 *     ?GetFrameInternal@CImmersiveApp@@UEAAJPEAPEAUIApplicationFrameProxy@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CApplicationManager::_GetFrameByHwnd(
        CApplicationManager *this,
        __int64 a2,
        struct IApplicationFrameProxy **a3)
{
  int App; // ebx
  _QWORD *v7; // r8
  __int64 (__fastcall ***v8)(_QWORD, GUID *, CImmersiveApp **); // rcx
  __int64 (__fastcall *v9)(CImmersiveApp *, struct IApplicationFrameProxy **); // rax
  int FrameInternal; // eax
  CImmersiveApp *v11; // rcx
  __int64 v13; // [rsp+20h] [rbp-10h] BYREF
  int v14; // [rsp+28h] [rbp-8h]
  CImmersiveApp *v15; // [rsp+50h] [rbp+20h] BYREF
  unsigned __int64 v16; // [rsp+60h] [rbp+30h] BYREF

  App = -2147467261;
  *a3 = 0LL;
  if ( *((_QWORD *)this + 76) )
  {
    v15 = 0LL;
    AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    v13 = a2;
    v14 = 0;
    v15 = 0LL;
    v16 = 0LL;
    App = CActivationBasedCollection<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>>::GetAppPosition<CImmersiveAppFinderByHwnd>(
            (__int64)this + 624,
            &v13,
            v7,
            &v16);
    if ( App >= 0 )
    {
      v8 = *(__int64 (__fastcall ****)(_QWORD, GUID *, CImmersiveApp **))(*((_QWORD *)this + 79) + 8 * v16);
      App = (**v8)(v8, &GUID_c9301630_27da_428e_a432_0a5e49c0ffee, &v15);
    }
    if ( App >= 0 )
    {
      v9 = *(__int64 (__fastcall **)(CImmersiveApp *, struct IApplicationFrameProxy **))(*(_QWORD *)v15 + 496LL);
      if ( v9 == CImmersiveApp::GetFrameInternal )
      {
        FrameInternal = CImmersiveApp::GetFrameInternal(v15, a3);
      }
      else
      {
        FrameInternal = v9(v15, a3);
      }
      App = FrameInternal;
    }
    ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
    v11 = v15;
    if ( v15 )
    {
      v15 = 0LL;
      (*(void (__fastcall **)(CImmersiveApp *))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  return (unsigned int)App;
}
