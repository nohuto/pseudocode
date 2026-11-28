/*
 * XREFs of ?_GetHDROPFromData@@YAJPEAUtagSTGMEDIUM@@PEAGI@Z @ 0x1802BA6C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall _GetHDROPFromData(struct tagSTGMEDIUM *a1, unsigned __int16 *a2, UINT a3)
{
  return DragQueryFileW((HDROP)a1->hBitmap, 0, a2, a3) == 0 ? 0x80004005 : 0;
}
