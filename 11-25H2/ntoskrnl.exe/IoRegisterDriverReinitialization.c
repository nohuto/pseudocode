/*
 * XREFs of IoRegisterDriverReinitialization
 * Callers:
 *     DifIoRegisterDriverReinitializationWrapper
 * Callees:
 *     ExAllocatePool2
 *     IopInterlockedInsertTailList
 *     ObfDereferenceObject
 *     PsReferenceSiloContext
 */

void __stdcall IoRegisterDriverReinitialization(
        PDRIVER_OBJECT DriverObject,
        PDRIVER_REINITIALIZE DriverReinitializationRoutine,
        PVOID Context)
{
  _QWORD *Pool2; // rax

  PsReferenceSiloContext(DriverObject);
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'iRoI');
  if ( Pool2 )
  {
    DriverObject->Flags |= 8u;
    Pool2[2] = DriverObject;
    Pool2[3] = DriverReinitializationRoutine;
    Pool2[4] = Context;
    IopInterlockedInsertTailList((__int64)&IopDriverReinitializeQueueHead, Pool2);
  }
  else
  {
    ObfDereferenceObject(DriverObject);
  }
}
