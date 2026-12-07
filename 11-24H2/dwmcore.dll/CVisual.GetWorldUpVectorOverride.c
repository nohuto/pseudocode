/*
 * XREFs of ?GetWorldUpVectorOverride@CVisual@@QEBA?AUD2D_VECTOR_3F@@XZ
 * Callers:
 *     ?ProcessSetContextOverrides@CVisual@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_VISUAL_SETCONTEXTOVERRIDES@@@Z
 * Callees:
 *     ?FindSlot@AllocatedStorage@CSparseStorage@@AEBAPEAVDataInfo@2@I@Z
 */

struct D2D_VECTOR_3F *__fastcall CVisual::GetWorldUpVectorOverride(
        CSparseStorage::AllocatedStorage **this,
        struct D2D_VECTOR_3F *__return_ptr retstr)
{
  struct D2D_VECTOR_3F *v2; // r9
  struct CSparseStorage::DataInfo *Slot; // rax

  v2 = retstr;
  if ( (*((_DWORD *)this[28] + 1) & 0x20000) != 0 )
  {
    *(_QWORD *)&retstr->x = 0LL;
    retstr->z = 0.0;
    Slot = CSparseStorage::AllocatedStorage::FindSlot(this[28], 15);
    *(_QWORD *)&v2->x = *(_QWORD *)((char *)Slot + 4);
    v2->z = *((FLOAT *)Slot + 3);
  }
  else
  {
    *(_QWORD *)&retstr->x = 0LL;
    retstr->z = 0.0;
  }
  return v2;
}
