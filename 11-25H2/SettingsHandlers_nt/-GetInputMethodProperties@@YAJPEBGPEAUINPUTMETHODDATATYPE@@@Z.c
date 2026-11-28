/*
 * XREFs of ?GetInputMethodProperties@@YAJPEBGPEAUINPUTMETHODDATATYPE@@@Z @ 0x18029DEB0
 * Callers:
 *     ?GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEBGPEAUINPUTMETHODDATATYPE@@@Z @ 0x18029CC78 (-GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEBGPEAUINPUTMETHODDA.c)
 *     ?GetAt@CSupportedInputMethodsData@@QEAAJHPEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x18029D7E0 (-GetAt@CSupportedInputMethodsData@@QEAAJHPEAUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18005B3D8 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     IsWGIGetInputMethodDescriptionPresent @ 0x180061AB0 (IsWGIGetInputMethodDescriptionPresent.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180068678 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     IsImeInputMethod @ 0x1801596B0 (IsImeInputMethod.c)
 *     ?GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z @ 0x18029E100 (-GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z.c)
 */

__int64 __fastcall GetInputMethodProperties(size_t *a1, struct INPUTMETHODDATATYPE *a2)
{
  int v4; // ebx
  int LangDBStringProperty; // edi
  int v6; // r11d
  __int64 v7; // rdx
  __int64 result; // rax
  __int64 v9; // r12
  int v10; // esi
  __int64 v11; // rsi
  int v12; // [rsp+20h] [rbp-40h] BYREF
  int v13; // [rsp+24h] [rbp-3Ch] BYREF
  int v14; // [rsp+28h] [rbp-38h] BYREF
  __int64 v15[4]; // [rsp+30h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  v4 = 0;
  LangDBStringProperty = StringCchCopyW((unsigned __int16 *)a2 + 256, 0x100uLL, a1);
  if ( LangDBStringProperty < 0 )
  {
    v7 = 63LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shellcommondesktopbase\\languagedatalib\\langdbaccessors.cpp",
      (const char *)(unsigned int)LangDBStringProperty);
    return (unsigned int)LangDBStringProperty;
  }
  LangDBStringProperty = GetLangDBStringProperty(
                           GetInputMethodDescription,
                           (const unsigned __int16 *)a1,
                           v6,
                           (unsigned __int16 *)a2);
  if ( LangDBStringProperty < 0 )
  {
    v7 = 66LL;
    goto LABEL_3;
  }
  v12 = 0;
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v15, (const WCHAR *)a1);
  v9 = v15[0];
  LangDBStringProperty = -2147024769;
  v10 = -2147024769;
  if ( IsWGIGetInputMethodDescriptionPresent() && (v10 = WGIIsTouchEnabledInputMethod(v9, &v12), v10 >= 0) )
  {
    v13 = 0;
    *((_BYTE *)a2 + 1030) = v12 == 1;
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v15, (const WCHAR *)a1);
    v11 = v15[0];
    if ( !IsWGIGetInputMethodDescriptionPresent()
      || (LangDBStringProperty = WGIIsImmersiveInputMethod(v11, &v13), LangDBStringProperty < 0) )
    {
      v7 = 76LL;
      goto LABEL_3;
    }
    v14 = 0;
    *((_BYTE *)a2 + 1029) = v13 == 1;
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v15, (const WCHAR *)a1);
    LangDBStringProperty = IsImeInputMethod(v15[0], (__int64)&v14);
    if ( LangDBStringProperty < 0 )
    {
      v7 = 82LL;
      goto LABEL_3;
    }
    LOBYTE(v4) = v14 == 1;
    result = 0LL;
    *((_DWORD *)a2 + 256) = v4;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x46,
      (__int64)"shellcommondesktopbase\\languagedatalib\\langdbaccessors.cpp",
      (const char *)(unsigned int)v10);
    return (unsigned int)v10;
  }
  return result;
}
