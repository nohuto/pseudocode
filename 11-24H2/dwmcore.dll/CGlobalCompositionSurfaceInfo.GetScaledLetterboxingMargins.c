/*
 * XREFs of ?GetScaledLetterboxingMargins@CGlobalCompositionSurfaceInfo@@UEBA_NPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetScaledLetterboxingMargins@CBitmapRealization@@IEBA_NPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CGlobalCompositionSurfaceInfo::GetScaledLetterboxingMargins(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  char (__fastcall *v4)(__int64, __int64); // rax

  v3 = *(_QWORD *)(a1 + 240);
  if ( !v3
    || (unsigned int)((__int64)(*(_QWORD *)(a1 + 224) - *(_QWORD *)(a1 + 216)) >> 3) <= 1 && *(_DWORD *)(a1 + 144) != 3 )
  {
    return 0;
  }
  v4 = *(char (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 256LL);
  if ( v4 == CDxHandleBitmapRealization::GetScaledLetterboxingMargins )
  {
    return CBitmapRealization::GetScaledLetterboxingMargins(v3 - 328, (struct D2D_RECT_F *)a2);
  }
  else
  {
    return v4(v3, a2);
  }
}
