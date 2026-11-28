/*
 * XREFs of PciExecuteCriticalSystemRoutine @ 0x14000F390
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall @ 0x140034470 (_guard_dispatch_icall.c)
 */

ULONG_PTR __fastcall PciExecuteCriticalSystemRoutine(ULONG_PTR Argument)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)Argument, 0xFFFFFFFF) == 1 )
  {
    *(_DWORD *)(Argument + 32) = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(Argument + 8))(
                                   *(_QWORD *)(Argument + 16),
                                   *(_QWORD *)(Argument + 24));
    *(_DWORD *)(Argument + 4) = 0;
  }
  else
  {
    while ( *(_DWORD *)(Argument + 4) )
      _mm_pause();
  }
  return 0LL;
}
