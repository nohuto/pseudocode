/*
 * XREFs of IopPerfCallDriver
 * Callers:
 *     IofCallDriver
 *     IofCallDriverSpecifyReturn
 *     IovCallDriver
 *     IovpCallDriverNoIrpTracking
 *     IovpCallDriverWithStackBuffer
 * Callees:
 *     IopAllocateIrpExtension
 *     IopfCallDriver
 *     IopIrpHasValidCombinationOfExtensionTypes
 *     IopPerfLogCallEvent
 *     IopPerfLogCallReturnEvent
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 */

__int64 __fastcall IopPerfCallDriver(__int64 *Object, IRP *a2)
{
  int v4; // ebx
  unsigned int v5; // ebp
  _WORD *IrpExtension; // rcx

  if ( (IopPerfStatus & 2) != 0 && IopIrpHasValidCombinationOfExtensionTypes((__int64)a2, 1) )
  {
    IrpExtension = IopAllocateIrpExtension((__int64)a2, 1);
    if ( IrpExtension )
    {
      *((_QWORD *)IrpExtension + 5) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    }
  }
  if ( (IopPerfStatus & 1) != 0 )
  {
    ObfReferenceObjectWithTag(Object, 'tlfD');
    v4 = _InterlockedIncrement(&IopPerfDriverUniqueMatchId);
    IopPerfLogCallEvent(Object[1], (__int64)a2, v4);
    v5 = IopfCallDriver((__int64)Object, a2);
    IopPerfLogCallReturnEvent((__int64)a2, v4);
    ObfDereferenceObjectWithTag(Object, 'tlfD');
  }
  else
  {
    return (unsigned int)IopfCallDriver((__int64)Object, a2);
  }
  return v5;
}
