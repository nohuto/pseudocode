/*
 * XREFs of ndisNonMiniportTimerObjectDpc
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall ndisNonMiniportTimerObjectDpc(
        _KDPC *Dpc,
        void (__fastcall **DeferredContext)(_QWORD, _QWORD, _QWORD, _QWORD),
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  ((void (__fastcall **)(_KDPC *, _QWORD, PVOID, PVOID))DeferredContext)[21](
    Dpc,
    DeferredContext[23],
    SystemArgument1,
    SystemArgument2);
}
