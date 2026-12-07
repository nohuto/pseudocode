/*
 * XREFs of KeInitializeEntropySystem
 * Callers:
 *     NtSetSystemInformation
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall KeInitializeEntropySystem(__int64 a1, __int64 a2, __int64 a3)
{
  ULONG *v6; // rbx
  __int64 v7; // rsi

  if ( KiEntropyTimingRoutine )
  {
    return 3221225485LL;
  }
  if ( (_DWORD)KeNumberProcessors_0 )
  {
    v6 = &KiProcessorBlock;
    v7 = (unsigned int)KeNumberProcessors_0;
    do
    {
      guard_dispatch_icall_no_overrides(*(_QWORD *)v6 + 36836LL, 256LL, a3);
      v6 += 2;
      --v7;
    }
    while ( v7 );
  }
  KiEntropyTimingRoutine = a1;
  return 0LL;
}
