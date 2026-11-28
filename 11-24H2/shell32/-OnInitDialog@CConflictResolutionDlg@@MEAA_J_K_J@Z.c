/*
 * XREFs of ?OnInitDialog@CConflictResolutionDlg@@MEAA_J_K_J@Z @ 0x180379690
 * Callers:
 *     ?DialogProc@CConflictResolutionDlg@@IEAA_JI_K_J@Z @ 0x1803787F0 (-DialogProc@CConflictResolutionDlg@@IEAA_JI_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?EnableTextScalingForHwnd@EnableTextScalingForThemedWindowHelper@AccessibilityHelpers@@QEAAXPEAUHWND__@@@Z @ 0x180378918 (-EnableTextScalingForHwnd@EnableTextScalingForThemedWindowHelper@AccessibilityHelpers@@QEAAXPEAU.c)
 *     ?UpdateMainElementWidth@CConflictResolutionDlg@@AEAAXXZ @ 0x18037A580 (-UpdateMainElementWidth@CConflictResolutionDlg@@AEAAXXZ.c)
 *     ?_InitMainUI@CConflictResolutionDlg@@AEAAJXZ @ 0x18037BA30 (-_InitMainUI@CConflictResolutionDlg@@AEAAJXZ.c)
 */

__int64 __fastcall CConflictResolutionDlg::OnInitDialog(CConflictResolutionDlg *this)
{
  HWND v1; // rdx
  int inited; // ebx
  DirectUI::DUIXmlParser **v4; // rsi
  HWND Parent; // rax
  DirectUI::DUIXmlParser *v6; // rcx
  DirectUI::Element *v7; // rbx
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v10; // rbx
  unsigned __int16 v11; // ax
  struct DirectUI::Element *v12; // rax
  DirectUI::Element *v13; // rbx
  unsigned __int16 v14; // ax
  struct DirectUI::Element *v15; // rax
  DirectUI::Element *v16; // rbx
  unsigned __int16 v17; // ax
  struct DirectUI::Element *v18; // rax
  DirectUI::Element *v19; // rbx
  unsigned __int16 v20; // ax
  struct DirectUI::Element *v21; // rax
  DirectUI::Element *v22; // rbx
  unsigned __int16 v23; // ax
  struct DirectUI::Element *v24; // rax
  DirectUI::Element *v25; // rbx
  unsigned __int16 v26; // ax
  struct DirectUI::Element *v27; // rax
  DirectUI::Element *v28; // rbx
  unsigned __int16 v29; // ax
  HWND v30; // rcx
  struct DirectUI::Element *v32; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v33; // [rsp+38h] [rbp-20h] BYREF

  v1 = (HWND)*((_QWORD *)this + 33);
  v33 = 0;
  inited = DirectUI::HWNDElement::Initialize(this, v1, 1, 0, 0LL, &v33);
  if ( inited >= 0 )
  {
    v4 = (DirectUI::DUIXmlParser **)((char *)this + 272);
    inited = DirectUI::DUIXmlParser::Create((struct DirectUI::DUIXmlParser **)this + 34, 0LL, 0LL, 0LL, 0LL);
    if ( inited >= 0 )
    {
      DirectUI::DUIXmlParser::SetRootWindowForTheming(*v4, *((HWND *)this + 25));
      AccessibilityHelpers::EnableTextScalingForThemedWindowHelper::EnableTextScalingForHwnd(
        (CConflictResolutionDlg *)((char *)this + 432),
        *((HWND *)this + 25));
      Parent = GetParent(*((HWND *)this + 25));
      AccessibilityHelpers::EnableTextScalingForThemedWindowHelper::EnableTextScalingForHwnd(
        (CConflictResolutionDlg *)((char *)this + 432),
        Parent);
      inited = DirectUI::DUIXmlParser::SetXMLFromResource(*v4, 0x25u, g_hinst, (HINSTANCE)&_ImageBase);
      if ( inited >= 0 )
      {
        v6 = *v4;
        v32 = 0LL;
        inited = DirectUI::DUIXmlParser::CreateElement(v6, L"main", this, 0LL, 0LL, &v32);
        if ( inited >= 0 )
        {
          v7 = v32;
          *((_QWORD *)this + 35) = v32;
          v8 = StrToID(L"elmRegularTiles");
          Descendent = DirectUI::Element::FindDescendent(v7, v8);
          v10 = (DirectUI::Element *)*((_QWORD *)this + 35);
          *((_QWORD *)this + 36) = Descendent;
          v11 = StrToID(L"elmSpecialTiles");
          v12 = DirectUI::Element::FindDescendent(v10, v11);
          v13 = (DirectUI::Element *)*((_QWORD *)this + 35);
          *((_QWORD *)this + 37) = v12;
          v14 = StrToID(L"chkForAll");
          v15 = DirectUI::Element::FindDescendent(v13, v14);
          v16 = (DirectUI::Element *)*((_QWORD *)this + 35);
          *((_QWORD *)this + 38) = v15;
          v17 = StrToID(L"btnSkip");
          v18 = DirectUI::Element::FindDescendent(v16, v17);
          v19 = (DirectUI::Element *)*((_QWORD *)this + 35);
          *((_QWORD *)this + 39) = v18;
          v20 = StrToID(L"btnCancel");
          v21 = DirectUI::Element::FindDescendent(v19, v20);
          v22 = (DirectUI::Element *)*((_QWORD *)this + 35);
          *((_QWORD *)this + 40) = v21;
          v23 = StrToID(L"lnkResolve");
          v24 = DirectUI::Element::FindDescendent(v22, v23);
          v25 = (DirectUI::Element *)*((_QWORD *)this + 35);
          *((_QWORD *)this + 41) = v24;
          v26 = StrToID(L"lnkHelp");
          v27 = DirectUI::Element::FindDescendent(v25, v26);
          v28 = (DirectUI::Element *)*((_QWORD *)this + 35);
          *((_QWORD *)this + 42) = v27;
          v29 = StrToID(L"svTiles");
          *((_QWORD *)this + 43) = DirectUI::Element::FindDescendent(v28, v29);
          inited = CConflictResolutionDlg::_InitMainUI(this);
          CConflictResolutionDlg::UpdateMainElementWidth(this);
        }
      }
    }
    DirectUI::Element::EndDefer(this, v33);
  }
  v30 = (HWND)*((_QWORD *)this + 33);
  if ( inited < 0 )
    EndDialog(v30, inited);
  else
    ShowWindow(v30, 5);
  return 0LL;
}
