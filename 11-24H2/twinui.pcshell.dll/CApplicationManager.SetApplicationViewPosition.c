/*
 * XREFs of ?SetApplicationViewPosition@CApplicationManager@@UEAAJPEAUIImmersiveApplication@@PEAUIApplicationViewPosition@@W4SET_IMM_APP_POS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_FindFirstApplication@VCImmersiveAppFinderByApplication@@@CApplicationManager@@AEAAJAEBVCImmersiveAppFinderByApplication@@PEAPEAUIImmersiveApplicationInternal@@PEA_K@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetViewPosition@CImmersiveApp@@UEAAJPEAUIApplicationViewPosition@@PEBUAPPLICATION_VIEW_DATA_UPDATE@@PEAUIApplicationViewTitlebarConfiguration@@W4SET_IMM_APP_POS@@W4SESSION_IDLE_STATE@@PEAPEAXPEAUAPPLICATION_FRAME_CHROME_CHANGE_DATA@@W4APPLICATION_VIEW_CLOAK_TYPE@@W4ZBID@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CApplicationManager::SetApplicationViewPosition(
        __int64 a1,
        __int64 (__fastcall ***a2)(__int64 a1, int *a2, __int64 *a3),
        __int64 a3,
        unsigned int a4)
{
  int First; // r14d
  __int64 (__fastcall *v9)(__int64, __int64, __int128 *, volatile signed __int32 *, unsigned int, int, __int64, _QWORD *, unsigned int, int); // rax
  int v10; // eax
  __int64 (__fastcall *v11)(__int64, int *, __int64 *); // rbx
  __int64 v12; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  __int64 v15; // [rsp+90h] [rbp+30h] BYREF
  __int64 (__fastcall ***v16)(__int64, int *, __int64 *); // [rsp+98h] [rbp+38h] BYREF

  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v15 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  v16 = a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v16);
  First = CApplicationManager::_FindFirstApplication<CImmersiveAppFinderByApplication>(a1 - 216, &v16, &v15, 0LL);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v16);
  if ( First < 0 )
  {
    if ( !a3 && a4 == 2050 )
    {
      v11 = **a2;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      if ( (int)v11((__int64)a2, (int *)&GUID_c9301630_27da_428e_a432_0a5e49c0ffee, &v15) >= 0 )
      {
        First = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 600LL))(v15, 1LL);
      }
    }
  }
  else
  {
    v9 = *(__int64 (__fastcall **)(__int64, __int64, __int128 *, volatile signed __int32 *, unsigned int, int, __int64, _QWORD *, unsigned int, int))(*(_QWORD *)v15 + 256LL);
    if ( v9 == CImmersiveApp::SetViewPosition )
    {
      v10 = CImmersiveApp::SetViewPosition(v15, a3, 0LL, 0LL, a4, *(_DWORD *)(a1 + 744), 0LL, 0LL, 1u, 0);
    }
    else
    {
      v10 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))v9)(v15, a3, 0LL);
    }
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        4247LL,
        (__int64)"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
        (const char *)(unsigned int)v10);
    }
  }
  ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v12 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)First;
}
