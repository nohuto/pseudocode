/*
 * XREFs of ??_GDXGADAPTERALLOCATION@@QEAAPEAXI@Z
 * Callers:
 *     ??1DXGSHAREDRESOURCE@@MEAA@XZ
 *     ?CreateAllocationObjects@DXGDEVICE@@QEAAJIPEAPEAVDXGALLOCATION@@PEAVDXGRESOURCE@@0@Z
 *     ?DestroyDeferredAllocations@DXGDEVICE@@QEAAXPEAVDXGTERMINATIONTRACKER@@@Z
 * Callees:
 *     ??1DXGADAPTERALLOCATION@@QEAA@XZ
 */

void **__fastcall DXGADAPTERALLOCATION::`scalar deleting destructor'(void **P)
{
  DXGADAPTERALLOCATION::~DXGADAPTERALLOCATION(P);
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return P;
}
