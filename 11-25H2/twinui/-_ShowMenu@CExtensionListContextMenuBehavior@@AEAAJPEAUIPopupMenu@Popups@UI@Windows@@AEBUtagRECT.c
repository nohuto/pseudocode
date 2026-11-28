/*
 * XREFs of ?_ShowMenu@CExtensionListContextMenuBehavior@@AEAAJPEAUIPopupMenu@Popups@UI@Windows@@AEBUtagRECT@@@Z @ 0x180157CC0
 * Callers:
 *     ?_HandleContextMenuEvent@CExtensionListContextMenuBehavior@@AEAAXAEBUTileContextMenuEvent@@@Z @ 0x180157A84 (-_HandleContextMenuEvent@CExtensionListContextMenuBehavior@@AEAAXAEBUTileContextMenuEvent@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAUIUICommand@Popups@UI@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAUIUICommand@Popups@UI@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAUIUICommand@Popups@UI@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180134F8C (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAUIUICommand@Popups@UI@Windows@@@Found.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x180372590 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExtensionListContextMenuBehavior::_ShowMenu(
        CExtensionListContextMenuBehavior *this,
        __int64 (__fastcall ***a2)(struct Windows::UI::Popups::IPopupMenu *, GUID *, __int64 *),
        const struct tagRECT *a3)
{
  struct DirectUI::Element *v3; // rcx
  int ElementRootHWND; // ebx
  __int64 (__fastcall **v7)(struct Windows::UI::Popups::IPopupMenu *, GUID *, __int64 *); // rax
  __int64 (__fastcall *v8)(struct Windows::UI::Popups::IPopupMenu *, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v9)(struct Windows::UI::Popups::IPopupMenu *, GUID *, __int64 *); // rbx
  int v10; // edx
  char *v11; // r8
  HWND v13; // [rsp+20h] [rbp-40h] BYREF
  __int64 v14; // [rsp+28h] [rbp-38h] BYREF
  __int128 v15; // [rsp+30h] [rbp-30h] BYREF
  __int128 v16; // [rsp+40h] [rbp-20h] BYREF

  v3 = (struct DirectUI::Element *)*((_QWORD *)this + 2);
  v13 = 0LL;
  ElementRootHWND = DUI_GetElementRootHWND(v3, &v13);
  if ( ElementRootHWND >= 0 )
  {
    v7 = *a2;
    v14 = 0LL;
    v8 = *v7;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    ElementRootHWND = v8((struct Windows::UI::Popups::IPopupMenu *)a2, &GUID_3e68d4bd_7135_4d10_8018_9fb6d9f33fa1, &v14);
    if ( ElementRootHWND >= 0 )
    {
      ElementRootHWND = (*(__int64 (__fastcall **)(__int64, HWND))(*(_QWORD *)v14 + 24LL))(v14, v13);
      if ( ElementRootHWND >= 0 )
      {
        v13 = 0LL;
        v16 = 0LL;
        PhysicalRectFromScaledRect(1LL, a3, &v16);
        v9 = (*a2)[8];
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
        v15 = v16;
        ElementRootHWND = v9((struct Windows::UI::Popups::IPopupMenu *)a2, (GUID *)&v15, (__int64 *)&v13);
        if ( ElementRootHWND >= 0 )
          ElementRootHWND = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::UI::Popups::IUICommand *>,Windows::Foundation::IAsyncOperation<Windows::UI::Popups::IUICommand *>>(
                              v13,
                              v10,
                              v11);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  }
  return (unsigned int)ElementRootHWND;
}
