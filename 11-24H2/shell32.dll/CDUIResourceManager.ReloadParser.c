/*
 * XREFs of ?ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z
 * Callers:
 *     ?OnEvent@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAUEvent@DirectUI@@@Z
 *     ?OnEvent@CDetailsContainer@@UEAAXPEAUEvent@DirectUI@@@Z
 *     ?OnEvent@CStatusBarModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z
 *     ?OnEvent@OperationTileHost@@UEAAXPEAUEvent@DirectUI@@@Z
 *     ?OnThemeChanged@IndividualConflictsDialogHWNDElement@@UEAAXPEAUThemeChangedEvent@DirectUI@@@Z
 *     ?OnWmSettingChanged@OperationTileHost@@UEAAX_K_J@Z
 * Callees:
 *     ?_DUI_CreateParserFromResourceNoCallback@@YAJPEAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z
 *     ?_GetRefCountedParserForThread@CDUIResourceManager@@AEBAPEAUREFCOUNTEDPARSER@1@XZ
 *     ?DUI_CreateParserWithCallbackFromResource@@YAJPEAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@P6APEAVValue@5@PEBGPEAX@Z5@Z
 *     ?GetResourceId@CDUIResourceManager@@AEAAIXZ
 */

__int64 __fastcall CDUIResourceManager::ReloadParser(
        CDUIResourceManager *this,
        enum DEVICE_SCALE_FACTOR a2,
        struct DirectUI::DUIXmlParser **a3)
{
  __int64 *RefCountedParserForThread; // rsi
  unsigned int v6; // ebx
  __int64 v7; // rbp
  int v8; // ebx
  unsigned int ResourceId; // eax
  enum DEVICE_SCALE_FACTOR v10; // r8d
  int v11; // eax
  __int64 v12; // rcx
  struct DirectUI::DUIXmlParser *v13; // rax
  struct DirectUI::DUIXmlParser *v15; // [rsp+70h] [rbp+18h] BYREF

  *a3 = 0LL;
  RefCountedParserForThread = (__int64 *)CDUIResourceManager::_GetRefCountedParserForThread(this);
  if ( RefCountedParserForThread )
  {
    v7 = *((_QWORD *)this + 9);
    v8 = *((_DWORD *)this + 2);
    ResourceId = CDUIResourceManager::GetResourceId(this);
    v15 = 0LL;
    if ( (v8 & 1) != 0 )
    {
      v11 = DUI_CreateParserWithCallbackFromResource(
              (__int64)&_ImageBase,
              ResourceId,
              v10,
              v7,
              &v15,
              (struct DirectUI::Value *(*)(const unsigned __int16 *, void *))DUI_ShellStyleSheet_GetSheetCB,
              0LL);
    }
    else
    {
      v11 = _DUI_CreateParserFromResourceNoCallback((__int64)&_ImageBase, ResourceId, v10, v7, &v15);
    }
    v6 = v11;
    if ( v11 >= 0 )
    {
      v12 = *RefCountedParserForThread;
      v13 = v15;
      *RefCountedParserForThread = (__int64)v15;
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
