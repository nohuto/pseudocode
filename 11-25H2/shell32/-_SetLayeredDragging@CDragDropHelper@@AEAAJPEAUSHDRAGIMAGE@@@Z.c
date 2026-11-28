/*
 * XREFs of ?_SetLayeredDragging@CDragDropHelper@@AEAAJPEAUSHDRAGIMAGE@@@Z @ 0x1801D7D4C
 * Callers:
 *     ?InitializeFromBitmap@CDragDropHelper@@UEAAJPEAUSHDRAGIMAGE@@PEAUIDataObject@@@Z @ 0x1801D2520 (-InitializeFromBitmap@CDragDropHelper@@UEAAJPEAUSHDRAGIMAGE@@PEAUIDataObject@@@Z.c)
 *     ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z @ 0x18028D800 (-InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z.c)
 * Callees:
 *     ?AreAllMonitorsAtLeast@@YAHH@Z @ 0x18022471C (-AreAllMonitorsAtLeast@@YAHH@Z.c)
 */

__int64 __fastcall CDragDropHelper::_SetLayeredDragging(CDragDropHelper *this, struct SHDRAGIMAGE *a2)
{
  unsigned int v4; // edi

  v4 = -2147467259;
  if ( (unsigned int)AreAllMonitorsAtLeast((int)this) )
  {
    v4 = 0;
    *(_OWORD *)((char *)this + 72) = *(_OWORD *)&a2->sizeDragImage.cx;
    *(_OWORD *)((char *)this + 88) = *(_OWORD *)&a2->hbmpDragImage;
    *((_QWORD *)this + 13) = *((_QWORD *)this + 10);
  }
  return v4;
}
