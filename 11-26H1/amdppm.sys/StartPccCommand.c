/*
 * XREFs of StartPccCommand
 * Callers:
 *     AcquirePccSubspace
 *     CpcGuaranteedNotifyWorker
 *     CpcHighestNotifyWorker
 *     InitAcpiCpc
 *     InitCpcStatesInternal
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall StartPccCommand(__int64 a1)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD))(a1 + 104))(*(_QWORD *)(a1 + 72));
  *(_DWORD *)(a1 + 144) = *(_DWORD *)(a1 + 144) & 0xFFFFFFFE | ((int)result >= 0);
  return result;
}
