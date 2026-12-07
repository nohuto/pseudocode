/*
 * XREFs of ?OnInitDialog@CManageLibraryDialog@@MEAA_J_K_J@Z
 * Callers:
 *     ?s_DialogProc@CManageLibraryDialog@@KA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_WMPL_Accessibility_Bug_Fix@@@details@wil@@QEAA_NXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_PopulateLocationExplorer@CManageLibraryLocationBase@@IEAAJXZ
 *     ?_SetDialogElement@@YAJPEAVElement@DirectUI@@PEBG1@Z
 *     ?DelayAllocateTLS@@YAJPEAKPEBG@Z
 *     ?EnableTextScalingForHwnd@EnableTextScalingForThemedWindowHelper@AccessibilityHelpers@@QEAAXPEAUHWND__@@@Z
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@IG@Z
 *     ?UpdateMainElementWidth@CManageLibraryDialog@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     GetIconFromItem
 *     SHFormatResMessageArgAlloc
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CManageLibraryDialog::OnInitDialog(CManageLibraryDialog *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  int IconFromItem; // ebx
  HWND Parent; // rax
  __int64 v7; // rbx
  unsigned __int16 v8; // ax
  __int64 v9; // rbx
  unsigned __int16 v10; // ax
  __int64 v11; // rbx
  unsigned __int16 v12; // ax
  __int64 v13; // rbx
  unsigned __int16 v14; // ax
  __int64 v15; // rbx
  unsigned __int16 v16; // ax
  __int64 v17; // rbx
  unsigned __int16 v18; // ax
  const unsigned __int16 *v19; // r8
  const unsigned __int16 *v20; // r8
  __int64 v21; // rbx
  unsigned __int16 v22; // ax
  __int64 Descendent; // rax
  __int64 v24; // rbx
  unsigned __int16 v25; // ax
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 (__fastcall ***v28)(_QWORD, GUID *); // rcx
  __int64 v29; // rdx
  DWORD CurrentThreadId; // eax
  __int64 v31; // rdx
  __int64 v32; // rdx
  HWND v33; // rcx
  __int64 v35; // [rsp+20h] [rbp-50h]
  LPARAM v36; // [rsp+30h] [rbp-40h] BYREF
  __int64 v37; // [rsp+38h] [rbp-38h]
  __int64 v38; // [rsp+40h] [rbp-30h]
  LPARAM v39; // [rsp+48h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-20h] BYREF
  LPARAM lParam; // [rsp+58h] [rbp-18h] BYREF
  unsigned int v42; // [rsp+60h] [rbp-10h] BYREF

  v42 = 0;
  LOBYTE(a3) = 1;
  IconFromItem = DirectUI::HWNDElement::Initialize((__int64)this, *((_QWORD *)this + 81), a3, 0LL, 0LL, (__int64)&v42);
  if ( IconFromItem < 0 )
  {
    goto LABEL_37;
  }
  lParam = 0LL;
  IconFromItem = GetIconFromItem(*((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 73), v4, &lParam);
  if ( IconFromItem >= 0 )
  {
    SendMessageW(*((HWND *)this + 81), 0x80u, 0LL, lParam);
    if ( *((_BYTE *)this + 760) )
    {
      v36 = 0LL;
      v37 = 0LL;
      v38 = 0LL;
      IconFromItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                       (__int64)&v36,
                       g_hinst,
                       0x95C0u);
      if ( IconFromItem >= 0 )
      {
        SendMessageW(*((HWND *)this + 81), 0xCu, 0LL, v36);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v36);
LABEL_11:
      if ( IconFromItem >= 0 )
      {
        v39 = 0LL;
        IconFromItem = DirectUI::DUIXmlParser::Create((__int64)&v39, 0LL, 0LL, 0LL, 0LL);
        if ( IconFromItem >= 0 )
        {
          DirectUI::DUIXmlParser::SetRootWindowForTheming(v39, *((_QWORD *)this + 25));
          AccessibilityHelpers::EnableTextScalingForThemedWindowHelper::EnableTextScalingForHwnd(
            (CManageLibraryDialog *)((char *)this + 761),
            *((HWND *)this + 25));
          Parent = GetParent(*((HWND *)this + 25));
          AccessibilityHelpers::EnableTextScalingForThemedWindowHelper::EnableTextScalingForHwnd(
            (CManageLibraryDialog *)((char *)this + 761),
            Parent);
          IconFromItem = DirectUI::DUIXmlParser::SetXMLFromResource(v39, 61LL, (__int64)g_hinst, &_ImageBase);
          if ( IconFromItem >= 0 )
          {
            pv = 0LL;
            IconFromItem = DirectUI::DUIXmlParser::CreateElement(
                             v39,
                             (__int64)L"main",
                             (__int64)this,
                             0LL,
                             0LL,
                             (__int64)&pv);
            if ( IconFromItem >= 0 )
            {
              *((_QWORD *)this + 82) = pv;
              CManageLibraryDialog::UpdateMainElementWidth(this);
              v7 = *((_QWORD *)this + 82);
              v8 = StrToID((__int64)L"btnAddLocation");
              *((_QWORD *)this + 83) = DirectUI::Element::FindDescendent(v7, v8);
              v9 = *((_QWORD *)this + 82);
              v10 = StrToID((__int64)L"btnRemoveLocation");
              *((_QWORD *)this + 84) = DirectUI::Element::FindDescendent(v9, v10);
              v11 = *((_QWORD *)this + 82);
              v12 = StrToID((__int64)L"lnkHelp");
              *((_QWORD *)this + 85) = DirectUI::Element::FindDescendent(v11, v12);
              v13 = *((_QWORD *)this + 82);
              v14 = StrToID((__int64)L"btnOK");
              *((_QWORD *)this + 86) = DirectUI::Element::FindDescendent(v13, v14);
              v15 = *((_QWORD *)this + 82);
              v16 = StrToID((__int64)L"btnCancel");
              *((_QWORD *)this + 87) = DirectUI::Element::FindDescendent(v15, v16);
              v17 = *((_QWORD *)this + 82);
              v18 = StrToID((__int64)L"Browser_LocationsArea");
              *((_QWORD *)this + 91) = DirectUI::Element::FindDescendent(v17, v18);
              if ( *((_DWORD *)this + 75) )
              {
                DirectUI::Element::SetEnabled(*((_QWORD *)this + 83), 0LL);
                DirectUI::Element::SetEnabled(*((_QWORD *)this + 84), 0LL);
              }
              v19 = (const unsigned __int16 *)*((_QWORD *)this + 93);
              if ( !v19
                || (IconFromItem = _SetDialogElement(*((struct DirectUI::Element **)this + 82), L"txtTitle", v19),
                    IconFromItem >= 0) )
              {
                v20 = (const unsigned __int16 *)*((_QWORD *)this + 94);
                if ( !v20
                  || (IconFromItem = _SetDialogElement(
                                       *((struct DirectUI::Element **)this + 82),
                                       L"txtInstruction",
                                       v20),
                      IconFromItem >= 0) )
                {
                  if ( !*((_BYTE *)this + 760) )
                  {
                    goto LABEL_25;
                  }
                  v21 = *((_QWORD *)this + 82);
                  v22 = StrToID((__int64)L"linkHelpSection");
                  Descendent = DirectUI::Element::FindDescendent(v21, v22);
                  DirectUI::Element::SetVisible(Descendent, 0LL);
                  v24 = *((_QWORD *)this + 82);
                  v25 = StrToID((__int64)L"linkHelpSection");
                  v26 = DirectUI::Element::FindDescendent(v24, v25);
                  LODWORD(v35) = 0;
                  DirectUI::Element::SetMargin(v26, 0LL, 0LL, 0LL, v35);
                  v36 = 0LL;
                  v37 = 0LL;
                  v38 = 0LL;
                  IconFromItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                                   (__int64)&v36,
                                   g_hinst,
                                   0x95C1u);
                  if ( IconFromItem >= 0 )
                  {
                    IconFromItem = _SetDialogElement(
                                     *((struct DirectUI::Element **)this + 82),
                                     L"txtLocationsLabel",
                                     (const unsigned __int16 *)v36);
                  }
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v36);
                  if ( IconFromItem >= 0 )
                  {
LABEL_25:
                    IconFromItem = DelayAllocateTLS(&g_tlsManageLibraryDialog, L"ManageLibraryDialog");
                    if ( IconFromItem >= 0 )
                    {
                      v27 = *((_QWORD *)this + 91);
                      *((_QWORD *)this + 74) = 0LL;
                      v28 = *(__int64 (__fastcall ****)(_QWORD, GUID *))(v27 + 320);
                      if ( v28 )
                      {
                        IconFromItem = (**v28)(v28, &GUID_dfd3b6b5_c10c_4be9_85f6_a66969f402f6);
                        if ( IconFromItem >= 0 )
                        {
                          IconFromItem = CManageLibraryLocationBase::_PopulateLocationExplorer((CManageLibraryDialog *)((char *)this + 256));
                        }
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
                          LOBYTE(v29) = 1;
                          DirectUI::HWNDElement::SetParentSizeControl(*((_QWORD *)this + 82), v29);
                          LOBYTE(v31) = 1;
                          DirectUI::HWNDElement::SetScreenCenter(*((_QWORD *)this + 82), v31);
                          LOBYTE(v32) = 1;
                          DirectUI::Element::SetVisible(*((_QWORD *)this + 82), v32);
                          DirectUI::Element::SetShortcut(*((_QWORD *)this + 83), 0xFFFFFFFFLL);
                          DirectUI::Element::SetShortcut(*((_QWORD *)this + 84), 0xFFFFFFFFLL);
                          DirectUI::Element::SetShortcut(*((_QWORD *)this + 85), 0xFFFFFFFFLL);
                          DirectUI::Element::SetShortcut(*((_QWORD *)this + 86), 0xFFFFFFFFLL);
                          DirectUI::Element::SetShortcut(*((_QWORD *)this + 87), 0xFFFFFFFFLL);
                          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 86) + 168LL))(*((_QWORD *)this + 86));
                          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_WMPL_Accessibility_Bug_Fix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_WMPL_Accessibility_Bug_Fix>::GetImpl'::`2'::impl) )
                          {
                            *((_QWORD *)this + 90) = *((_QWORD *)this + 86);
                          }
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
          DirectUI::DUIXmlParser::Destroy(v39);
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
      v39 = 0LL;
      IconFromItem = SHFormatResMessageArgAlloc(g_hinst, 0x95A5u, (WCHAR *)&v39, pv);
      if ( IconFromItem >= 0 )
      {
        SendMessageW(*((HWND *)this + 81), 0xCu, 0LL, v39);
        LocalFree((HLOCAL)v39);
      }
      CoTaskMemFree(pv);
      goto LABEL_11;
    }
  }
LABEL_36:
  DirectUI::Element::EndDefer((__int64)this, v42);
LABEL_37:
  v33 = (HWND)*((_QWORD *)this + 81);
  if ( IconFromItem < 0 )
  {
    EndDialog(v33, 3LL);
  }
  else
  {
    ShowWindow(v33, 5);
  }
  return 0LL;
}
