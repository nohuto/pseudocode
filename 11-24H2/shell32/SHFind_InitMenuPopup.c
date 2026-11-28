/*
 * XREFs of SHFind_InitMenuPopup @ 0x180306CE0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ??0CFindExtensionsMenu@@QEAA@XZ @ 0x180306224 (--0CFindExtensionsMenu@@QEAA@XZ.c)
 *     ?Initialize@CFindExtensionsMenu@@QEAA_NPEAUHMENU__@@II@Z @ 0x180306270 (-Initialize@CFindExtensionsMenu@@QEAA_NPEAUHMENU__@@II@Z.c)
 *     ?Release@CFindExtensionsMenu@@UEAAKXZ @ 0x180306470 (-Release@CFindExtensionsMenu@@UEAAKXZ.c)
 */

IContextMenu *__stdcall SHFind_InitMenuPopup(HMENU hmenu, HWND hwndOwner, UINT idCmdFirst, UINT idCmdLast)
{
  UINT i; // ebx
  CFindExtensionsMenu *v8; // rax
  CFindExtensionsMenu *v9; // rax
  CFindExtensionsMenu *v10; // rbx

  for ( i = GetMenuItemCount(hmenu); i; DeleteMenu(hmenu, i, 0x400u) )
    --i;
  v8 = (CFindExtensionsMenu *)operator new(0x28uLL);
  if ( !v8 )
    return 0LL;
  v9 = CFindExtensionsMenu::CFindExtensionsMenu(v8);
  v10 = v9;
  if ( v9 && !CFindExtensionsMenu::Initialize(v9, hmenu, idCmdFirst, idCmdLast) )
  {
    CFindExtensionsMenu::Release(v10);
    return 0LL;
  }
  return (IContextMenu *)v10;
}
