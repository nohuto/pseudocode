/*
 * XREFs of ?_HandleContextMenuEvent@CExtensionListContextMenuBehavior@@AEAAXAEBUTileContextMenuEvent@@@Z @ 0x180157A84
 * Callers:
 *     ?OnEvent@CExtensionListContextMenuBehavior@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180157770 (-OnEvent@CExtensionListContextMenuBehavior@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehaviorFactory@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180042960 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehaviorFact.c)
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ @ 0x1800C8C64 (--1DuiPVLTrigger@DirectUI@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??$?0$0BM@@StringReference@Internal@Windows@@QEAA@AEAY0BM@$$CBG@Z @ 0x18012C774 (--$-0$0BM@@StringReference@Internal@Windows@@QEAA@AEAY0BM@$$CBG@Z.c)
 *     ??$ActivateInstance@UIPopupMenu@Popups@UI@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIPopupMenu@Popups@UI@1@@Z @ 0x1801570C8 (--$ActivateInstance@UIPopupMenu@Popups@UI@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEA.c)
 *     ??$Make@VCExtensionListContextMenu@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCExtensionListContextMenu@@@12@XZ @ 0x180157238 (--$Make@VCExtensionListContextMenu@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCExtensionListCont.c)
 *     ?EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ @ 0x180157700 (-EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ.c)
 *     ?_PinElement@CExtensionListContextMenuBehavior@@AEAAXPEAVElement@DirectUI@@@Z @ 0x180157C18 (-_PinElement@CExtensionListContextMenuBehavior@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_ShowMenu@CExtensionListContextMenuBehavior@@AEAAJPEAUIPopupMenu@Popups@UI@Windows@@AEBUtagRECT@@@Z @ 0x180157CC0 (-_ShowMenu@CExtensionListContextMenuBehavior@@AEAAJPEAUIPopupMenu@Popups@UI@Windows@@AEBUtagRECT.c)
 *     ?_UnpinElement@CExtensionListContextMenuBehavior@@AEAAXPEAVElement@DirectUI@@@Z @ 0x180157DE8 (-_UnpinElement@CExtensionListContextMenuBehavior@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?QueryContextMenu@CExtensionListContextMenu@@UEAAJPEAUIExtensionListItem@@W4tagEXTENSION_LIST_CONTEXT_MENU_COMMANDS@@PEAUIPopupMenu@Popups@UI@Windows@@@Z @ 0x1801585A0 (-QueryContextMenu@CExtensionListContextMenu@@UEAAJPEAUIExtensionListItem@@W4tagEXTENSION_LIST_CO.c)
 *     ?DUI_BubbleGetAdjacent@@YAPEAVElement@DirectUI@@PEAV12@0H@Z @ 0x180387B50 (-DUI_BubbleGetAdjacent@@YAPEAVElement@DirectUI@@PEAV12@0H@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CExtensionListContextMenuBehavior::_HandleContextMenuEvent(
        CExtensionListContextMenuBehavior *this,
        const struct TileContextMenuEvent *a2)
{
  HSTRING v4; // rbx
  _DWORD *v5; // rbx
  volatile int *v6; // rdx
  DirectUI::Element *v7; // rdi
  struct DirectUI::Element *Root; // rax
  int v9; // r8d
  struct DirectUI::Element *Adjacent; // rax
  __int64 v11; // r8
  struct Windows::UI::Popups::IPopupMenu *v12; // [rsp+30h] [rbp-40h] BYREF
  _DWORD *v13; // [rsp+38h] [rbp-38h] BYREF
  HSTRING string; // [rsp+40h] [rbp-30h] BYREF

  if ( *((_BYTE *)this + 32) && *((_QWORD *)a2 + 8) )
  {
    v12 = 0LL;
    v4 = *Windows::Internal::StringReference::StringReference(&string, L"Windows.UI.Popups.PopupMenu");
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
    if ( (int)Windows::Foundation::ActivateInstance<Windows::UI::Popups::IPopupMenu>((__int64)v4, &v12) >= 0 )
    {
      Microsoft::WRL::Details::Make<CExtensionListContextMenu,>(&v13);
      v5 = v13;
      if ( v13 )
      {
        if ( (int)CExtensionListContextMenu::QueryContextMenu(
                    v13,
                    *((_QWORD *)a2 + 8),
                    *((unsigned int *)this + 9),
                    v12) >= 0
          && (int)CExtensionListContextMenuBehavior::_ShowMenu(this, v12, (const struct tagRECT *)a2 + 5) >= 0 )
        {
          switch ( v5[4] )
          {
            case 1:
              CExtensionListContextMenuBehavior::_PinElement(this, *((struct DirectUI::Element **)a2 + 1));
              break;
            case 2:
              CExtensionListContextMenuBehavior::_UnpinElement(this, *((struct DirectUI::Element **)a2 + 1));
              break;
            case 3:
              v7 = (DirectUI::Element *)*((_QWORD *)a2 + 1);
              Root = DirectUI::Element::GetRoot(v7);
              Adjacent = DUI_BubbleGetAdjacent(v7, Root, v9);
              if ( Adjacent )
                (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Adjacent + 168LL))(Adjacent);
              v13 = 0LL;
              if ( DirectUI::DuiPVLTrigger::EnsureObject((void **)&v13) >= 0 )
              {
                LOBYTE(v11) = 1;
                (*(void (__fastcall **)(_DWORD *, DirectUI::Element *, __int64, _QWORD))(*(_QWORD *)v13 + 24LL))(
                  v13,
                  v7,
                  v11,
                  0LL);
              }
              DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v13);
              break;
          }
        }
        if ( v5 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDuiBehaviorFactory>::Release(
            (__int64)v5,
            v6);
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
  }
}
