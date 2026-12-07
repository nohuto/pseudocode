/*
 * XREFs of ?ProcessSingleNewDirtyRect@DDAMetaData@@AEAAHPEAUtagRECT@@@Z
 * Callers:
 *     ?AddToMoveList@DDAMetaData@@AEAAHPEAU_D3DKMT_MOVE_RECT@@@Z
 *     ?ProcessMoveAgainstDirtyList@DDAMetaData@@AEAAHPEAU_D3DKMT_MOVE_RECT@@PEAUtagRECT@@PEAH@Z
 *     ?ProcessMoveAgainstMoveList@DDAMetaData@@AEAAHPEAU_D3DKMT_MOVE_RECT@@PEAUtagRECT@@@Z
 * Callees:
 *     ?ProcessNewDirtyRects@DDAMetaData@@AEAAHPEAU_D3DKMT_PRESENT_RGNS@@@Z
 */

__int64 __fastcall DDAMetaData::ProcessSingleNewDirtyRect(DDAMetaData *this, struct tagRECT *a2)
{
  struct _D3DKMT_PRESENT_RGNS v3; // [rsp+20h] [rbp-28h] BYREF

  *(&v3.DirtyRectCount + 1) = 0;
  v3.pDirtyRects = a2;
  *(_OWORD *)&v3.MoveRectCount = 0LL;
  v3.DirtyRectCount = 1;
  return DDAMetaData::ProcessNewDirtyRects(this, &v3);
}
