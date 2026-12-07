/*
 * XREFs of ?_Invoke@CCopyAsPathMenu@@AEAAJPEAUIDataObject@@@Z
 * Callers:
 *     ?Invoke@CCopyAsPathMenu@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 *     ?InvokeCommand@CCopyAsPathMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 * Callees:
 *     ?Fire_ExplorerTelemetryFromSiteWithDataObject@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIDataObject@@@Z
 *     ?IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z
 *     ?SetClipboardText@@YAJPEAUHWND__@@PEAX@Z
 *     __security_check_cookie
 */

__int64 __fastcall CCopyAsPathMenu::_Invoke(IUnknown **this, struct IDataObject *a2, __int64 a3)
{
  struct IUnknown *v5; // rcx
  int ParentWindow; // ebx
  HGLOBAL hMem; // [rsp+20h] [rbp-28h] BYREF
  HWND v9; // [rsp+28h] [rbp-20h] BYREF

  Fire_ExplorerTelemetryFromSiteWithDataObject(this[1], 12324, a3, (__int64)a2);
  v5 = this[1];
  v9 = 0LL;
  ParentWindow = IUnknown_GetParentWindow(v5, &v9);
  if ( ParentWindow >= 0 )
  {
    hMem = 0LL;
    ParentWindow = GetShellItemsAsTextHGLOBAL((__int64)a2, 0LL, (__int64)&hMem);
    if ( ParentWindow >= 0 )
    {
      ParentWindow = SetClipboardText(v9, hMem);
      if ( ParentWindow < 0 )
      {
        GlobalFree(hMem);
      }
    }
  }
  return (unsigned int)ParentWindow;
}
