/*
 * XREFs of ?Drop@CDragDropHelper@@UEAAJPEAUIDataObject@@PEAUtagPOINT@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DragLeave@CDragDropHelper@@UEAAJXZ
 */

// attributes: thunk
__int64 __fastcall CDragDropHelper::Drop(CDragDropHelper *this, struct IDataObject *a2, struct tagPOINT *a3)
{
  return CDragDropHelper::DragLeave(this);
}
