/*
 * XREFs of ?Package@?$consume_Windows_ApplicationModel_IAppInfo2@UAppInfo@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ
 * Callers:
 *     ?AddGameToMruList@BroadcastDVRComponent@@AEAAXPEAUBroadcastDVRActiveAppInfo@@@Z
 *     ?HasGamingAppCapability@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SA_NAEBUhstring@7@@Z
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::impl::consume_Windows_ApplicationModel_IAppInfo2<winrt::Windows::ApplicationModel::AppInfo>::Package(
        __int64 (__fastcall ****a1)(_QWORD, void *, __int64 *),
        struct IUnknown *a2,
        __int64 a3)
{
  __int64 (__fastcall ***v4)(_QWORD, void *, __int64 *); // rcx
  signed int v5; // eax
  __int64 v6; // rdi
  signed int v7; // eax
  __int64 v8; // r8
  unsigned int v10; // [rsp+28h] [rbp-18h] BYREF
  __int128 v11; // [rsp+30h] [rbp-10h]
  __int64 v12; // [rsp+60h] [rbp+20h] BYREF
  __int64 v13; // [rsp+70h] [rbp+30h] BYREF
  IUnknownVtbl *v14; // [rsp+78h] [rbp+38h] BYREF

  v14 = 0LL;
  v4 = *a1;
  if ( v4 )
  {
    v12 = 0LL;
    v5 = (**v4)(v4, &winrt::impl::guid_v<winrt::Windows::ApplicationModel::IAppInfo2>, &v12);
    v6 = v12;
    v13 = v12;
  }
  else
  {
    v5 = 0;
    v13 = 0LL;
    v6 = 0LL;
  }
  v10 = 0;
  v11 = 0LL;
  if ( v5 < 0 )
  {
    winrt::throw_hresult(v5, &v10, a3);
  }
  v10 = 0;
  v11 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64, IUnknownVtbl **, __int64))(*(_QWORD *)v6 + 48LL))(v6, &v14, a3);
  if ( v7 < 0 )
  {
    winrt::throw_hresult(v7, &v10, v8);
  }
  if ( v6 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v13);
  }
  a2->lpVtbl = v14;
  return &a2->lpVtbl;
}
