/*
 * XREFs of _lambda_62d0f6173432e3cb704775f14ac3ca1c_::operator() @ 0x18044CE5C
 * Callers:
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x1800A02B0 (-_HideDropDown@CAutoComplete@@IEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801EDA38 (--1-$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?GetRawElementProviderFromWindow@AccessibilityHelpers@@YAJPEAUHWND__@@PEAPEAUIRawElementProviderSimple@@@Z @ 0x18022FFA8 (-GetRawElementProviderFromWindow@AccessibilityHelpers@@YAJPEAUHWND__@@PEAPEAUIRawElementProvider.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall lambda_62d0f6173432e3cb704775f14ac3ca1c_::operator()(
        __int64 *a1,
        __int64 a2,
        struct IRawElementProviderSimple **a3)
{
  __int64 v3; // rdi
  int RawElementProviderFromWindow; // eax
  unsigned int v5; // ebx
  struct IRawElementProviderSimple **v6; // r8
  int v7; // eax
  IRecordInfo *v8; // xmm1_8
  __int128 v9; // xmm0
  IRecordInfo *v10; // xmm1_8
  VARIANT newValue; // [rsp+20h] [rbp-60h] BYREF
  VARIANT oldValue; // [rsp+40h] [rbp-40h] BYREF
  struct HWND__ ppProvider[2]; // [rsp+60h] [rbp-20h] BYREF
  IRawElementProviderSimple *pProvider; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v3 = *a1;
  pProvider = 0LL;
  RawElementProviderFromWindow = AccessibilityHelpers::GetRawElementProviderFromWindow(
                                   *(HWND *)(v3 + 1288),
                                   &pProvider,
                                   a3);
  v5 = RawElementProviderFromWindow;
  if ( RawElementProviderFromWindow >= 0 )
  {
    UiaRaiseAutomationEvent(pProvider, 20008);
    if ( *(_WORD *)(v3 + 1352) )
    {
      *(_QWORD *)&ppProvider[0].unused = 0LL;
      v7 = AccessibilityHelpers::GetRawElementProviderFromWindow(
             *(HWND *)(v3 + 1128),
             (IRawElementProviderSimple **)ppProvider,
             v6);
      v5 = v7;
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xB3C,
          (int)"shell\\shell32\\autocomp.cpp",
          (const char *)(unsigned int)v7);
        wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)&ppProvider[0].unused);
        goto LABEL_8;
      }
      v8 = *(IRecordInfo **)(v3 + 1344);
      *(_OWORD *)&newValue.vt = *(_OWORD *)(v3 + 1328);
      v9 = *(_OWORD *)(v3 + 1352);
      newValue.pRecInfo = v8;
      v10 = *(IRecordInfo **)(v3 + 1368);
      *(_OWORD *)&oldValue.vt = v9;
      oldValue.pRecInfo = v10;
      UiaRaiseAutomationPropertyChangedEvent(
        *(IRawElementProviderSimple **)&ppProvider[0].unused,
        30104,
        &oldValue,
        &newValue);
      VariantClear((VARIANTARG *)(v3 + 1352));
      VariantInit((VARIANTARG *)(v3 + 1352));
      wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)&ppProvider[0].unused);
    }
    v5 = 0;
    goto LABEL_8;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xB35,
    (int)"shell\\shell32\\autocomp.cpp",
    (const char *)(unsigned int)RawElementProviderFromWindow);
LABEL_8:
  wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)&pProvider);
  return v5;
}
