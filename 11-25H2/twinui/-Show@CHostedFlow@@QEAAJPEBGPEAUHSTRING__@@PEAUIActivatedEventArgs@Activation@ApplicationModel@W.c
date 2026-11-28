/*
 * XREFs of ?Show@CHostedFlow@@QEAAJPEBGPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIHostedFlyoutActivationInfo@Actions@56@@Z @ 0x180127680
 * Callers:
 *     ?Execute@CHostedFlyoutHandler@@UEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@@Z @ 0x180126C10 (-Execute@CHostedFlyoutHandler@@UEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@Applicati.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180013614 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x18004AFA4 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x1800BBE00 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??$As@UIDuiElementProvider@@@?$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDuiElementProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x180125D08 (--$As@UIDuiElementProvider@@@-$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QEBAJV-$C.c)
 *     ??$As@UIHostedApplicationBridgeWindow@@@?$ComPtr@UIHostedApplicationFrameWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@@Details@12@@Z @ 0x180125D58 (--$As@UIHostedApplicationBridgeWindow@@@-$ComPtr@UIHostedApplicationFrameWindow@@@WRL@Microsoft@.c)
 *     ??$AsWeak@VCHostedFlow@@@WRL@Microsoft@@YAJPEAVCHostedFlow@@PEAVWeakRef@01@@Z @ 0x180126030 (--$AsWeak@VCHostedFlow@@@WRL@Microsoft@@YAJPEAVCHostedFlow@@PEAVWeakRef@01@@Z.c)
 *     ?WinRtPlacementToFlyoutPlacement@@YA?AW4FLYOUT_PLACEMENT@@W4Placement@Popups@UI@Windows@@@Z @ 0x180127C28 (-WinRtPlacementToFlyoutPlacement@@YA-AW4FLYOUT_PLACEMENT@@W4Placement@Popups@UI@Windows@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CHostedFlow::Show(
        CHostedFlow *this,
        const WCHAR *a2,
        HSTRING a3,
        struct Windows::ApplicationModel::Activation::IActivatedEventArgs *a4,
        struct IUnknown *punk)
{
  int Window; // ebx
  __int64 *v10; // rax
  struct IUnknown v11; // rax
  struct IUnknown v12; // rax
  LPVOID v13; // rbx
  __int64 (__fastcall *v14)(LPVOID, HWND, _DWORD *, _QWORD, __int64, IUnknown **); // rdi
  unsigned int v15; // eax
  enum AgileReferenceOptions v16; // edx
  IUnknown *v17; // rbx
  ULONG (__cdecl *Release)(IUnknown *__hidden); // rdi
  PCWSTR StringRawBuffer; // rax
  __int64 *v20; // rax
  struct IUnknown v21; // rax
  IUnknown *v23; // [rsp+40h] [rbp-81h] BYREF
  IUnknown *punkSite; // [rsp+48h] [rbp-79h] BYREF
  int v25; // [rsp+50h] [rbp-71h] BYREF
  __int64 (__fastcall ***v26)(_QWORD, GUID *, __int64 *); // [rsp+58h] [rbp-69h] BYREF
  unsigned int v27; // [rsp+60h] [rbp-61h] BYREF
  LPVOID ppv; // [rsp+68h] [rbp-59h] BYREF
  tagRECT *p_Rect; // [rsp+70h] [rbp-51h] BYREF
  HWND hWnd; // [rsp+78h] [rbp-49h] BYREF
  DirectUI::Element *v31; // [rsp+80h] [rbp-41h] BYREF
  __int64 v32; // [rsp+88h] [rbp-39h] BYREF
  HWND phwnd; // [rsp+90h] [rbp-31h] BYREF
  __int128 v34; // [rsp+98h] [rbp-29h] BYREF
  tagRECT Rect; // [rsp+A8h] [rbp-19h] BYREF
  _DWORD v36[4]; // [rsp+B8h] [rbp-9h] BYREF

  Window = AgileGitPtr::Initialize(
             (CHostedFlow *)((char *)this + 80),
             (enum AgileReferenceOptions)a2,
             &GUID_d91c3051_7d72_4196_848a_3662d0d6d2d7,
             punk);
  if ( Window >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
    Window = CoCreateInstance(&CLSID_PopupWindowFactory, 0LL, 1u, &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, &ppv);
    if ( Window >= 0 )
    {
      Window = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 4096LL);
      if ( Window >= 0 )
      {
        v32 = 0LL;
        v10 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>(&v32);
        Window = SHCreateItemInKnownFolder(
                   &FOLDERID_AppsFolder,
                   0x4000u,
                   a2,
                   &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                   (void **)v10);
        if ( Window >= 0 )
        {
          v11.__vftable = punk->__vftable;
          v34 = 0LL;
          Window = ((__int64 (__fastcall *)(struct IUnknown *, __int128 *))v11.__vftable[2].QueryInterface)(punk, &v34);
          if ( Window >= 0 )
          {
            v12.__vftable = punk->__vftable;
            v27 = 0;
            Window = ((__int64 (__fastcall *)(struct IUnknown *, unsigned int *))v12.__vftable[2].AddRef)(punk, &v27);
            if ( Window >= 0 )
            {
              phwnd = 0LL;
              Window = IUnknown_GetWindow(punk, &phwnd);
              if ( Window >= 0 )
              {
                v13 = ppv;
                punkSite = 0LL;
                v36[0] = (int)*(float *)&v34;
                v36[1] = (int)*((float *)&v34 + 1);
                v36[2] = (int)(float)(*((float *)&v34 + 2) + *(float *)&v34);
                v36[3] = (int)(float)(*((float *)&v34 + 3) + *((float *)&v34 + 1));
                v14 = *(__int64 (__fastcall **)(LPVOID, HWND, _DWORD *, _QWORD, __int64, IUnknown **))(*(_QWORD *)ppv + 56LL);
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&punkSite);
                v15 = WinRtPlacementToFlyoutPlacement(v27);
                Window = v14(v13, phwnd, v36, v15, v32, &punkSite);
                if ( Window >= 0 )
                {
                  Window = AgileGitPtr::Initialize(
                             (CHostedFlow *)((char *)this + 88),
                             v16,
                             &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
                             punkSite);
                  if ( Window >= 0 )
                  {
                    Window = ((__int64 (__fastcall *)(struct IUnknown *, unsigned __int64))punk->__vftable[3].QueryInterface)(
                               punk,
                               ((unsigned __int64)this + 40) & -(__int64)(this != 0LL));
                    if ( Window >= 0 )
                    {
                      hWnd = 0LL;
                      Window = IUnknown_GetWindow(punkSite, &hWnd);
                      if ( Window >= 0 )
                      {
                        v23 = 0LL;
                        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
                        Window = CoCreateInstance(
                                   &CLSID_HostedApplicationActivationManager,
                                   0LL,
                                   1u,
                                   &GUID_723339a3_8745_47da_82bf_d5817c453f17,
                                   (LPVOID *)&v23);
                        if ( Window >= 0 )
                        {
                          Window = ((__int64 (__fastcall *)(IUnknown *, GUID *, HWND, __int64, int))v23->__vftable[1].QueryInterface)(
                                     v23,
                                     &GUID_NULL,
                                     hWnd,
                                     2LL,
                                     0x1000000);
                          if ( Window >= 0 )
                          {
                            Rect = 0LL;
                            GetWindowRect(hWnd, &Rect);
                            v26 = 0LL;
                            IUnknown_SetSite(v23, (IUnknown *)this + 2);
                            v17 = v23;
                            Release = v23->__vftable[1].Release;
                            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v26);
                            StringRawBuffer = WindowsGetStringRawBuffer(a3, 0LL);
                            Window = ((__int64 (__fastcall *)(IUnknown *, _QWORD, tagRECT *, const WCHAR *, PCWSTR, struct Windows::ApplicationModel::Activation::IActivatedEventArgs *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))Release)(
                                       v17,
                                       0LL,
                                       &Rect,
                                       a2,
                                       StringRawBuffer,
                                       a4,
                                       &v26);
                            IUnknown_SetSite(v23, 0LL);
                            if ( Window >= 0 )
                              Window = Microsoft::WRL::ComPtr<IHostedApplicationFrameWindow>::As<IHostedApplicationBridgeWindow>(
                                         &v26,
                                         (__int64 *)this + 13);
                            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v26);
                          }
                        }
                        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
                        if ( Window >= 0 )
                        {
                          *(_QWORD *)&Rect.left = 0LL;
                          p_Rect = &Rect;
                          v20 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&p_Rect);
                          Window = Microsoft::WRL::AsWeak<CHostedFlow>((__int64)this, v20);
                          if ( Window >= 0 )
                          {
                            Window = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 13) + 128LL))(
                                       *((_QWORD *)this + 13),
                                       *(_QWORD *)&Rect.left);
                            if ( Window >= 0 )
                            {
                              p_Rect = 0LL;
                              Window = Microsoft::WRL::ComPtr<IHostedApplicationBridgeWindow>::As<IDuiElementProvider>(
                                         (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 13,
                                         (__int64 *)&p_Rect);
                              if ( Window >= 0 )
                              {
                                v31 = 0LL;
                                Window = (*(__int64 (__fastcall **)(tagRECT *, DirectUI::Element **))(*(_QWORD *)&p_Rect->left + 24LL))(
                                           p_Rect,
                                           &v31);
                                if ( Window >= 0 )
                                {
                                  v21.__vftable = punk->__vftable;
                                  LODWORD(v26) = 0;
                                  LODWORD(v23) = 0;
                                  Window = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, IUnknown **))v21.__vftable[2].Release)(
                                             punk,
                                             &v26,
                                             &v23);
                                  if ( Window >= 0 )
                                  {
                                    v25 = 0;
                                    Window = GetScaleFactorForWindow(hWnd, &v25);
                                    if ( Window >= 0 )
                                    {
                                      Window = DirectUI::Element::SetWidth(
                                                 v31,
                                                 (int)(float)((float)((int)v26 * v25) / 100.0));
                                      if ( Window >= 0 )
                                      {
                                        Window = DirectUI::Element::SetHeight(
                                                   v31,
                                                   (int)(float)((float)((int)v23 * v25) / 100.0));
                                        if ( Window >= 0 )
                                        {
                                          Window = ((__int64 (__fastcall *)(IUnknown *, DirectUI::Element *))punkSite->__vftable[14].Release)(
                                                     punkSite,
                                                     v31);
                                          if ( Window >= 0 )
                                          {
                                            Window = ((__int64 (__fastcall *)(IUnknown *))punkSite->__vftable[11].AddRef)(punkSite);
                                            if ( Window >= 0 )
                                            {
                                              IUnknown_SetSite(*((IUnknown **)this + 13), punkSite);
                                              (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 13)
                                                                                             + 104LL))(
                                                *((_QWORD *)this + 13),
                                                0LL,
                                                0LL);
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&p_Rect);
                            }
                          }
                          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&Rect.left);
                        }
                      }
                    }
                  }
                }
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&punkSite);
              }
            }
          }
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v32);
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  }
  return (unsigned int)Window;
}
