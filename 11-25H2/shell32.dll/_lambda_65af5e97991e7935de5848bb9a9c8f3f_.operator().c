/*
 * XREFs of _lambda_65af5e97991e7935de5848bb9a9c8f3f_::operator()
 * Callers:
 *     ?_ShowDropDown@CAutoComplete@@IEAAXXZ
 * Callees:
 *     ??1?$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?CreateListViewProxy@AccessibilityHelpers@@YAJPEAUHWND__@@PEAPEAUIRawElementProviderSimple@@@Z
 *     ?CreateSafeArrayAndPutElement@AccessibilityHelpers@@YAJPEAUIRawElementProviderSimple@@PEAUtagVARIANT@@@Z
 *     ?GetRawElementProviderFromWindow@AccessibilityHelpers@@YAJPEAUHWND__@@PEAPEAUIRawElementProviderSimple@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_65af5e97991e7935de5848bb9a9c8f3f_::operator()(
        __int64 *a1,
        __int64 a2,
        struct IRawElementProviderSimple **a3)
{
  __int64 v3; // rdi
  int RawElementProviderFromWindow; // eax
  unsigned int v5; // ebx
  struct IRawElementProviderSimple **v6; // r8
  int ListViewProxy; // eax
  struct tagVARIANT *v8; // r8
  __int64 v9; // rdx
  struct IRawElementProviderSimple **v10; // r8
  int v11; // eax
  VARIANT newValue; // [rsp+20h] [rbp-60h] BYREF
  VARIANT oldValue; // [rsp+40h] [rbp-40h] BYREF
  struct HWND__ v15[2]; // [rsp+60h] [rbp-20h] BYREF
  struct HWND__ ppProvider[2]; // [rsp+68h] [rbp-18h] BYREF
  IRawElementProviderSimple *pProvider; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  pProvider = 0LL;
  v3 = *a1;
  RawElementProviderFromWindow = AccessibilityHelpers::GetRawElementProviderFromWindow(
                                   *(HWND *)(*a1 + 1288),
                                   &pProvider,
                                   a3);
  v5 = RawElementProviderFromWindow;
  if ( RawElementProviderFromWindow >= 0 )
  {
    UiaRaiseAutomationEvent(pProvider, 20008);
    if ( !*(_WORD *)(v3 + 1352) )
    {
      *(_QWORD *)&v15[0].unused = 0LL;
      ListViewProxy = AccessibilityHelpers::CreateListViewProxy(*(AccessibilityHelpers **)(v3 + 1288), v15, v6);
      v5 = ListViewProxy;
      if ( ListViewProxy < 0 )
      {
        v9 = 3019LL;
LABEL_6:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v9,
          (__int64)"shell\\shell32\\autocomp.cpp",
          (const char *)(unsigned int)ListViewProxy);
LABEL_7:
        wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)&v15[0].unused);
        goto LABEL_14;
      }
      ListViewProxy = AccessibilityHelpers::CreateSafeArrayAndPutElement(
                        *(AccessibilityHelpers **)&v15[0].unused,
                        (struct IRawElementProviderSimple *)(v3 + 1352),
                        v8);
      v5 = ListViewProxy;
      if ( ListViewProxy < 0 )
      {
        v9 = 3020LL;
        goto LABEL_6;
      }
      *(_QWORD *)&ppProvider[0].unused = 0LL;
      v11 = AccessibilityHelpers::GetRawElementProviderFromWindow(
              *(HWND *)(v3 + 1128),
              (IRawElementProviderSimple **)ppProvider,
              v10);
      v5 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          3023LL,
          (__int64)"shell\\shell32\\autocomp.cpp",
          (const char *)(unsigned int)v11);
        wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)&ppProvider[0].unused);
        goto LABEL_7;
      }
      newValue = *(VARIANT *)(v3 + 1352);
      oldValue = *(VARIANT *)(v3 + 1328);
      UiaRaiseAutomationPropertyChangedEvent(
        *(IRawElementProviderSimple **)&ppProvider[0].unused,
        30104,
        &oldValue,
        &newValue);
      wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)&ppProvider[0].unused);
      wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)&v15[0].unused);
    }
    v5 = 0;
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    3011LL,
    (__int64)"shell\\shell32\\autocomp.cpp",
    (const char *)(unsigned int)RawElementProviderFromWindow);
LABEL_14:
  wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)&pProvider);
  return v5;
}
