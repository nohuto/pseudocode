/*
 * XREFs of ?_GetCommandElementParser@CCommandModuleInner@@AEAAJIPEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1800E6A10
 * Callers:
 *     ?_CreateSplitButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAVElement@DirectUI@@PEAKPEAPEAV56@@Z @ 0x1800E6870 (-_CreateSplitButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorer.c)
 *     ?_CreateCustomElement@CCommandModuleInner@@AEAAJIPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x1802228E0 (-_CreateCustomElement@CCommandModuleInner@@AEAAJIPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 * Callees:
 *     ?DUI_CreateParserWithCallbackFromResource@@YAJPEAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@P6APEAVValue@5@PEBGPEAX@Z5@Z @ 0x1800123DC (-DUI_CreateParserWithCallbackFromResource@@YAJPEAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PEAUHWND_.c)
 *     DPA_Create @ 0x18003D5F8 (DPA_Create.c)
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     DPA_InsertPtr @ 0x1800400A0 (DPA_InsertPtr.c)
 *     ?_GetButtonStyles@CCommandModuleInner@@AEAAJXZ @ 0x1800E6B84 (-_GetButtonStyles@CCommandModuleInner@@AEAAJXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CCommandModuleInner::_GetCommandElementParser(
        CCommandModuleInner *this,
        unsigned int a2,
        struct DirectUI::DUIXmlParser **a3)
{
  int ParserWithCallbackFromResource; // ebx
  HDPA v6; // r8
  unsigned int i; // edx
  struct DirectUI::DUIXmlParser **v9; // rdi
  enum DEVICE_SCALE_FACTOR v10; // r8d
  HINSTANCE v11; // rcx
  DirectUI::DUIXmlParser *v12; // rcx
  __int64 v13; // rax
  HDPA v15; // rax

  ParserWithCallbackFromResource = 0;
  *a3 = 0LL;
  v6 = (HDPA)*((_QWORD *)this + 31);
  if ( !v6 )
  {
    v15 = DPA_Create(1);
    *((_QWORD *)this + 31) = v15;
    v6 = v15;
    if ( !v15 )
      return (unsigned int)-2147024882;
  }
  for ( i = 0; i < *(_DWORD *)v6; ++i )
  {
    v13 = *(_QWORD *)(*((_QWORD *)v6 + 1) + 8LL * (int)i);
    if ( *(_DWORD *)v13 == a2 )
    {
      *a3 = *(struct DirectUI::DUIXmlParser **)(v13 + 8);
      break;
    }
  }
  if ( *a3 )
    return (unsigned int)ParserWithCallbackFromResource;
  v9 = (struct DirectUI::DUIXmlParser **)operator new(0x18uLL);
  if ( !v9 )
    return (unsigned int)-2147024882;
  if ( *((_QWORD *)this + 39)
    || (ParserWithCallbackFromResource = CCommandModuleInner::_GetButtonStyles(this), ParserWithCallbackFromResource >= 0) )
  {
    v11 = g_hinst;
    v9[1] = 0LL;
    *(_DWORD *)v9 = a2;
    v9[2] = this;
    ParserWithCallbackFromResource = DUI_CreateParserWithCallbackFromResource(
                                       v11,
                                       a2,
                                       v10,
                                       0LL,
                                       v9 + 1,
                                       (struct DirectUI::Value *(*)(const unsigned __int16 *, void *))CCommandModuleInner::s_GetSheetCallback,
                                       v9);
    if ( ParserWithCallbackFromResource >= 0 )
    {
      if ( DPA_InsertPtr(*((HDPA *)this + 31), 0x7FFFFFFF, v9) != -1 )
      {
        ParserWithCallbackFromResource = 0;
        *a3 = v9[1];
        return (unsigned int)ParserWithCallbackFromResource;
      }
      ParserWithCallbackFromResource = -2147024882;
    }
  }
  v12 = v9[1];
  if ( v12 )
    DirectUI::DUIXmlParser::Destroy(v12);
  operator delete(v9, (const struct std::nothrow_t *)0x18);
  return (unsigned int)ParserWithCallbackFromResource;
}
