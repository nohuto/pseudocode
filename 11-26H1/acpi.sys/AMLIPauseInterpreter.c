/*
 * XREFs of AMLIPauseInterpreter
 * Callers:
 *     ACPIDevicePowerProcessPhase5SystemSubPhase1
 *     ACPIDevicePowerProcessPhase5SystemSubPhase5
 *     AcpiPauseInterpreterForNamespaceUpdates
 *     Simulator_PauseInterpreter
 * Callees:
 *     LogSchedEvent
 */

__int64 __fastcall AMLIPauseInterpreter(_QWORD *a1)
{
  unsigned int v2; // ebx
  KIRQL v3; // al
  __int64 v4; // rdi
  _QWORD *v5; // rax

  dword_14008BD48 = 0;
  pszDest[0] = 0;
  if ( a1[2] )
  {
    v3 = KeAcquireSpinLockRaiseToDpc(&SpinLock);
    ++dword_14008BBA8;
    byte_14008BB80 = v3;
    if ( glistCtxtHead == (_UNKNOWN *)&glistCtxtHead )
    {
      gReadyQueue |= 8u;
      v2 = 0;
      v4 = 0LL;
    }
    else
    {
      v5 = (_QWORD *)qword_14008BBB8;
      gReadyQueue |= 4u;
      if ( *(__int64 **)qword_14008BBB8 != &qword_14008BBB0 )
      {
        __fastfail(3u);
      }
      *a1 = &qword_14008BBB0;
      v2 = 32772;
      a1[1] = v5;
      *v5 = a1;
      qword_14008BBB8 = (__int64)a1;
      v4 = 32772LL;
    }
    KeReleaseSpinLock(&SpinLock, byte_14008BB80);
    LogSchedEvent(1346458963, 0LL, v4, 0LL, 0LL);
    if ( v2 == 32772 )
    {
      return 259;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v2;
}
