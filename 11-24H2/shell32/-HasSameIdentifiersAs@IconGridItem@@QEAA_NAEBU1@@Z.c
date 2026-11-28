/*
 * XREFs of ?HasSameIdentifiersAs@IconGridItem@@QEAA_NAEBU1@@Z @ 0x1800EDB3C
 * Callers:
 *     ?DeleteIcon@WorkspaceData@@QEAAJPEBUIconGridItem@@@Z @ 0x18022AA28 (-DeleteIcon@WorkspaceData@@QEAAJPEBUIconGridItem@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall IconGridItem::HasSameIdentifiersAs(IconGridItem *this, const struct IconGridItem *a2)
{
  char v2; // bl

  if ( *((_DWORD *)this + 6) != *((_DWORD *)a2 + 6) )
    return 0;
  v2 = 1;
  if ( CompareStringOrdinal(*((LPCWCH *)this + 2), -1, *((LPCWCH *)a2 + 2), -1, 1) != 2 )
    return 0;
  return v2;
}
