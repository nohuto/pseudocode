/*
 * XREFs of ?_SetSimple@CMergedFolder@@IEAAXPEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x1801B4FD8
 * Callers:
 *     ?_ForceParseDisplayName@CMergedFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGHHPEAHPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803F6000 (-_ForceParseDisplayName@CMergedFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGHHPEAHPEAPEAU_ITEMID_C.c)
 * Callees:
 *     <none>
 */

void __fastcall CMergedFolder::_SetSimple(CMergedFolder *this, struct _ITEMIDLIST_RELATIVE **a2)
{
  _WORD *v2; // rax

  v2 = *a2;
  if ( *(_WORD *)*a2 >= 0x10u && *((_DWORD *)v2 + 1) == 1298625857 && *((_DWORD *)v2 + 2) >= 3u )
    v2[1] |= 1u;
}
