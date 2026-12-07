/*
 * XREFs of ??_GDXGALLOCATION@@QEAAPEAXI@Z
 * Callers:
 *     ?CreateAllocationObjects@DXGDEVICE@@QEAAJIPEAPEAVDXGALLOCATION@@PEAVDXGRESOURCE@@0@Z
 *     ?DestroyClientAllocations@DXGDEVICE@@QEAAXPEAVDXGALLOCATION@@@Z
 *     ?DestroyDeferredAllocations@DXGDEVICE@@QEAAXPEAVDXGTERMINATIONTRACKER@@@Z
 * Callees:
 *     ??1DXGALLOCATION@@QEAA@XZ
 */

DXGALLOCATION *__fastcall DXGALLOCATION::`scalar deleting destructor'(DXGALLOCATION *P, __int64 a2)
{
  DXGALLOCATION::~DXGALLOCATION(P, a2);
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return P;
}
