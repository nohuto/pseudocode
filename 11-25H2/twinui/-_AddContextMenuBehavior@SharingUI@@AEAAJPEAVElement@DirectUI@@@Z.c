/*
 * XREFs of ?_AddContextMenuBehavior@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z @ 0x18030B874
 * Callers:
 *     ?_EnumSharingTargets@SharingUI@@AEAAJXZ @ 0x18030C524 (-_EnumSharingTargets@SharingUI@@AEAAJXZ.c)
 * Callees:
 *     ??$Make@VCExtensionListContextMenuBehavior@@W4tagEXTENSION_LIST_CONTEXT_MENU_COMMANDS@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCExtensionListContextMenuBehavior@@@12@$$QEAW4tagEXTENSION_LIST_CONTEXT_MENU_COMMANDS@@@Z @ 0x180308D4C (--$Make@VCExtensionListContextMenuBehavior@@W4tagEXTENSION_LIST_CONTEXT_MENU_COMMANDS@@@Details@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SharingUI::_AddContextMenuBehavior(SharingUI *this, struct DirectUI::Element *a2)
{
  _QWORD *v3; // rbx
  unsigned int v4; // edi
  unsigned __int16 v5; // ax
  int v7; // [rsp+30h] [rbp+8h] BYREF
  int v8; // [rsp+34h] [rbp+Ch]
  _QWORD *v9; // [rsp+40h] [rbp+18h] BYREF

  v8 = HIDWORD(this);
  v7 = 1;
  Microsoft::WRL::Details::Make<CExtensionListContextMenuBehavior,enum tagEXTENSION_LIST_CONTEXT_MENU_COMMANDS>(
    &v9,
    &v7);
  v3 = v9;
  if ( v9 )
  {
    v5 = StrToID(L"ilPinnedApps");
    v3[3] = DirectUI::Element::FindDescendent(a2, v5);
    v4 = (*(__int64 (__fastcall **)(struct DirectUI::Element *, _QWORD *))(*(_QWORD *)a2 + 176LL))(a2, v3);
  }
  else
  {
    v4 = -2147024882;
  }
  if ( v3 )
    (*(void (__fastcall **)(_QWORD *))(*v3 + 16LL))(v3);
  return v4;
}
