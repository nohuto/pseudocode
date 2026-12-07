/*
 * XREFs of ?ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z
 * Callers:
 *     ?LaunchAppBelowLock@CPenWorkspaceExperienceManager@@AEAAJQEBG0@Z
 *     _lambda_f3e694d130d61bf79b541e0919729fbd_::operator()
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_45e028afa451403ab174d330af078cd5___::Run
 * Callees:
 *     ?ActivateApplicationForLaunchWithManager@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUISplashScreen@@PEAUHMONITOR__@@PEAK@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ActivateApplicationForLaunch(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        char *a3,
        int a4,
        LPVOID ppv,
        _DWORD *a6)
{
  _DWORD *v6; // rbx
  int v11; // edi
  LPVOID v12; // rcx
  __int64 v14; // [rsp+28h] [rbp-30h]
  __int64 v15; // [rsp+30h] [rbp-28h]

  v6 = a6;
  if ( a6 )
  {
    *a6 = 0;
  }
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  v11 = CoCreateInstance(&CLSID_ApplicationActivationManager, 0LL, 1u, &GUID_54e4c428_d1d4_47d4_ade6_46c829114a7d, &ppv);
  if ( v11 >= 0 )
  {
    LODWORD(a6) = 0;
    v11 = ActivateApplicationForLaunchWithManager((IUnknown *)ppv, a1, a2, a3, a4, v14, v15, &a6);
    if ( v11 >= 0 )
    {
      if ( v6 )
      {
        *v6 = (_DWORD)a6;
      }
    }
  }
  v12 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)v11;
}
