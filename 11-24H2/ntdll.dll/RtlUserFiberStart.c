/*
 * XREFs of RtlUserFiberStart
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RtlExitUserThread
 */

void __noreturn RtlUserFiberStart()
{
  (*((void (**)(void))NtCurrentTeb()->NtTib.FiberData + 21))();
  RtlExitUserThread(STATUS_UNSUCCESSFUL);
  JUMPOUT(0x1800C9C23LL);
}
