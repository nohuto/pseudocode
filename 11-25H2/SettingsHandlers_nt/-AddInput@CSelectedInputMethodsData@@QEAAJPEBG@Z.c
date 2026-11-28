/*
 * XREFs of ?AddInput@CSelectedInputMethodsData@@QEAAJPEBG@Z @ 0x18029CAFC
 * Callers:
 *     ?AddInputMethod@CInputMethodsData@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x1801589FC (-AddInputMethod@CInputMethodsData@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18005A1F4 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDele.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18005B3D8 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_KSOD@@@details@wil@@QEAA_NXZ @ 0x180151C48 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_KSOD@@@details@wil@@QEAA_NXZ.c)
 *     TransformInputMethodsForLanguage @ 0x18029D648 (TransformInputMethodsForLanguage.c)
 *     EnableInputMethods @ 0x1802B0768 (EnableInputMethods.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSelectedInputMethodsData::AddInput(const WCHAR *this, const WCHAR *a2)
{
  __int64 v5; // rbx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  unsigned __int16 *StringRawBuffer; // rax
  __int64 v10; // r9
  PCWSTR v11; // rax
  HSTRING string; // [rsp+20h] [rbp-58h] BYREF
  _QWORD v13[4]; // [rsp+28h] [rbp-50h] BYREF
  _QWORD v14[4]; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  if ( !*(_BYTE *)this )
    return 2147500033LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v13, this + 1);
  v5 = v13[0];
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v14, a2);
  v6 = TransformInputMethodsForLanguage(v14[0], v5, &string);
  v7 = v6;
  if ( v6 >= 0 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_KSOD>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_KSOD>::GetImpl'::`2'::impl) )
    {
      StringRawBuffer = (unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
      v6 = EnableInputMethods(StringRawBuffer, 0);
      v7 = v6;
      if ( v6 < 0 )
      {
        v8 = 99LL;
        goto LABEL_8;
      }
    }
    else
    {
      v11 = WindowsGetStringRawBuffer(string, 0LL);
      if ( !(unsigned int)InstallLayoutOrTip(v11, 0LL) )
      {
        v7 = -2147467259;
        v10 = 2147500037LL;
        v8 = 103LL;
        goto LABEL_9;
      }
    }
    v7 = 0;
    goto LABEL_13;
  }
  v8 = 95LL;
LABEL_8:
  v10 = (unsigned int)v6;
LABEL_9:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"shellcommondesktopbase\\languagedatalib\\selectedinputmethodsdata.cpp",
    (const char *)v10);
LABEL_13:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&string);
  return v7;
}
