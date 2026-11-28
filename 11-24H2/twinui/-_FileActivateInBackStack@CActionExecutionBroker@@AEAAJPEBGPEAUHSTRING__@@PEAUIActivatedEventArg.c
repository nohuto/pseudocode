/*
 * XREFs of ?_FileActivateInBackStack@CActionExecutionBroker@@AEAAJPEBGPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@@Z @ 0x18012464C
 * Callers:
 *     ?_ExecuteAction@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@0@Z @ 0x18012407C (-_ExecuteAction@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180025140 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18002F990 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18004E82C (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComP.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800799E0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ??$MakeAndInitialize@VCImmersiveWindowFactory@@UICoreWindowFactory@Core@UI@Windows@@$$V@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UICoreWindowFactory@Core@UI@Windows@@@WRL@Microsoft@@@012@@Z @ 0x180123344 (--$MakeAndInitialize@VCImmersiveWindowFactory@@UICoreWindowFactory@Core@UI@Windows@_ea_180123344.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CActionExecutionBroker::_FileActivateInBackStack(
        CActionExecutionBroker *this,
        IUnknown *a2,
        HSTRING a3,
        struct Windows::ApplicationModel::Activation::IActivatedEventArgs *a4,
        IUnknown *punk)
{
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rbx
  int Instance; // ebx
  unsigned int v9; // r8d
  __int64 *v10; // rax
  IUnknown *v11; // rbx
  IUnknown_vtbl *v12; // rax
  ULONG (__cdecl *AddRef)(IUnknown *__hidden); // rdi
  IUnknown *pUnk; // [rsp+40h] [rbp-41h] BYREF
  unsigned int v16; // [rsp+48h] [rbp-39h] BYREF
  IUnknown *punkSite; // [rsp+50h] [rbp-31h] BYREF
  __int64 v18; // [rsp+58h] [rbp-29h] BYREF
  __int64 v19; // [rsp+60h] [rbp-21h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp-19h] BYREF
  __int64 v21; // [rsp+80h] [rbp-1h]
  HSTRING_HEADER v22; // [rsp+88h] [rbp+7h] BYREF
  __int64 v23; // [rsp+A0h] [rbp+1Fh]

  v18 = 0LL;
  punkSite = a2;
  QueryInterface = punk->QueryInterface;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
  Instance = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))QueryInterface)(
               punk,
               &GUID_af5ae8ee_e466_4676_8872_4b05ab0fbd58,
               &v18);
  if ( Instance >= 0 )
  {
    pUnk = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pUnk);
    Instance = CoCreateInstance(
                 &CLSID_ApplicationActivationManager,
                 0LL,
                 1u,
                 &GUID_54e4c428_d1d4_47d4_ade6_46c829114a7d,
                 (LPVOID *)&pUnk);
    if ( Instance >= 0 )
    {
      CoAllowSetForegroundWindow(pUnk, 0LL);
      v19 = 0LL;
      Instance = Microsoft::WRL::Details::MakeAndInitialize<CImmersiveWindowFactory,Windows::UI::Core::ICoreWindowFactory,>(&v19);
      if ( Instance >= 0 )
      {
        Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v22, (const WCHAR **)&punkSite, v9);
        Instance = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v18 + 48LL))(v18, v23);
        if ( Instance >= 0 )
        {
          punkSite = 0LL;
          v10 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IClassFactory>>((__int64 *)&punkSite);
          IUnknown_GetSite(punk, &GUID_00000000_0000_0000_c000_000000000046, (void **)v10);
          IUnknown_SetSite(pUnk, punkSite);
          v11 = pUnk;
          v16 = 0;
          v12 = pUnk->__vftable;
          v21 = 0LL;
          AddRef = v12[1].AddRef;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.File", 0xDu, 0xCu);
          Instance = ((__int64 (__fastcall *)(IUnknown *, HSTRING, __int64, __int64, struct Windows::ApplicationModel::Activation::IActivatedEventArgs *, int, unsigned int *))AddRef)(
                       v11,
                       a3,
                       v19,
                       v21,
                       a4,
                       0x1000000,
                       &v16);
          IUnknown_SetSite(pUnk, 0LL);
          if ( Instance >= 0 )
            Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD))punk->__vftable[2].QueryInterface)(punk, v16);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punkSite);
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pUnk);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
  return (unsigned int)Instance;
}
