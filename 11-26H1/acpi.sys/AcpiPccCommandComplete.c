/*
 * XREFs of AcpiPccCommandComplete
 * Callers:
 *     AcpiPccPlatformInterruptServiceRoutineDpc
 *     ACPIPccProcessSci
 *     AcpiPccWatchdog
 * Callees:
 *     AcpiDiagTracePccCommandComplete
 *     AcpiPccIsCommandCompleteSet
 *     AcpiPccLockSubspace
 *     AcpiPccReadErrorStatus
 *     AcpiPccUnlockSubspace
 *     AcpiPccUpdateCommandCompleteStatus
 *     AcpiPccUpdateSciRefCount
 */

char __fastcall AcpiPccCommandComplete(__int64 a1, char a2)
{
  int v2; // eax
  int v3; // r15d
  KIRQL v4; // r13
  int v5; // esi
  LARGE_INTEGER PerformanceCounter; // rbx
  unsigned int v9; // r12d
  bool IsCommandCompleteSet; // bl
  __int64 ErrorStatus; // rax
  unsigned __int8 v12; // cl
  char v13; // r14
  _QWORD *v14; // rbp
  int v15; // ecx
  void *v16; // rdx
  _QWORD *v17; // rdx
  _QWORD *v18; // rcx
  __int64 v19; // rax
  unsigned int v20; // eax
  char v21; // bl
  char v22; // r12
  char v23; // al
  __int64 v25; // [rsp+80h] [rbp+8h] BYREF
  char v26; // [rsp+88h] [rbp+10h]
  int v27; // [rsp+90h] [rbp+18h]

  v26 = a2;
  v2 = *(_DWORD *)(a1 + 4);
  v3 = _InterlockedExchange((volatile __int32 *)(a1 + 560), 0);
  v4 = 0;
  v27 = v2;
  v5 = 0;
  LOBYTE(v25) = 0;
  if ( !v3 )
  {
    v13 = 0;
    v21 = 0;
    v22 = 0;
    v23 = 0;
    return AcpiDiagTracePccCommandComplete(v27, v13, v3, v22, v21, v23, v5);
  }
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  if ( a2 )
  {
    AcpiPccLockSubspace(a1, (KIRQL *)&v25);
    v4 = v25;
  }
  v9 = *(_DWORD *)(a1 + 8);
  *(LARGE_INTEGER *)(a1 + 416) = PerformanceCounter;
  AcpiPccUpdateSciRefCount(a1, 0);
  KeCancelTimer2(a1 + 568);
  IsCommandCompleteSet = AcpiPccIsCommandCompleteSet((unsigned __int8 *)a1);
  ErrorStatus = AcpiPccReadErrorStatus((unsigned __int8 *)a1);
  v12 = *(_BYTE *)a1;
  v25 = ErrorStatus;
  if ( v12 == 0xFF )
  {
    v13 = *(_BYTE *)(*(_QWORD *)(a1 + 56) + 12LL);
    goto LABEL_12;
  }
  if ( v12 < 3u )
  {
    v13 = *(_BYTE *)(*(_QWORD *)(a1 + 56) + 4LL);
    goto LABEL_11;
  }
  if ( v12 == 3 || (v13 = 0, v12 == 4) )
  {
    v13 = *(_BYTE *)(*(_QWORD *)(a1 + 56) + 12LL);
LABEL_11:
    ErrorStatus = v25;
  }
LABEL_12:
  if ( IsCommandCompleteSet )
  {
    if ( ErrorStatus )
    {
      v5 = -1073741435;
    }
  }
  else
  {
    v5 = -1073741643;
  }
  if ( *(_BYTE *)a1 != 3 )
  {
    AcpiPccUpdateCommandCompleteStatus(a1);
  }
  v14 = 0LL;
  v15 = *(_DWORD *)(a1 + 8) & 0x1E;
  if ( v15 == 12 )
  {
    v16 = (void *)v5;
  }
  else
  {
    if ( v15 != 20 )
    {
      v17 = (_QWORD *)(a1 + 360);
      v18 = *(_QWORD **)(a1 + 360);
      if ( v18 == (_QWORD *)(a1 + 360) )
      {
        v20 = *(_DWORD *)(a1 + 8) & 0xFFFFFFE1 | 6;
      }
      else
      {
        if ( (_QWORD *)v18[1] != v17 || (v19 = *v18, *(_QWORD **)(*v18 + 8LL) != v18) )
        {
          __fastfail(3u);
        }
        *v17 = v19;
        v14 = v18;
        *(_QWORD *)(v19 + 8) = v17;
        v20 = *(_DWORD *)(a1 + 8) & 0xFFFFFFE1 | 0xA;
      }
      *(_DWORD *)(a1 + 8) = v20;
      goto LABEL_30;
    }
    v16 = 0LL;
  }
  KeInsertQueueDpc((PRKDPC)(a1 + 712), v16, 0LL);
LABEL_30:
  v21 = (*(_DWORD *)(a1 + 8) >> 1) & 0xF;
  v22 = (v9 >> 1) & 0xF;
  if ( v26 )
  {
    AcpiPccUnlockSubspace(a1, v4);
  }
  if ( v14 )
  {
    *((_DWORD *)v14 + 10) = 0;
    KeSetEvent((PRKEVENT)(v14 + 2), 0, 0);
  }
  v23 = v25;
  return AcpiDiagTracePccCommandComplete(v27, v13, v3, v22, v21, v23, v5);
}
