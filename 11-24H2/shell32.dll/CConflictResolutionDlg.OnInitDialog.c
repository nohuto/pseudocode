/*
 * XREFs of ?OnInitDialog@CConflictResolutionDlg@@MEAA_J_K_J@Z
 * Callers:
 *     ?DialogProc@CConflictResolutionDlg@@IEAA_JI_K_J@Z
 * Callees:
 *     ?_InitMainUI@CConflictResolutionDlg@@AEAAJXZ
 *     ?EnableTextScalingForHwnd@EnableTextScalingForThemedWindowHelper@AccessibilityHelpers@@QEAAXPEAUHWND__@@@Z
 *     ?UpdateMainElementWidth@CConflictResolutionDlg@@AEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall CConflictResolutionDlg::OnInitDialog(CConflictResolutionDlg *this, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  int Element; // ebx
  __int64 *v6; // rsi
  HWND Parent; // rax
  __int64 v8; // rcx
  __int64 v9; // rbx
  unsigned __int16 v10; // ax
  __int64 Descendent; // rax
  __int64 v12; // rbx
  unsigned __int16 v13; // ax
  __int64 v14; // rax
  __int64 v15; // rbx
  unsigned __int16 v16; // ax
  __int64 v17; // rax
  __int64 v18; // rbx
  unsigned __int16 v19; // ax
  __int64 v20; // rax
  __int64 v21; // rbx
  unsigned __int16 v22; // ax
  __int64 v23; // rax
  __int64 v24; // rbx
  unsigned __int16 v25; // ax
  __int64 v26; // rax
  __int64 v27; // rbx
  unsigned __int16 v28; // ax
  __int64 v29; // rax
  __int64 v30; // rbx
  unsigned __int16 v31; // ax
  HWND v32; // rcx
  __int64 v34; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v35; // [rsp+38h] [rbp-20h] BYREF

  v3 = *((_QWORD *)this + 33);
  v35 = 0;
  LOBYTE(a3) = 1;
  Element = DirectUI::HWNDElement::Initialize((__int64)this, v3, a3, 0LL, 0LL, (__int64)&v35);
  if ( Element >= 0 )
  {
    v6 = (__int64 *)((char *)this + 272);
    Element = DirectUI::DUIXmlParser::Create((__int64)this + 272, 0LL, 0LL, 0LL, 0LL);
    if ( Element >= 0 )
    {
      DirectUI::DUIXmlParser::SetRootWindowForTheming(*v6, *((_QWORD *)this + 25));
      AccessibilityHelpers::EnableTextScalingForThemedWindowHelper::EnableTextScalingForHwnd(
        (CConflictResolutionDlg *)((char *)this + 432),
        *((HWND *)this + 25));
      Parent = GetParent(*((HWND *)this + 25));
      AccessibilityHelpers::EnableTextScalingForThemedWindowHelper::EnableTextScalingForHwnd(
        (CConflictResolutionDlg *)((char *)this + 432),
        Parent);
      Element = DirectUI::DUIXmlParser::SetXMLFromResource(*v6, 37LL, (__int64)g_hinst, &_ImageBase);
      if ( Element >= 0 )
      {
        v8 = *v6;
        v34 = 0LL;
        Element = DirectUI::DUIXmlParser::CreateElement(v8, (__int64)L"main", (__int64)this, 0LL, 0LL, (__int64)&v34);
        if ( Element >= 0 )
        {
          v9 = v34;
          *((_QWORD *)this + 35) = v34;
          v10 = StrToID((__int64)L"elmRegularTiles");
          Descendent = DirectUI::Element::FindDescendent(v9, v10);
          v12 = *((_QWORD *)this + 35);
          *((_QWORD *)this + 36) = Descendent;
          v13 = StrToID((__int64)L"elmSpecialTiles");
          v14 = DirectUI::Element::FindDescendent(v12, v13);
          v15 = *((_QWORD *)this + 35);
          *((_QWORD *)this + 37) = v14;
          v16 = StrToID((__int64)L"chkForAll");
          v17 = DirectUI::Element::FindDescendent(v15, v16);
          v18 = *((_QWORD *)this + 35);
          *((_QWORD *)this + 38) = v17;
          v19 = StrToID((__int64)L"btnSkip");
          v20 = DirectUI::Element::FindDescendent(v18, v19);
          v21 = *((_QWORD *)this + 35);
          *((_QWORD *)this + 39) = v20;
          v22 = StrToID((__int64)L"btnCancel");
          v23 = DirectUI::Element::FindDescendent(v21, v22);
          v24 = *((_QWORD *)this + 35);
          *((_QWORD *)this + 40) = v23;
          v25 = StrToID((__int64)L"lnkResolve");
          v26 = DirectUI::Element::FindDescendent(v24, v25);
          v27 = *((_QWORD *)this + 35);
          *((_QWORD *)this + 41) = v26;
          v28 = StrToID((__int64)L"lnkHelp");
          v29 = DirectUI::Element::FindDescendent(v27, v28);
          v30 = *((_QWORD *)this + 35);
          *((_QWORD *)this + 42) = v29;
          v31 = StrToID((__int64)L"svTiles");
          *((_QWORD *)this + 43) = DirectUI::Element::FindDescendent(v30, v31);
          Element = CConflictResolutionDlg::_InitMainUI(this);
          CConflictResolutionDlg::UpdateMainElementWidth(this);
        }
      }
    }
    DirectUI::Element::EndDefer((__int64)this, v35);
  }
  v32 = (HWND)*((_QWORD *)this + 33);
  if ( Element < 0 )
  {
    EndDialog(v32, Element);
  }
  else
  {
    ShowWindow(v32, 5);
  }
  return 0LL;
}
