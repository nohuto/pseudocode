/*
 * XREFs of PopPepRequestWork
 * Callers:
 *     PopPepCompleteComponentIdleState
 *     PopPepComponentSetResidency
 *     PopPepComponentSetWakeHint
 *     PopPepIdleTimeoutRoutine
 *     PopPepProcessEvent
 *     PopPepSurprisePowerOn
 *     PopPepUpdateConstraints
 * Callees:
 *     ExpTryQueueWorkItem
 *     KeReleaseSemaphore
 */

void __fastcall PopPepRequestWork(__int64 a1, unsigned int a2, unsigned int a3)
{
  unsigned int v3; // r8d
  __int64 v4; // rsi
  __int64 v5; // rdi
  __int64 v6; // rdi

  if ( a3 > a2 )
  {
    v3 = a3 - a2;
    if ( v3 )
    {
      v4 = v3;
      if ( (*(_QWORD *)(a1 + 24) & 0x20LL) != 0 )
      {
        do
        {
          KeReleaseSemaphore(&stru_140F0E8A0, 0, 1, 0);
          v6 = 0LL;
          do
          {
            _m_prefetchw(&dword_140F0E8C0);
            if ( (_InterlockedOr(&dword_140F0E8C0, 1 << v6) & (1 << v6)) == 0 )
            {
              if ( ExpTryQueueWorkItem(*((PVOID **)PspSystemPartition + 2), &qword_140F0E8D0[5 * v6], 0x30u, 0) )
              {
                break;
              }
              _InterlockedAnd(&dword_140F0E8C0, ~(1 << v6));
            }
            v6 = (unsigned int)(v6 + 1);
          }
          while ( (unsigned int)v6 < 4 );
          --v4;
        }
        while ( v4 );
      }
      else
      {
        do
        {
          KeReleaseSemaphore(&Semaphore, 0, 1, 0);
          v5 = 0LL;
          do
          {
            _m_prefetchw(&dword_140F0EAA0);
            if ( (_InterlockedOr(&dword_140F0EAA0, 1 << v5) & (1 << v5)) == 0 )
            {
              if ( ExpTryQueueWorkItem(*((PVOID **)PspSystemPartition + 2), &qword_140F0EAB0[5 * v5], 0x30u, 0) )
              {
                break;
              }
              _InterlockedAnd(&dword_140F0EAA0, ~(1 << v5));
            }
            v5 = (unsigned int)(v5 + 1);
          }
          while ( (unsigned int)v5 < 4 );
          --v4;
        }
        while ( v4 );
      }
    }
  }
}
