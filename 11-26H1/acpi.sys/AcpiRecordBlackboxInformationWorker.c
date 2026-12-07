/*
 * XREFs of AcpiRecordBlackboxInformationWorker
 * Callers:
 *     <none>
 * Callees:
 *     memmove
 */

void AcpiRecordBlackboxInformationWorker()
{
  KIRQL v0; // r12
  char *v1; // rdx
  int v2; // edi
  unsigned int v3; // esi
  int v4; // eax
  int v5; // ecx
  _UNKNOWN **v6; // rax
  SIZE_T v7; // r15
  char *Pool2; // rax
  char *v9; // rbx
  char *v10; // r14
  char *v11; // rdi
  _UNKNOWN **i; // rax
  int v13; // eax
  unsigned int v14; // ebp
  __int64 v15; // rax
  __int128 InputBuffer; // [rsp+30h] [rbp-68h] BYREF
  __int128 v17; // [rsp+40h] [rbp-58h]

  InputBuffer = 0LL;
  v17 = 0LL;
  v0 = KeAcquireSpinLockRaiseToDpc(&AcpiWatchdogLock);
  NewIrql = KeAcquireSpinLockRaiseToDpc(&gmutCtxtList);
  v1 = (char *)glistCtxtHead - 16;
  v2 = 0;
  v3 = 0;
  if ( &glistCtxtHead != (_UNKNOWN **)glistCtxtHead )
  {
    do
    {
      v4 = 0;
      if ( v1[472] )
      {
        v5 = *((unsigned __int16 *)v1 + 220);
        ++v2;
        v4 = 24;
        if ( (_WORD)v5 )
        {
          v4 = v5 + 26;
        }
      }
      v3 += v4;
      v6 = (_UNKNOWN **)*((_QWORD *)v1 + 2);
      v1 = (char *)(v6 - 2);
    }
    while ( &glistCtxtHead != v6 );
  }
  v7 = v3 + 48;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v7, 'BoxA');
  v9 = Pool2;
  if ( Pool2 )
  {
    *((_DWORD *)Pool2 + 1) = 1;
    *(_DWORD *)Pool2 = v3 + 48;
    *((_DWORD *)Pool2 + 5) = v2;
    *((_DWORD *)Pool2 + 4) = AmliWatchdogAction;
    *((_QWORD *)Pool2 + 1) = &gAcpiTriageInfo;
    if ( v2 )
    {
      v10 = Pool2 + 24;
      v11 = (char *)glistCtxtHead - 16;
      for ( i = (_UNKNOWN **)glistCtxtHead; &glistCtxtHead != i; v11 = (char *)(i - 2) )
      {
        if ( v11[472] )
        {
          v13 = *((unsigned __int16 *)v11 + 220);
          v14 = v13 + 26;
          if ( v3 >= v13 + 26 )
          {
            if ( (_WORD)v13 )
            {
              v15 = *((_QWORD *)v11 + 54);
              *((_DWORD *)v10 + 4) = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart - *((_QWORD *)v11 + 57))
                                   / 0x2710uLL;
              *((_QWORD *)v10 + 1) = v15;
              *(_DWORD *)v10 = v14;
              memmove(v10 + 20, *((const void **)v11 + 56), *((unsigned __int16 *)v11 + 220));
              *(_WORD *)&v10[2 * ((unsigned __int64)*((unsigned __int16 *)v11 + 220) >> 1) + 20] = 0;
              v10 += v14;
              v3 -= v14;
            }
          }
        }
        i = (_UNKNOWN **)*((_QWORD *)v11 + 2);
      }
    }
  }
  _InterlockedExchange(&dword_14008C7A0, 0);
  KeReleaseSpinLock(&gmutCtxtList, NewIrql);
  KeReleaseSpinLock(&AcpiWatchdogLock, v0);
  *(_QWORD *)&v17 = 0LL;
  *((_QWORD *)&v17 + 1) = 3LL;
  *(_QWORD *)&InputBuffer = v9;
  *((_QWORD *)&InputBuffer + 1) = v7;
  ZwPowerInformation(UpdateBlackBoxRecorder, &InputBuffer, 0x20u, 0LL, 0);
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 'BoxA');
  }
}
