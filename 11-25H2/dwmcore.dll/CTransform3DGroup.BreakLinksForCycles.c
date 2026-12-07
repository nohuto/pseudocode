/*
 * XREFs of ?BreakLinksForCycles@CTransform3DGroup@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?BreakLinksForCycles@CCyclicResourceListEntry@@UEAAXXZ
 *     ?GetRealizationWorker@CTransform3DGroup@@IEAAXPEBUD2D_SIZE_F@@PEAVCMILMatrix@@@Z
 */

void __fastcall CTransform3DGroup::BreakLinksForCycles(CTransform3DGroup *this)
{
  struct CMILMatrix *v2; // rax
  __int64 v3; // r9

  v2 = (struct CMILMatrix *)operator new(0x44uLL);
  if ( v2 )
  {
    *((_DWORD *)v2 + 16) = 0;
  }
  *((_QWORD *)this + 3) = v2;
  if ( v2 )
  {
    CTransform3DGroup::GetRealizationWorker((CTransform3DGroup *)((char *)this - 184), 0LL, v2, v3);
  }
  CCyclicResourceListEntry::BreakLinksForCycles(this);
}
