/*
 * XREFs of KdMarkHiberPhase
 * Callers:
 *     PopMarkComponentsBootPhase
 * Callees:
 *     PoSetHiberRange
 */

void KdMarkHiberPhase()
{
  __int64 i; // rbx
  void *v1; // r8

  PoSetHiberRange(0LL, 0x10000u, &KdPitchDebugger, 0LL, 'bldK');
  if ( !KdPitchDebugger )
  {
    KdSetHiberRange((__int64)&KdDebuggerNotPresent + 4);
    for ( i = 0LL; (unsigned int)i < (unsigned int)KeNumberProcessors_0; i = (unsigned int)(i + 1) )
    {
      v1 = (void *)KdLogBuffer[i];
      if ( v1 )
      {
        PoSetHiberRange(0LL, 0x10000u, v1, 0x1000uLL, 'bldK');
      }
    }
  }
}
