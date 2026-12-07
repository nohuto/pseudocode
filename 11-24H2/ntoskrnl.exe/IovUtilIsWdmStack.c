/*
 * XREFs of IovUtilIsWdmStack
 * Callers:
 *     VfPnpVerifyIrpStackDownward
 *     VfPnpVerifyIrpStackUpward
 * Callees:
 *     IovUtilGetBottomDeviceObjectWithTag
 *     ObfDereferenceObjectWithTag
 *     PpvUtilIsPdo
 */

_BOOL8 __fastcall IovUtilIsWdmStack(_QWORD *a1)
{
  PVOID BottomDeviceObjectWithTag; // rax
  BOOL IsPdo; // ebx
  PVOID v3; // rcx

  BottomDeviceObjectWithTag = IovUtilGetBottomDeviceObjectWithTag(a1);
  IsPdo = PpvUtilIsPdo((__int64)BottomDeviceObjectWithTag);
  ObfDereferenceObjectWithTag(v3, 'IfrV');
  return IsPdo;
}
