/*
 * XREFs of ?_ShowDropDown@CAutoComplete@@IEAAXXZ @ 0x180443290
 * Callers:
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800B38B8 (-_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x1800B497C (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 *     ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z @ 0x1800F0CA0 (-_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z.c)
 *     ?Show@CAutoComplete@@UEAAJH@Z @ 0x1804420C0 (-Show@CAutoComplete@@UEAAJH@Z.c)
 * Callees:
 *     ?_PositionDropDown@CAutoComplete@@IEAAXXZ @ 0x1800B3DB0 (-_PositionDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x1800B5070 (-_HideDropDown@CAutoComplete@@IEAAXXZ.c)
 *     SetWindowSubclass @ 0x1800C9FD8 (SetWindowSubclass.c)
 *     ?_IsComboboxDropped@CAutoComplete@@IEAAHXZ @ 0x1801BDDE4 (-_IsComboboxDropped@CAutoComplete@@IEAAHXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NXZ @ 0x18020FA6C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoComplete_FixFlickers@@@details@wil@@QEAA_NXZ @ 0x18020FC94 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AutoComplete_FixFlickers@@@detail.c)
 *     _lambda_25088ad30e95fe8f134bb810d944a9e2_::operator() @ 0x180440F8C (_lambda_25088ad30e95fe8f134bb810d944a9e2_--operator().c)
 *     ?_SetDropDownRedirectionFillColor@CAutoComplete@@IEAAXXZ @ 0x180443130 (-_SetDropDownRedirectionFillColor@CAutoComplete@@IEAAXXZ.c)
 */

void __fastcall CAutoComplete::_ShowDropDown(CAutoComplete *this)
{
  HWND v2; // rbx
  DWORD CurrentThreadId; // esi
  HWND Parent; // rbx
  HWND Focus; // rsi
  HWND v6; // rax
  __int64 v7; // rdx
  struct IRawElementProviderSimple **v8; // r8
  CAutoComplete *v9; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_QWORD *)this + 160)
    || (unsigned int)CAutoComplete::_IsComboboxDropped(this)
    || (*((_BYTE *)this + 1252) & 0x40) != 0 )
  {
    return;
  }
  if ( !IsWindowVisible(*((HWND *)this + 141)) )
  {
    Parent = GetParent(*((HWND *)this + 141));
    Focus = GetFocus();
    if ( !Parent || !IsWindowVisible(Parent) || Parent == Focus || IsChild(Focus, Parent) || IsChild(Parent, Focus) )
      goto LABEL_6;
LABEL_17:
    CAutoComplete::_HideDropDown(this);
    return;
  }
  if ( *((HWND *)this + 141) != GetFocus() )
    goto LABEL_17;
LABEL_6:
  if ( !IsWindowVisible(*((HWND *)this + 160)) )
  {
    if ( CAutoComplete::s_hwndDropDown )
      ShowWindow(CAutoComplete::s_hwndDropDown, 0);
    CAutoComplete::s_hwndDropDown = (HWND)*((_QWORD *)this + 160);
    AcquireSRWLockExclusive(&CAutoComplete::s_srwMouseHookLock);
    if ( CAutoComplete::s_hhookMouse )
      UnhookWindowsHookEx(CAutoComplete::s_hhookMouse);
    CAutoComplete::s_hhookMouse = SetWindowsHookExW(7, (HOOKPROC)CAutoComplete::s_MouseHook, g_hinst, 0);
    ReleaseSRWLockExclusive(&CAutoComplete::s_srwMouseHookLock);
    v2 = (HWND)*((_QWORD *)this + 141);
    CurrentThreadId = GetCurrentThreadId();
    while ( 1 )
    {
      v6 = GetParent(v2);
      v2 = v6;
      if ( !v6 )
        break;
      if ( CurrentThreadId == GetWindowThreadProcessId(v6, 0LL) )
        SetWindowSubclass(v2, (SUBCLASSPROC)CAutoComplete::s_ParentWndProc, 0LL, (DWORD_PTR)this);
    }
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AutoComplete_FixFlickers>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_AutoComplete_FixFlickers>::GetImpl'::`2'::impl)
    || wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_59270880>::GetImpl'::`2'::impl)
    && *((_DWORD *)this + 356) )
  {
    CAutoComplete::_SetDropDownRedirectionFillColor(this);
  }
  CAutoComplete::_PositionDropDown(this);
  v9 = this;
  lambda_25088ad30e95fe8f134bb810d944a9e2_::operator()((__int64 *)&v9, v7, v8);
}
