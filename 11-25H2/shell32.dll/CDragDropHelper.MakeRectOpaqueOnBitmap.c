/*
 * XREFs of ?MakeRectOpaqueOnBitmap@CDragDropHelper@@AEAAXAEBUtagRECT@@@Z
 * Callers:
 *     ?_AddInfoToWindow@CDragDropHelper@@AEAAJXZ
 *     ?_DrawDescriptionLine@CDragDropHelper@@AEAAXHHPEBGPEBUtagRECT@@@Z
 *     ?DrawEffectTooltipGlyph@CDragDropHelper@@AEAAJW4DROPIMAGETYPE@@AEBUtagRECT@@@Z
 * Callees:
 *     <none>
 */

void __fastcall CDragDropHelper::MakeRectOpaqueOnBitmap(CDragDropHelper *this, const struct tagRECT *a2)
{
  LONG top; // r8d
  LONG right; // eax
  LONG i; // r9d
  __int64 v6; // rcx

  top = a2->top;
  if ( top < a2->bottom )
  {
    right = a2->right;
    do
    {
      for ( i = a2->left; i < right; ++i )
      {
        v6 = i + *((_DWORD *)this + 36) * (*((_DWORD *)this + 37) - top);
        *(_BYTE *)(*((_QWORD *)this + 17) + 4 * v6 + 3) = -1;
        right = a2->right;
      }
      ++top;
    }
    while ( top < a2->bottom );
  }
}
