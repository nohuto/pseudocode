/*
 * XREFs of ObReferenceObjectByPointerWithTag
 * Callers:
 *     DifObReferenceObjectByPointerWithTagWrapper
 *     DifObReferenceObjectByPointerWrapper
 *     IoRegisterPlugPlayNotification
 *     ObOpenObjectByPointer
 *     PspSchedulerSharedDataRegionCreate
 *     PspSchedulerSharedDataRegionSlotAllocate
 * Callees:
 *     KeBugCheckEx
 *     ObpTraceObjectReferenceIfActive
 */

NTSTATUS __stdcall ObReferenceObjectByPointerWithTag(
        PVOID Object,
        ACCESS_MASK DesiredAccess,
        POBJECT_TYPE ObjectType,
        KPROCESSOR_MODE AccessMode,
        ULONG Tag)
{
  volatile signed __int64 *v5; // rbx
  signed __int64 BugCheckParameter4; // rdi

  if ( ObjectType )
  {
    v5 = (volatile signed __int64 *)((char *)Object - 48);
    if ( ((unsigned __int8)ObHeaderCookie ^ (unsigned __int8)(*((char *)Object - 24) ^ ((unsigned __int16)((_WORD)Object - 48) >> 8))) != ObjectType->Index )
    {
      return STATUS_OBJECT_TYPE_MISMATCH;
    }
  }
  else
  {
    if ( AccessMode )
    {
      return STATUS_OBJECT_TYPE_MISMATCH;
    }
    v5 = (volatile signed __int64 *)((char *)Object - 48);
  }
  ObpTraceObjectReferenceIfActive((int)v5, 1LL, Tag);
  BugCheckParameter4 = _InterlockedIncrement64(v5);
  if ( BugCheckParameter4 <= 1 )
  {
    KeBugCheckEx(0x18u, 0LL, (ULONG_PTR)(v5 + 6), 0x10uLL, BugCheckParameter4);
  }
  return 0;
}
