/*
 * XREFs of ?AddPreviousMoveRectHintOverlayToDirty@@YAXPEAVIOverlayMonitorTarget@@AEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     ?RenderAndPresent@CDDisplayRenderTarget@@UEAAJPEAVCDrawingContext@@@Z
 *     ?RenderAndPresent@CLegacyRenderTarget@@UEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ?IsEmpty@@YA_NAEBUD2D_RECT_F@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall AddPreviousMoveRectHintOverlayToDirty(__int64 a1, __int64 a2)
{
  char result; // al
  __int64 v4; // r8

  result = IsEmpty((const struct D2D_RECT_F *)a2);
  if ( !result )
  {
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 296LL))(v4);
    *(_DWORD *)(a2 + 12) = 0;
    *(_DWORD *)(a2 + 8) = 0;
    *(_DWORD *)(a2 + 4) = 0;
    *(_DWORD *)a2 = 0;
  }
  return result;
}
