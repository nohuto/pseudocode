/*
 * XREFs of PipIommuRetrieveDeviceId
 * Callers:
 *     PiIommuAllocateExtension
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IidValidateDeviceId
 *     KeBugCheckEx
 */

__int64 __fastcall PipIommuRetrieveDeviceId(ULONG_PTR BugCheckParameter2, _QWORD *a2)
{
  unsigned int v3; // ebx
  __int64 result; // rax

  if ( *(_QWORD *)(BugCheckParameter2 + 64) )
  {
    guard_dispatch_icall_no_overrides(*(_QWORD *)(BugCheckParameter2 + 8));
    v3 = -1073741823;
  }
  else
  {
    v3 = -1073741637;
  }
  result = v3;
  *a2 = 0LL;
  return result;
}
