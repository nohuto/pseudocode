/*
 * XREFs of KeAbUserModeEntryFree
 * Callers:
 *     NtSetInformationThread
 * Callees:
 *     KiAbEntryFreeAndEnableInterrupts
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall KeAbUserModeEntryFree(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  __int64 result; // rax
  unsigned __int8 CurrentIrql; // bl
  _QWORD *v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // [rsp+40h] [rbp+8h]

  v2 = *(_QWORD *)(a1 + 1144);
  if ( v2 )
  {
    result = *(unsigned __int8 *)(v2 + 12);
    if ( a2 < (unsigned int)result )
    {
      CurrentIrql = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
      }
      v7 = (_QWORD *)(v2 + 88LL * a2 + 16);
      if ( *v7 )
      {
        _disable();
        KiAbEntryFreeAndEnableInterrupts((__int64)v7, a1, 0LL, 1, 0LL);
      }
      v8 = *(_QWORD *)(a1 + 800);
      if ( v8 )
      {
        v9 = *(_QWORD *)(v8 + 8LL * a2);
        HIBYTE(v9) &= ~0x80u;
        *(_QWORD *)(v8 + 8LL * a2) = v9;
      }
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      result = CurrentIrql;
      __writecr8(CurrentIrql);
    }
  }
  return result;
}
