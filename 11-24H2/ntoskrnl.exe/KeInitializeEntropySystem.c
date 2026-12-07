/*
 * XREFs of KeInitializeEntropySystem
 * Callers:
 *     NtSetSystemInformation
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall KeInitializeEntropySystem(__int64 a1)
{
  __int64 *v3; // rbx
  __int64 v4; // rsi

  if ( KiEntropyTimingRoutine )
  {
    return 3221225485LL;
  }
  if ( (_DWORD)KeNumberProcessors_0 )
  {
    v3 = KiProcessorBlock;
    v4 = (unsigned int)KeNumberProcessors_0;
    do
    {
      guard_dispatch_icall_no_overrides(*v3++ + 36836);
      --v4;
    }
    while ( v4 );
  }
  KiEntropyTimingRoutine = a1;
  return 0LL;
}
