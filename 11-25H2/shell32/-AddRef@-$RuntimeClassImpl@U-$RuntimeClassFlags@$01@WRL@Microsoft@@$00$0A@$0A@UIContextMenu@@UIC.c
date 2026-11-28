/*
 * XREFs of ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIContextMenu@@UIContextMenu2@@UIContextMenu3@@UIShellExtInit@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802671F0
 * Callers:
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIContextMenu@@UIContextMenu2@@UIContextMenu3@@UIShellExtInit@@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x180267200 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICon_ea_180267200.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIContextMenu@@UIContextMenu2@@UIContextMenu3@@UIShellExtInit@@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x180267210 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICon_ea_180267210.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIContextMenu@@UIContextMenu2@@UIContextMenu3@@UIShellExtInit@@@Details@WRL@Microsoft@@WBI@EAAKXZ @ 0x180267220 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICon_ea_180267220.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IContextMenu,IContextMenu2,IContextMenu3,IShellExtInit>::AddRef(
        __int64 a1,
        volatile int *a2)
{
  return Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(a1 + 36), a2);
}
