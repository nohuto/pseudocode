/*
 * XREFs of EditionxxxHandleGhostOnThreadDestroyed
 * Callers:
 *     <none>
 * Callees:
 *     ?xxxHandleHealthyThread@@YAXPEAUtagTHREADINFO@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall EditionxxxHandleGhostOnThreadDestroyed(struct tagTHREADINFO *a1)
{
  _QWORD *v2; // rbx
  void *v3; // rcx

  if ( (_InterlockedCompareExchange((volatile signed __int32 *)a1 + 134, 0, 0) & 1) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 476);
  }
  if ( _InterlockedCompareExchange((volatile signed __int32 *)a1 + 134, 0, 0) < 0 )
  {
    xxxHandleHealthyThread(a1);
  }
  v2 = (_QWORD *)*((_QWORD *)a1 + 163);
  if ( v2 )
  {
    *((_QWORD *)a1 + 163) = 0LL;
    do
    {
      v3 = v2;
      v2 = (_QWORD *)*v2;
      Win32FreePool(v3);
    }
    while ( v2 );
  }
}
