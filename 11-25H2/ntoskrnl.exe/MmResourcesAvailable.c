/*
 * XREFs of MmResourcesAvailable
 * Callers:
 *     ExAllocatePool3
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KePulseEvent
 *     KiCheckForKernelApcDelivery
 *     MiFreeExcessSegments
 *     MiIssuePageExtendRequest
 *     MiReleaseSpinLockExclusive
 */

__int64 __fastcall MmResourcesAvailable(__int16 a1, unsigned __int64 a2, int a3)
{
  unsigned int v3; // edi
  __int64 v4; // r11
  __int64 v5; // rcx
  __int64 v6; // rax
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rcx
  unsigned __int64 v10; // rcx
  KIRQL v11; // bl
  struct _KTHREAD *CurrentThread; // rbx
  __int64 *v13; // rax
  __int64 *v14; // rsi
  bool v15; // zf

  v3 = 0;
  v4 = a1 & 0x100;
  if ( (a1 & 0x100) != 0 )
  {
    v5 = qword_140E377D0;
    v6 = qword_140E377E0;
  }
  else
  {
    v5 = qword_140E2CCC8;
    v6 = *(_QWORD *)&MiState;
  }
  v7 = (v6 - v5) << 12;
  if ( a3 == 16 )
  {
    v8 = a2 + 0x80000;
  }
  else
  {
    v8 = a2 + 0x200000;
  }
  if ( v8 <= v7 )
  {
    if ( v4 )
    {
      v10 = 0LL;
      if ( qword_140E3D9C0 < (unsigned __int64)qword_140E3D048 )
      {
        v10 = qword_140E3D048 - qword_140E3D9C0;
      }
      if ( (a2 >> 12) + ((a2 & 0xFFF) != 0) > v10 )
      {
        MiIssuePageExtendRequest((__int64)&MiSystemPartition, (a2 >> 12) + ((a2 & 0xFFF) != 0), 2, 0);
LABEL_21:
        CurrentThread = KeGetCurrentThread();
        --CurrentThread->SpecialApcDisable;
        v13 = KeAbPreAcquire((__int64)&qword_140E377C0, 0LL, 0LL);
        v14 = v13;
        if ( _interlockedbittestandset64((volatile signed __int32 *)&qword_140E377C0, 0LL) )
        {
          ExfAcquirePushLockExclusiveEx(&qword_140E377C0, (char *)v13, (__int64)&qword_140E377C0);
        }
        if ( v14 )
        {
          *((_BYTE *)v14 + 10) = 1;
        }
        if ( !qword_140E38F78->Header.SignalState )
        {
          KePulseEvent(qword_140E38F78, 0, 0);
        }
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E377C0, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E377C0);
        }
        KeAbPostRelease((ULONG_PTR)&qword_140E377C0);
        v15 = CurrentThread->SpecialApcDisable++ == -1;
        if ( v15
          && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
        {
          KiCheckForKernelApcDelivery();
        }
        goto LABEL_32;
      }
    }
    if ( a2 + 10485760 < v7 || qword_140E3D6D0 < 0x40000 )
    {
      return 1LL;
    }
    v3 = 1;
  }
  if ( v4 )
  {
    goto LABEL_21;
  }
  v11 = ExAcquireSpinLockExclusive(dword_140E3CDC0);
  if ( !qword_140E38F88->Header.SignalState )
  {
    KePulseEvent(qword_140E38F88, 0, 0);
  }
  MiReleaseSpinLockExclusive(dword_140E3CDC0, v11);
LABEL_32:
  MiFreeExcessSegments(0LL);
  return v3;
}
