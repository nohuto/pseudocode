/*
 * XREFs of ?ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x18014B16C
 * Callers:
 *     ?OnEvent@CDetailsContainer@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18014A8D0 (-OnEvent@CDetailsContainer@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnWmSettingChanged@OperationTileHost@@UEAAX_K_J@Z @ 0x18014A960 (-OnWmSettingChanged@OperationTileHost@@UEAAX_K_J@Z.c)
 *     ?OnEvent@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18014AD80 (-OnEvent@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnEvent@CStatusBarModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18014AE10 (-OnEvent@CStatusBarModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnEvent@OperationTileHost@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1801CE160 (-OnEvent@OperationTileHost@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnThemeChanged@IndividualConflictsDialogHWNDElement@@UEAAXPEAUThemeChangedEvent@DirectUI@@@Z @ 0x1804A8230 (-OnThemeChanged@IndividualConflictsDialogHWNDElement@@UEAAXPEAUThemeChangedEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?DUI_CreateParserWithCallbackFromResource@@YAJPEAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@P6APEAVValue@5@PEBGPEAX@Z5@Z @ 0x1800EEB0C (-DUI_CreateParserWithCallbackFromResource@@YAJPEAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PEAUHWND_.c)
 *     ?_GetRefCountedParserForThread@CDUIResourceManager@@AEBAPEAUREFCOUNTEDPARSER@1@XZ @ 0x18014B268 (-_GetRefCountedParserForThread@CDUIResourceManager@@AEBAPEAUREFCOUNTEDPARSER@1@XZ.c)
 *     ?_DUI_CreateParserFromResourceNoCallback@@YAJPEAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x18014B288 (-_DUI_CreateParserFromResourceNoCallback@@YAJPEAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PEAUHWND__.c)
 *     ?GetResourceId@CDUIResourceManager@@AEAAIXZ @ 0x180231720 (-GetResourceId@CDUIResourceManager@@AEAAIXZ.c)
 */

__int64 __fastcall CDUIResourceManager::ReloadParser(
        HWND *this,
        enum DEVICE_SCALE_FACTOR a2,
        struct DirectUI::DUIXmlParser **a3)
{
  DirectUI::DUIXmlParser **RefCountedParserForThread; // rsi
  unsigned int v6; // ebx
  HWND v7; // rbp
  int v8; // ebx
  unsigned int ResourceId; // eax
  enum DEVICE_SCALE_FACTOR v10; // r8d
  int v11; // eax
  DirectUI::DUIXmlParser *v12; // rcx
  struct DirectUI::DUIXmlParser *v13; // rax
  struct DirectUI::DUIXmlParser *v15; // [rsp+70h] [rbp+18h] BYREF

  *a3 = 0LL;
  RefCountedParserForThread = (DirectUI::DUIXmlParser **)CDUIResourceManager::_GetRefCountedParserForThread((CDUIResourceManager *)this);
  if ( RefCountedParserForThread )
  {
    v7 = this[9];
    v8 = *((_DWORD *)this + 2);
    ResourceId = CDUIResourceManager::GetResourceId((CDUIResourceManager *)this);
    v15 = 0LL;
    if ( (v8 & 1) != 0 )
      v11 = DUI_CreateParserWithCallbackFromResource(
              (HINSTANCE)&_ImageBase,
              ResourceId,
              v10,
              v7,
              &v15,
              (struct DirectUI::Value *(*)(const unsigned __int16 *, void *))DUI_ShellStyleSheet_GetSheetCB,
              0LL);
    else
      v11 = _DUI_CreateParserFromResourceNoCallback((HINSTANCE)&_ImageBase, ResourceId, v10, v7, &v15);
    v6 = v11;
    if ( v11 >= 0 )
    {
      v12 = *RefCountedParserForThread;
      v13 = v15;
      *RefCountedParserForThread = v15;
      if ( v12 )
      {
        DirectUI::DUIXmlParser::Destroy(v12);
        v13 = v15;
      }
      *a3 = v13;
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v6;
}
