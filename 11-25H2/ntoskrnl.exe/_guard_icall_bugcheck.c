/*
 * XREFs of _guard_icall_bugcheck
 * Callers:
 *     _guard_check_icall_no_overrides
 *     _guard_dispatch_icall_no_overrides
 *     KeCheckStackAndTargetAddress
 * Callees:
 *     KeBugCheckEx
 */

void __fastcall __noreturn guard_icall_bugcheck(ULONG_PTR BugCheckParameter4)
{
  KeBugCheckEx(0x139u, 0xAuLL, 0LL, 0LL, BugCheckParameter4);
}
