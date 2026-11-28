/*
 * XREFs of ?InitializeDashboard@DefenderHero@WindowsDefender@SystemSettings@@AEAAJAEAV?$ComPtr@UIDashboard@@@WRL@Microsoft@@AEAV?$ComPtr@UIManagementShield@@@56@@Z @ 0x1801F23F0
 * Callers:
 *     ?Evaluate@DefenderHero@WindowsDefender@SystemSettings@@IEAAJXZ @ 0x1801F1F54 (-Evaluate@DefenderHero@WindowsDefender@SystemSettings@@IEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800240FC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::WindowsDefender::DefenderHero::InitializeDashboard(
        IUnknown *a1,
        __int64 *a2,
        __int64 *a3)
{
  HRESULT Instance; // eax
  wil::details::in1diag3 *v6; // rcx
  __int64 v7; // rdx
  HRESULT v8; // eax
  wil::details::in1diag3 *v9; // rcx
  __int64 v10; // rdx
  IUnknown *v11; // rbx
  IUnknown *v12; // rbx
  __int64 v14[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  IUnknown *pProxy; // [rsp+70h] [rbp+20h] BYREF
  IUnknown *ppv; // [rsp+88h] [rbp+38h] BYREF

  pProxy = a1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a3);
  pProxy = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pProxy);
  Instance = CoCreateInstance(&CLSID_Dashboard, 0LL, 4u, &GUID_d71bece8_17b8_4636_832c_d010d4f847f7, (LPVOID *)&pProxy);
  v6 = retaddr;
  if ( Instance >= 0 )
  {
    Instance = CoSetProxyBlanket(pProxy, 0xFFFFFFFF, 0xFFFFFFFF, (OLECHAR *)0xFFFFFFFFFFFFFFFFLL, 2u, 3u, 0LL, 0x20u);
    v6 = retaddr;
    if ( Instance < 0 )
    {
      v7 = 40LL;
      goto LABEL_3;
    }
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v8 = CoCreateInstance(&CLSID_ManagementShield, 0LL, 4u, &GUID_dfd80d65_d501_43b2_a8ff_86617bd81ea7, (LPVOID *)&ppv);
    v9 = retaddr;
    if ( v8 >= 0 )
    {
      v8 = CoSetProxyBlanket(ppv, 0xFFFFFFFF, 0xFFFFFFFF, (OLECHAR *)0xFFFFFFFFFFFFFFFFLL, 2u, 3u, 0LL, 0x20u);
      v9 = retaddr;
      if ( v8 >= 0 )
      {
        v11 = pProxy;
        if ( (IUnknown *)*a2 != pProxy )
        {
          if ( pProxy )
            ((void (__fastcall *)(IUnknown *))pProxy->AddRef)(pProxy);
          v14[0] = *a2;
          *a2 = (__int64)v11;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v14);
        }
        v12 = ppv;
        if ( (IUnknown *)*a3 != ppv )
        {
          if ( ppv )
            ((void (__fastcall *)(IUnknown *))ppv->AddRef)(ppv);
          v14[0] = *a3;
          *a3 = (__int64)v12;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v14);
        }
        goto LABEL_19;
      }
      v10 = 57LL;
    }
    else
    {
      v10 = 46LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v9,
      (void *)v10,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\defenderhero.cpp",
      (const char *)(unsigned int)v8);
LABEL_19:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    goto LABEL_20;
  }
  v7 = 29LL;
LABEL_3:
  wil::details::in1diag3::_Log_Hr(
    v6,
    (void *)v7,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\defenderhero.cpp",
    (const char *)(unsigned int)Instance);
LABEL_20:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pProxy);
  return 0LL;
}
