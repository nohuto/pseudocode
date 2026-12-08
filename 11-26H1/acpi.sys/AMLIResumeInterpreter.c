/*
 * XREFs of AMLIResumeInterpreter
 * Callers:
 *     ACPIDevicePowerProcessPhase0SystemSubPhase1
 *     ACPIDevicePowerProcessPhase5SystemSubPhase2
 *     AcpiReflectNativeObject
 *     Simulator_CallbackWorker
 * Callees:
 *     LogSchedEvent
 *     OSQueueWorkItem
 */

void AMLIResumeInterpreter()
{
  _QWORD *v0; // rbx
  __int64 v1; // rax
  __int64 v2; // rax

  dword_14008BD48 = 0;
  pszDest[0] = 0;
  byte_14008BB80 = KeAcquireSpinLockRaiseToDpc(&SpinLock);
  if ( (gReadyQueue & 0xC) != 0 && !--dword_14008BBA8 )
  {
    gReadyQueue &= 0xFFFFFFF3;
    LogSchedEvent(1381193037, 0LL, 0LL, 0LL, 0LL);
    if ( (gdwfAMLI & 4) != 0 )
    {
      while ( 1 )
      {
        v0 = (_QWORD *)qword_14008BB68;
        if ( (__int64 *)qword_14008BB68 == &qword_14008BB68 )
        {
          break;
        }
        if ( *(__int64 **)(qword_14008BB68 + 8) != &qword_14008BB68 )
        {
          goto LABEL_14;
        }
        v1 = *(_QWORD *)qword_14008BB68;
        if ( *(_QWORD *)(*(_QWORD *)qword_14008BB68 + 8LL) != qword_14008BB68 )
        {
          goto LABEL_14;
        }
        qword_14008BB68 = *(_QWORD *)qword_14008BB68;
        *(_QWORD *)(v1 + 8) = &qword_14008BB68;
        v0[1] = v0;
        *v0 = v0;
        if ( !(unsigned __int8)ExTryQueueWorkItem((__int64)(v0 + 41), 1LL) )
        {
          v2 = qword_14008BB68;
          if ( *(__int64 **)(qword_14008BB68 + 8) != &qword_14008BB68 )
          {
LABEL_14:
            __fastfail(3u);
          }
          *v0 = qword_14008BB68;
          v0[1] = &qword_14008BB68;
          *(_QWORD *)(v2 + 8) = v0;
          qword_14008BB68 = (__int64)v0;
          break;
        }
      }
    }
    if ( (__int64 *)qword_14008BB68 != &qword_14008BB68 && (gReadyQueue & 2) == 0 )
    {
      OSQueueWorkItem(&qword_14008BB88);
      gReadyQueue |= 2u;
      LogSchedEvent(1381192785, 0LL, 0LL, 0LL, 0LL);
    }
  }
  KeReleaseSpinLock(&SpinLock, byte_14008BB80);
}
