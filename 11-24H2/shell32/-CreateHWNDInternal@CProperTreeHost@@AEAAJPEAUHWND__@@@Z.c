/*
 * XREFs of ?CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x1801BC994
 * Callers:
 *     ?CreateHWND@CProperTreeHost@@EEAAPEAUHWND__@@PEAU2@@Z @ 0x1801BC970 (-CreateHWND@CProperTreeHost@@EEAAPEAUHWND__@@PEAU2@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_RefreshCompColorSetting@CProperTreeHost@@AEAAXXZ @ 0x180107E0C (-_RefreshCompColorSetting@CProperTreeHost@@AEAAXXZ.c)
 *     ?SetupPinnedImageList@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x180145A84 (-SetupPinnedImageList@CProperTreeHost@@AEAAJPEAUHWND__@@@Z.c)
 *     ?UpdateFadingExpandoStyle@CProperTreeHost@@AEAAXXZ @ 0x18014E9BC (-UpdateFadingExpandoStyle@CProperTreeHost@@AEAAXXZ.c)
 *     ?_SetPositioningValues@CProperTreeHost@@AEAAJXZ @ 0x18014EA6C (-_SetPositioningValues@CProperTreeHost@@AEAAJXZ.c)
 *     ?_SetColors@CProperTreeHost@@AEAAXXZ @ 0x1801A6794 (-_SetColors@CProperTreeHost@@AEAAXXZ.c)
 *     ??$Make@VCImmersiveContextMenuOwnerDrawHelper@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCImmersiveContextMenuOwnerDrawHelper@@@12@XZ @ 0x1801BE33C (--$Make@VCImmersiveContextMenuOwnerDrawHelper@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCImmers.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60998121@@@details@wil@@QEAA_NXZ @ 0x1802030E0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_60998121@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CProperTreeHost::CreateHWNDInternal(CProperTreeHost *this, HWND a2)
{
  HWND *v4; // r12
  IUnknown **v5; // r14
  IUnknown *v6; // rax
  IUnknown *v7; // rdi
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  int v9; // eax
  HRESULT Instance; // ebx
  __int64 v11; // rdx
  __int64 v12; // rdx
  int SystemMetrics; // eax
  IUnknown *v14; // rdi
  HRESULT (__stdcall *v15)(IUnknown *, const IID *const, void **); // rbx
  int v16; // eax
  __int64 v17; // r9
  __int64 v18; // rdx
  __int64 *v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v24; // [rsp+30h] [rbp-20h] BYREF
  __int64 v25; // [rsp+38h] [rbp-18h] BYREF
  __int64 v26; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  *((_QWORD *)this + 51) = a2;
  v4 = (HWND *)((char *)this + 400);
  *((_QWORD *)this + 50) = 0LL;
  v5 = (IUnknown **)((char *)this + 416);
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_60998121>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_60998121>::GetImpl'::`2'::impl) )
  {
    Instance = CoCreateInstance(
                 &CLSID_NamespaceTreeControl,
                 0LL,
                 1u,
                 &GUID_7cc7aed8_290e_49bc_8945_c1401cc9306c,
                 (LPVOID *)this + 52);
    if ( Instance < 0 )
    {
      v12 = 567LL;
      goto LABEL_8;
    }
LABEL_4:
    CProperTreeHost::_RefreshCompColorSetting(this);
    v26 = 0LL;
    v7 = *v5;
    QueryInterface = (*v5)->lpVtbl->QueryInterface;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    v9 = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))QueryInterface)(
           v7,
           &GUID_536e14ed_11f6_02db_49b8_63d48565d0ce,
           &v26);
    Instance = v9;
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v26 + 24LL))(v26, 14LL);
      Instance = v9;
      if ( v9 >= 0 )
      {
        v9 = ((__int64 (__fastcall *)(IUnknown *, HWND, _QWORD, __int64))(*v5)->lpVtbl[1].QueryInterface)(
               *v5,
               a2,
               0LL,
               268437193LL);
        Instance = v9;
        if ( v9 >= 0 )
        {
          SystemMetrics = GetSystemMetrics(4096);
          v9 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, _QWORD))(*v5)->lpVtbl[8].QueryInterface)(
                 *v5,
                 55 - (unsigned int)(SystemMetrics != 0),
                 55 - (unsigned int)(SystemMetrics != 0));
          Instance = v9;
          if ( v9 >= 0 )
          {
            v9 = CProperTreeHost::_SetPositioningValues(this);
            Instance = v9;
            if ( v9 >= 0 )
            {
              v9 = ((__int64 (__fastcall *)(IUnknown *, unsigned __int64, char *))(*v5)->lpVtbl[1].AddRef)(
                     *v5,
                     ((unsigned __int64)this + 336) & -(__int64)(this != 0LL),
                     (char *)this + 432);
              Instance = v9;
              if ( v9 >= 0 )
              {
                v9 = CProperTreeHost::SetupPinnedImageList(this, a2);
                Instance = v9;
                if ( v9 >= 0 )
                {
                  CProperTreeHost::_SetColors(this);
                  IUnknown_GetWindow(*v5, v4);
                  CProperTreeHost::UpdateFadingExpandoStyle(this);
                  v25 = 0LL;
                  v14 = *v5;
                  v15 = (*v5)->lpVtbl->QueryInterface;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
                  v16 = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))v15)(
                          v14,
                          &GUID_bc42e041_204e_2427_8668_17a000d808e1,
                          &v25);
                  Instance = v16;
                  if ( v16 >= 0 )
                  {
                    v19 = (__int64 *)Microsoft::WRL::Details::Make<CImmersiveContextMenuOwnerDrawHelper,>(&v24);
                    v20 = *v19;
                    *v19 = 0LL;
                    v21 = *((_QWORD *)this + 64);
                    *((_QWORD *)this + 64) = v20;
                    if ( v21 )
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
                    v22 = v24;
                    if ( v24 )
                    {
                      v24 = 0LL;
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
                    }
                    if ( *((_QWORD *)this + 64) )
                    {
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 24LL))(v25);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
                      Instance = 0;
                      goto LABEL_34;
                    }
                    Instance = -2147024882;
                    v17 = 2147942414LL;
                    v18 = 596LL;
                  }
                  else
                  {
                    v17 = (unsigned int)v16;
                    v18 = 594LL;
                  }
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)v18,
                    (int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
                    (const char *)v17);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
LABEL_34:
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
                  return (unsigned int)Instance;
                }
                v11 = 588LL;
              }
              else
              {
                v11 = 587LL;
              }
            }
            else
            {
              v11 = 586LL;
            }
          }
          else
          {
            v11 = 585LL;
          }
        }
        else
        {
          v11 = 579LL;
        }
      }
      else
      {
        v11 = 576LL;
      }
    }
    else
    {
      v11 = 575LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_34;
  }
  v6 = (IUnknown *)*((_QWORD *)this + 84);
  if ( v6 )
  {
    *((_QWORD *)this + 84) = 0LL;
    *v5 = v6;
    goto LABEL_4;
  }
  Instance = CoCreateInstance(
               &CLSID_NamespaceTreeControl,
               0LL,
               1u,
               &GUID_7cc7aed8_290e_49bc_8945_c1401cc9306c,
               (LPVOID *)this + 52);
  if ( Instance >= 0 )
    goto LABEL_4;
  v12 = 562LL;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
    (const char *)(unsigned int)Instance);
  return (unsigned int)Instance;
}
