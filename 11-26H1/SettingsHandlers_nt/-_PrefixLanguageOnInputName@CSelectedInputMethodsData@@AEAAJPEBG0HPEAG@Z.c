/*
 * XREFs of ?_PrefixLanguageOnInputName@CSelectedInputMethodsData@@AEAAJPEBG0HPEAG@Z @ 0x180246F00
 * Callers:
 *     ?GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEBGPEAUINPUTMETHODDATATYPE@@@Z @ 0x1802465D4 (-GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEBGPEAUINPUTMETHODDA.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001E0E4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 */

__int64 __fastcall CSelectedInputMethodsData::_PrefixLanguageOnInputName(
        CSelectedInputMethodsData *this,
        const WCHAR *a2,
        const unsigned __int16 *a3,
        __int64 a4,
        LPWSTR lpBuffer)
{
  HSTRING_HEADER *v6; // rax
  int LocalizedName; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  HSTRING v10; // rcx
  HSTRING_HEADER *v11; // rax
  __int64 v12; // r9
  PCWSTR StringRawBuffer; // rax
  HSTRING string; // [rsp+40h] [rbp-11h] BYREF
  const WCHAR *v16; // [rsp+48h] [rbp-9h] BYREF
  va_list Arguments[2]; // [rsp+50h] [rbp-1h] BYREF
  HSTRING_HEADER v18; // [rsp+60h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+57h]

  v16 = a2;
  WindowsDeleteString(0LL);
  string = 0LL;
  v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v18, &v16);
  LocalizedName = Bcp47GetLocalizedName(v6[1].Reserved.Reserved1, &string);
  v8 = LocalizedName;
  if ( LocalizedName < 0 )
  {
    v9 = 227LL;
LABEL_6:
    v12 = (unsigned int)LocalizedName;
    goto LABEL_7;
  }
  v10 = string;
  if ( !string )
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v18, &v16);
    LocalizedName = Bcp47GetEnglishName(v11[1].Reserved.Reserved1, &string);
    v8 = LocalizedName;
    if ( LocalizedName < 0 )
    {
      v9 = 231LL;
      goto LABEL_6;
    }
    v10 = string;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(v10, 0LL);
  Arguments[1] = (va_list)a3;
  Arguments[0] = (va_list)StringRawBuffer;
  if ( FormatMessageW(0x2400u, L"%1 - %2", 0, 0, lpBuffer, 0x100u, Arguments) )
  {
    v8 = 0;
    goto LABEL_12;
  }
  v8 = -2147467259;
  v9 = 238LL;
  v12 = 2147500037LL;
LABEL_7:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"shellcommondesktopbase\\languagedatalib\\selectedinputmethodsdata.cpp",
    (const char *)v12);
LABEL_12:
  WindowsDeleteString(string);
  return v8;
}
