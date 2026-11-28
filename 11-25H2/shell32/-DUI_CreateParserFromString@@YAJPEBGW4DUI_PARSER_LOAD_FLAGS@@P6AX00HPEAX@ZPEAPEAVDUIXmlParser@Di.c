/*
 * XREFs of ?DUI_CreateParserFromString@@YAJPEBGW4DUI_PARSER_LOAD_FLAGS@@P6AX00HPEAX@ZPEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x18004FF20
 * Callers:
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x18004EE10 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 * Callees:
 *     ?GetShellStyleHInstance@@YAPEAUHINSTANCE__@@PEAPEAG@Z @ 0x1800EEC14 (-GetShellStyleHInstance@@YAPEAUHINSTANCE__@@PEAPEAG@Z.c)
 */

__int64 __fastcall DUI_CreateParserFromString(
        const unsigned __int16 *a1,
        __int64 a2,
        struct DirectUI::DUIXmlParser *a3,
        _QWORD *a4)
{
  HINSTANCE v5; // rsi
  HINSTANCE ShellStyleHInstance; // rax
  HMODULE v8; // rdi
  int v9; // ebx
  struct DirectUI::DUIXmlParser *v11; // [rsp+60h] [rbp+18h] BYREF

  v11 = a3;
  *a4 = 0LL;
  v5 = 0LL;
  ShellStyleHInstance = GetShellStyleHInstance(0LL);
  v8 = ShellStyleHInstance;
  if ( ShellStyleHInstance )
  {
    v9 = 0;
    v5 = ShellStyleHInstance;
  }
  else
  {
    v9 = -2147467259;
  }
  if ( v9 >= 0 )
  {
    v11 = 0LL;
    v9 = DirectUI::DUIXmlParser::Create(
           &v11,
           (struct DirectUI::Value *(*)(const unsigned __int16 *, void *))DUI_ShellStyleSheet_GetSheetCB,
           0LL,
           (void (*)(const unsigned __int16 *, const unsigned __int16 *, int, void *))CDUIViewFrame::s_ParserErrorCallback,
           0LL);
    if ( v9 >= 0 )
    {
      if ( (int)DirectUI::DUIXmlParser::SetXML(v11, a1, v5, (HINSTANCE)&_ImageBase) < 0 )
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
    FreeLibrary(v8);
  return (unsigned int)v9;
}
