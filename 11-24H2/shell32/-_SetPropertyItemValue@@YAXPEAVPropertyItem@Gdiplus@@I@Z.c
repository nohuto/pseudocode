/*
 * XREFs of ?_SetPropertyItemValue@@YAXPEAVPropertyItem@Gdiplus@@I@Z @ 0x180431618
 * Callers:
 *     ?_CopyImageProperties@CImageData@@AEAAXPEAVImage@Gdiplus@@0@Z @ 0x1804307E0 (-_CopyImageProperties@CImageData@@AEAAXPEAVImage@Gdiplus@@0@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall _SetPropertyItemValue(struct Gdiplus::PropertyItem *a1, int a2)
{
  if ( *((_WORD *)a1 + 4) == 3 )
  {
    if ( *((_DWORD *)a1 + 1) == 2 )
      **((_WORD **)a1 + 2) = a2;
  }
  else if ( *((_WORD *)a1 + 4) == 4 && *((_DWORD *)a1 + 1) == 4 )
  {
    **((_DWORD **)a1 + 2) = a2;
  }
}
