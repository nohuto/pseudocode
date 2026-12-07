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
  unsigned int v1; // ebx
  KIRQL v3; // al
  _QWORD *v4; // rax

  v1 = 0;
  dword_140089668 = 0;
  pszDest = 0;
  if ( a1[2] )
  {
    v3 = KeAcquireSpinLockRaiseToDpc(&SpinLock);
    ++dword_140088FA8;
    NewIrql = v3;
    if ( glistCtxtHead == (_UNKNOWN *)&glistCtxtHead )
    {
      gReadyQueue |= 8u;
    }
    else
    {
      v4 = (_QWORD *)qword_140088FB8;
      gReadyQueue |= 4u;
      v1 = 32772;
      if ( *(__int64 **)qword_140088FB8 != &qword_140088FB0 )
      {
        __fastfail(3u);
      }
      *a1 = &qword_140088FB0;
      a1[1] = v4;
      *v4 = a1;
      qword_140088FB8 = (__int64)a1;
    }
    KeReleaseSpinLock(&SpinLock, NewIrql);
    LogSchedEvent(1346458963, 0LL, v1, 0LL, 0LL);
    if ( v1 == 32772 )
    {
      return 259;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v1;
}
