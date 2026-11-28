/*
 * XREFs of SHELL32_CanDisplayWin8CopyDialog @ 0x1801A1F00
 * Callers:
 *     <none>
 * Callees:
 *     ?CanDisplayWin8CopyDialog@CopyTileAnimationUtils@@YAJPEA_N@Z @ 0x1801A1F34 (-CanDisplayWin8CopyDialog@CopyTileAnimationUtils@@YAJPEA_N@Z.c)
 */

__int64 __fastcall SHELL32_CanDisplayWin8CopyDialog(__int64 a1, bool *a2)
{
  unsigned int v2; // ebx
  char v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  v4 = 0;
  if ( (int)CopyTileAnimationUtils::CanDisplayWin8CopyDialog((CopyTileAnimationUtils *)&v4, a2) >= 0 )
    return v4 != 0;
  return v2;
}
