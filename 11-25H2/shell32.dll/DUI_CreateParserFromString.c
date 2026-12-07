/*
 * XREFs of ?DUI_CreateParserFromString@@YAJPEBGW4DUI_PARSER_LOAD_FLAGS@@P6AX00HPEAX@ZPEAPEAVDUIXmlParser@DirectUI@@@Z
 * Callers:
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z
 * Callees:
 *     ?GetShellStyleHInstance@@YAPEAUHINSTANCE__@@PEAPEAG@Z
 */

__int64 __fastcall DUI_CreateParserFromString(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v5; // rsi
  HINSTANCE ShellStyleHInstance; // rax
  HMODULE v8; // rdi
  int v9; // ebx
  __int64 v11; // [rsp+60h] [rbp+18h] BYREF

  v11 = a3;
  *a4 = 0LL;
  v5 = 0LL;
  ShellStyleHInstance = GetShellStyleHInstance(0LL);
  v8 = ShellStyleHInstance;
  if ( ShellStyleHInstance )
  {
    v9 = 0;
    v5 = (__int64)ShellStyleHInstance;
  }
  else
  {
    v9 = -2147467259;
  }
  if ( v9 >= 0 )
  {
    v11 = 0LL;
    v9 = DirectUI::DUIXmlParser::Create(
           (__int64)&v11,
           (__int64)DUI_ShellStyleSheet_GetSheetCB,
           0LL,
           (__int64)CDUIViewFrame::s_ParserErrorCallback,
           0LL);
    if ( v9 >= 0 )
    {
      if ( (int)DirectUI::DUIXmlParser::SetXML(v11, a1, v5, (__int64)&_ImageBase) < 0 )
      {
        v9 = -2147467259;
      }
      else
      {
        v9 = 0;
        *a4 = v11;
      }
    }
  }
  if ( v8 )
  {
    FreeLibrary(v8);
  }
  return (unsigned int)v9;
}
