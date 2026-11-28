/*
 * XREFs of ?UpdateIconIfNeeded@@YAXAEBUIconGridItem@@AEAU1@@Z @ 0x180135A20
 * Callers:
 *     ?ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags@@@Z @ 0x18003AC70 (-ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags.c)
 * Callees:
 *     <none>
 */

void __fastcall UpdateIconIfNeeded(const struct IconGridItem *a1, struct IconGridItem *a2)
{
  if ( ((*((_BYTE *)a2 + 24) ^ *((_BYTE *)a1 + 24)) & 1) != 0 )
    *((_DWORD *)a2 + 6) = *((_DWORD *)a1 + 6);
}
