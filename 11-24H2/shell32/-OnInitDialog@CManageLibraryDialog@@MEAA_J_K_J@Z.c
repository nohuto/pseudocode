/*
 * XREFs of ?OnInitDialog@CManageLibraryDialog@@MEAA_J_K_J@Z @ 0x1803841B0
 * Callers:
 *     ?s_DialogProc@CManageLibraryDialog@@KA_JPEAUHWND__@@I_K_J@Z @ 0x1803850E0 (-s_DialogProc@CManageLibraryDialog@@KA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?DelayAllocateTLS@@YAJPEAKPEBG@Z @ 0x18006E144 (-DelayAllocateTLS@@YAJPEAKPEBG@Z.c)
 *     SHFormatResMessageArgAlloc @ 0x1800D6880 (SHFormatResMessageArgAlloc.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180116E30 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@IG@Z @ 0x1802047A0 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHI.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?EnableTextScalingForHwnd@EnableTextScalingForThemedWindowHelper@AccessibilityHelpers@@QEAAXPEAUHWND__@@@Z @ 0x180378918 (-EnableTextScalingForHwnd@EnableTextScalingForThemedWindowHelper@AccessibilityHelpers@@QEAAXPEAU.c)
 *     ?UpdateMainElementWidth@CManageLibraryDialog@@AEAAXXZ @ 0x180384DD0 (-UpdateMainElementWidth@CManageLibraryDialog@@AEAAXXZ.c)
 *     ?_SetDialogElement@@YAJPEAVElement@DirectUI@@PEBG1@Z @ 0x180384FF0 (-_SetDialogElement@@YAJPEAVElement@DirectUI@@PEBG1@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_WMPL_Accessibility_Bug_Fix@@@details@wil@@QEAA_NXZ @ 0x180385078 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_WMPL_Accessibility_Bug_.c)
 *     ?_PopulateLocationExplorer@CManageLibraryLocationBase@@IEAAJXZ @ 0x18051C1E4 (-_PopulateLocationExplorer@CManageLibraryLocationBase@@IEAAJXZ.c)
 *     GetIconFromItem @ 0x180540844 (GetIconFromItem.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CManageLibraryDialog::OnInitDialog(CManageLibraryDialog *this)
{
  __int64 v2; // rdx
  int IconFromItem; // ebx
  HWND Parent; // rax
  DirectUI::Element *v5; // rbx
  unsigned __int16 v6; // ax
  DirectUI::Element *v7; // rbx
  unsigned __int16 v8; // ax
  DirectUI::Element *v9; // rbx
  unsigned __int16 v10; // ax
  DirectUI::Element *v11; // rbx
  unsigned __int16 v12; // ax
  DirectUI::Element *v13; // rbx
  unsigned __int16 v14; // ax
  DirectUI::Element *v15; // rbx
  unsigned __int16 v16; // ax
  const unsigned __int16 *v17; // r8
  const unsigned __int16 *v18; // r8
  DirectUI::Element *v19; // rbx
  unsigned __int16 v20; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v22; // rbx
  unsigned __int16 v23; // ax
  DirectUI::Element *v24; // rax
  __int64 v25; // rax
  __int64 (__fastcall ***v26)(_QWORD, GUID *); // rcx
  DWORD CurrentThreadId; // eax
  HWND v28; // rcx
  LPARAM v30; // [rsp+30h] [rbp-40h] BYREF
  __int64 v31; // [rsp+38h] [rbp-38h]
  __int64 v32; // [rsp+40h] [rbp-30h]
  LPARAM v33; // [rsp+48h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-20h] BYREF
  LPARAM lParam; // [rsp+58h] [rbp-18h] BYREF
  unsigned int v36; // [rsp+60h] [rbp-10h] BYREF

  v36 = 0;
  IconFromItem = DirectUI::HWNDElement::Initialize(this, *((HWND *)this + 81), 1, 0, 0LL, &v36);
  if ( IconFromItem < 0 )
    goto LABEL_37;
  lParam = 0LL;
  IconFromItem = GetIconFromItem(*((_QWORD *)this + 73), v2, &lParam);
  if ( IconFromItem >= 0 )
  {
    SendMessageW(*((HWND *)this + 81), 0x80u, 0LL, lParam);
    if ( *((_BYTE *)this + 760) )
    {
      v30 = 0LL;
      v31 = 0LL;
      v32 = 0LL;
      IconFromItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                       (LPVOID *)&v30,
                       g_hinst,
                       0x95C0u);
      if ( IconFromItem >= 0 )
        SendMessageW(*((HWND *)this + 81), 0xCu, 0LL, v30);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v30);
LABEL_11:
      if ( IconFromItem >= 0 )
      {
        v33 = 0LL;
        IconFromItem = DirectUI::DUIXmlParser::Create((struct DirectUI::DUIXmlParser **)&v33, 0LL, 0LL, 0LL, 0LL);
        if ( IconFromItem >= 0 )
        {
          DirectUI::DUIXmlParser::SetRootWindowForTheming((DirectUI::DUIXmlParser *)v33, *((HWND *)this + 25));
          AccessibilityHelpers::EnableTextScalingForThemedWindowHelper::EnableTextScalingForHwnd(
            (CManageLibraryDialog *)((char *)this + 761),
            *((HWND *)this + 25));
          Parent = GetParent(*((HWND *)this + 25));
          AccessibilityHelpers::EnableTextScalingForThemedWindowHelper::EnableTextScalingForHwnd(
            (CManageLibraryDialog *)((char *)this + 761),
            Parent);
          IconFromItem = DirectUI::DUIXmlParser::SetXMLFromResource(
                           (DirectUI::DUIXmlParser *)v33,
                           0x3Du,
                           g_hinst,
                           (HINSTANCE)&_ImageBase);
          if ( IconFromItem >= 0 )
          {
            pv = 0LL;
            IconFromItem = DirectUI::DUIXmlParser::CreateElement(
                             (DirectUI::DUIXmlParser *)v33,
                             L"main",
                             this,
                             0LL,
                             0LL,
                             (struct DirectUI::Element **)&pv);
            if ( IconFromItem >= 0 )
            {
              *((_QWORD *)this + 82) = pv;
              CManageLibraryDialog::UpdateMainElementWidth(this);
              v5 = (DirectUI::Element *)*((_QWORD *)this + 82);
              v6 = StrToID(L"btnAddLocation");
              *((_QWORD *)this + 83) = DirectUI::Element::FindDescendent(v5, v6);
              v7 = (DirectUI::Element *)*((_QWORD *)this + 82);
              v8 = StrToID(L"btnRemoveLocation");
              *((_QWORD *)this + 84) = DirectUI::Element::FindDescendent(v7, v8);
              v9 = (DirectUI::Element *)*((_QWORD *)this + 82);
              v10 = StrToID(L"lnkHelp");
              *((_QWORD *)this + 85) = DirectUI::Element::FindDescendent(v9, v10);
              v11 = (DirectUI::Element *)*((_QWORD *)this + 82);
              v12 = StrToID(L"btnOK");
              *((_QWORD *)this + 86) = DirectUI::Element::FindDescendent(v11, v12);
              v13 = (DirectUI::Element *)*((_QWORD *)this + 82);
              v14 = StrToID(L"btnCancel");
              *((_QWORD *)this + 87) = DirectUI::Element::FindDescendent(v13, v14);
              v15 = (DirectUI::Element *)*((_QWORD *)this + 82);
              v16 = StrToID(L"Browser_LocationsArea");
              *((_QWORD *)this + 91) = DirectUI::Element::FindDescendent(v15, v16);
              if ( *((_DWORD *)this + 75) )
              {
                DirectUI::Element::SetEnabled(*((DirectUI::Element **)this + 83), 0);
                DirectUI::Element::SetEnabled(*((DirectUI::Element **)this + 84), 0);
              }
              v17 = (const unsigned __int16 *)*((_QWORD *)this + 93);
              if ( !v17
                || (IconFromItem = _SetDialogElement(*((struct DirectUI::Element **)this + 82), L"txtTitle", v17),
                    IconFromItem >= 0) )
              {
                v18 = (const unsigned __int16 *)*((_QWORD *)this + 94);
                if ( !v18
                  || (IconFromItem = _SetDialogElement(
                                       *((struct DirectUI::Element **)this + 82),
                                       L"txtInstruction",
                                       v18),
                      IconFromItem >= 0) )
                {
                  if ( !*((_BYTE *)this + 760) )
                    goto LABEL_25;
                  v19 = (DirectUI::Element *)*((_QWORD *)this + 82);
                  v20 = StrToID(L"linkHelpSection");
                  Descendent = DirectUI::Element::FindDescendent(v19, v20);
                  DirectUI::Element::SetVisible(Descendent, 0);
                  v22 = (DirectUI::Element *)*((_QWORD *)this + 82);
                  v23 = StrToID(L"linkHelpSection");
                  v24 = DirectUI::Element::FindDescendent(v22, v23);
                  DirectUI::Element::SetMargin(v24, 0, 0, 0, 0);
                  v30 = 0LL;
                  v31 = 0LL;
                  v32 = 0LL;
                  IconFromItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                                   (LPVOID *)&v30,
                                   g_hinst,
                                   0x95C1u);
                  if ( IconFromItem >= 0 )
                    IconFromItem = _SetDialogElement(
                                     *((struct DirectUI::Element **)this + 82),
                                     L"txtLocationsLabel",
                                     (const unsigned __int16 *)v30);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v30);
                  if ( IconFromItem >= 0 )
                  {
LABEL_25:
                    IconFromItem = DelayAllocateTLS(&g_tlsManageLibraryDialog, L"ManageLibraryDialog");
                    if ( IconFromItem >= 0 )
                    {
                      v25 = *((_QWORD *)this + 91);
                      *((_QWORD *)this + 74) = 0LL;
                      v26 = *(__int64 (__fastcall ****)(_QWORD, GUID *))(v25 + 320);
                      if ( v26 )
                      {
                        IconFromItem = (**v26)(v26, &GUID_dfd3b6b5_c10c_4be9_85f6_a66969f402f6);
                        if ( IconFromItem >= 0 )
                          IconFromItem = CManageLibraryLocationBase::_PopulateLocationExplorer((CManageLibraryDialog *)((char *)this + 256));
                        if ( IconFromItem >= 0 )
                        {
                          if ( !*((_QWORD *)this + 89) )
                          {
                            TlsSetValue(g_tlsManageLibraryDialog, this);
                            CurrentThreadId = GetCurrentThreadId();
                            *((_QWORD *)this + 89) = SetWindowsHookExW(
                                                       3,
                                                       CManageLibraryDialog::s_MessageHookProc,
                                                       0LL,
                                                       CurrentThreadId);
                          }
                          DirectUI::HWNDElement::SetParentSizeControl(*((DirectUI::HWNDElement **)this + 82), 1);
                          DirectUI::HWNDElement::SetScreenCenter(*((DirectUI::HWNDElement **)this + 82), 1);
                          DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 82), 1);
                          DirectUI::Element::SetShortcut(*((DirectUI::Element **)this + 83), -1);
                          DirectUI::Element::SetShortcut(*((DirectUI::Element **)this + 84), -1);
                          DirectUI::Element::SetShortcut(*((DirectUI::Element **)this + 85), -1);
                          DirectUI::Element::SetShortcut(*((DirectUI::Element **)this + 86), -1);
                          DirectUI::Element::SetShortcut(*((DirectUI::Element **)this + 87), -1);
                          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 86) + 168LL))(*((_QWORD *)this + 86));
                          if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_WMPL_Accessibility_Bug_Fix>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_WMPL_Accessibility_Bug_Fix>::GetImpl'::`2'::impl) )
                            *((_QWORD *)this + 90) = *((_QWORD *)this + 86);
                        }
                      }
                      else
                      {
                        IconFromItem = -2147467259;
                      }
                    }
                  }
                }
              }
            }
          }
          DirectUI::DUIXmlParser::Destroy((DirectUI::DUIXmlParser *)v33);
        }
      }
      goto LABEL_36;
    }
    pv = 0LL;
    IconFromItem = (*(__int64 (__fastcall **)(_QWORD, _QWORD, LPVOID *))(**((_QWORD **)this + 73) + 40LL))(
                     *((_QWORD *)this + 73),
                     0LL,
                     &pv);
    if ( IconFromItem >= 0 )
    {
      v33 = 0LL;
      IconFromItem = SHFormatResMessageArgAlloc(g_hinst, 0x95A5u, (WCHAR *)&v33, pv);
      if ( IconFromItem >= 0 )
      {
        SendMessageW(*((HWND *)this + 81), 0xCu, 0LL, v33);
        LocalFree((HLOCAL)v33);
      }
      CoTaskMemFree(pv);
      goto LABEL_11;
    }
  }
LABEL_36:
  DirectUI::Element::EndDefer(this, v36);
LABEL_37:
  v28 = (HWND)*((_QWORD *)this + 81);
  if ( IconFromItem < 0 )
    EndDialog(v28, 3LL);
  else
    ShowWindow(v28, 5);
  return 0LL;
}
