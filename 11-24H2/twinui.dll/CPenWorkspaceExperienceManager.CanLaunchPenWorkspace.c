/*
 * XREFs of ?CanLaunchPenWorkspace@CPenWorkspaceExperienceManager@@AEBA_NXZ
 * Callers:
 *     ?Show@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z
 * Callees:
 *     ??$wnf_query_nothrow@K@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAKPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GetActivationManager@CPenWorkspaceExperienceManager@@CAJPEAPEAUIAboveLockActivationManager@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _anonymous_namespace_::GetExternalAppName
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
char __fastcall CPenWorkspaceExperienceManager::CanLaunchPenWorkspace(
        CPenWorkspaceExperienceManager *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  bool v5; // bl
  _QWORD v7[4]; // [rsp+20h] [rbp-20h] BYREF
  char v8; // [rsp+60h] [rbp+20h] BYREF
  int v9; // [rsp+68h] [rbp+28h] BYREF
  struct IAboveLockActivationManager *v10; // [rsp+70h] [rbp+30h] BYREF

  v5 = 0;
  if ( !*((_BYTE *)this + 448) )
  {
    return 1;
  }
  v9 = 0;
  v8 = 0;
  if ( (int)wil::wnf_query_nothrow<unsigned long>(&WNF_SHEL_ABOVE_LOCK_APP_ACTIVE, &v8, &v9, a4) < 0 || !v8 || !v9 )
  {
    return 1;
  }
  memset(v7, 0, 24);
  if ( (unsigned int)anonymous_namespace_::GetExternalAppName((__int64)v7) )
  {
LABEL_8:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v7);
    return 0;
  }
  v10 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  if ( (int)CPenWorkspaceExperienceManager::GetActivationManager(&v10) < 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    goto LABEL_8;
  }
  if ( (*(int (__fastcall **)(struct IAboveLockActivationManager *, _QWORD))(*(_QWORD *)v10 + 96LL))(v10, v7[0]) >= 0 )
  {
    v5 = *((_BYTE *)this + 624) == 0;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v7);
  return v5;
}
