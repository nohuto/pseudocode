/*
 * XREFs of PopPluginUnregisterDevice
 * Callers:
 *     PopFxUnregisterDevice
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PopFxBugCheck
 */

__int64 __fastcall PopPluginUnregisterDevice(ULONG_PTR BugCheckParameter3)
{
  __int64 result; // rax

  result = guard_dispatch_icall_no_overrides(4LL);
  if ( !(_BYTE)result )
  {
    PopFxBugCheck(0x605uLL, 4uLL, BugCheckParameter3, 0LL);
  }
  return result;
}
