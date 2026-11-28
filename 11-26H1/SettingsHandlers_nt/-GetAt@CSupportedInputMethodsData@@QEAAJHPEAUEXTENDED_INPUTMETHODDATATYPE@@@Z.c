/*
 * XREFs of ?GetAt@CSupportedInputMethodsData@@QEAAJHPEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x180247208
 * Callers:
 *     ?EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@Z @ 0x1800FDEB8 (-EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAUSIn.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?GetInputMethodProperties@@YAJPEBGPEAUINPUTMETHODDATATYPE@@@Z @ 0x1802478BC (-GetInputMethodProperties@@YAJPEBGPEAUINPUTMETHODDATATYPE@@@Z.c)
 *     ?GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z @ 0x180247B10 (-GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z.c)
 */

__int64 __fastcall CSupportedInputMethodsData::GetAt(
        CSupportedInputMethodsData *this,
        int a2,
        struct EXTENDED_INPUTMETHODDATATYPE *a3)
{
  char v4; // di
  __int64 v5; // r14
  const unsigned __int16 *v7; // rax
  __int64 v8; // r8
  int InputMethodProperties; // ebx
  __int64 v10; // rdx
  __int64 result; // rax
  const unsigned __int16 *v12; // rax
  __int64 v13; // rax
  __int64 v14; // rbx
  const WCHAR *v15; // r14
  __int64 v16; // rbp
  const WCHAR *v17; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = 0;
  v5 = 32LL * a2;
  *((_BYTE *)a3 + 1404) = 0;
  v7 = (const unsigned __int16 *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v5 + *((_QWORD *)this + 67));
  InputMethodProperties = GetInputMethodProperties(v7, (struct INPUTMETHODDATATYPE *)(v8 + 376));
  if ( InputMethodProperties < 0 )
  {
    v10 = 73LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shellcommondesktopbase\\languagedatalib\\supportedinputmethodsdata.cpp",
      (const char *)(unsigned int)InputMethodProperties);
    return (unsigned int)InputMethodProperties;
  }
  v12 = (const unsigned __int16 *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v5 + *((_QWORD *)this + 67));
  InputMethodProperties = GetLangDBStringProperty(
                            (int (*)(HSTRING, HSTRING *))GetInputMethodTileName,
                            v12,
                            101,
                            (unsigned __int16 *)a3);
  if ( InputMethodProperties < 0 )
  {
    v10 = 76LL;
    goto LABEL_3;
  }
  InputMethodProperties = GetLangDBStringProperty(
                            Bcp47GetIsoScriptCode,
                            (const unsigned __int16 *)this,
                            86,
                            (unsigned __int16 *)a3 + 101);
  if ( InputMethodProperties < 0 )
  {
    v10 = 79LL;
    goto LABEL_3;
  }
  v13 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v5 + *((_QWORD *)this + 67));
  v14 = *((_QWORD *)this + 70);
  v15 = (const WCHAR *)v13;
  v16 = *((_QWORD *)this + 71);
  while ( v14 != v16 )
  {
    v17 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v14);
    if ( CompareStringOrdinal(v15, -1, v17, -1, 1) == 2 )
    {
      v4 = 1;
      break;
    }
    v14 += 32LL;
  }
  *((_BYTE *)a3 + 1409) = v4;
  result = 0LL;
  *((_BYTE *)a3 + 1404) = 1;
  return result;
}
