/*
 * XREFs of PpmRegisterPerfCap
 * Callers:
 *     <none>
 * Callees:
 *     KeGetPrcb
 *     PopDiagTraceProcessorThrottleDurationPerfTrack
 *     PopDiagTraceProcessorThrottlePerfTrack
 *     PpmAcquireLock
 *     PpmCheckApplyPerfConstraints
 *     PpmEventBiosCapChange
 *     PpmEventHiddenProcessorBiosCapChange
 *     PpmEventHiddenProcessorThermalCapChange
 *     PpmEventThermalCapChange
 *     PpmReleaseLock
 */

__int64 __fastcall PpmRegisterPerfCap(int *a1, __int64 a2, int a3)
{
  unsigned int v4; // ebx
  unsigned int v5; // r13d
  __int64 Prcb; // rax
  __int64 v7; // rdi
  PBOOLEAN v8; // rsi
  int v9; // r14d
  int v10; // r12d
  int v11; // eax
  __int64 v12; // rcx
  __int64 v14; // rcx
  PBOOLEAN v15; // rdx
  unsigned int i; // r8d
  __int64 v17; // r9

  PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock, a2, a3);
  v4 = 0;
  if ( !a1[5] )
  {
    v5 = a1[1];
    if ( v5 != -1 )
    {
      Prcb = KeGetPrcb(v5);
      v7 = *(_QWORD *)(Prcb + 35256);
      v8 = *(PBOOLEAN *)(Prcb + 35248);
      goto LABEL_4;
    }
LABEL_18:
    v4 = -1073741811;
    PpmReleaseLock(&PpmPerfPolicyLock);
    return v4;
  }
  v15 = *(PBOOLEAN *)((char *)&Mm64BitPhysicalAddress + 4);
  v5 = -1;
  v7 = 0LL;
  if ( *(PBOOLEAN *)((char *)&Mm64BitPhysicalAddress + 4) == (PBOOLEAN)((char *)&Mm64BitPhysicalAddress + 4) )
  {
    goto LABEL_18;
  }
  do
  {
    v8 = v15;
    for ( i = 0; i < *((_DWORD *)v15 + 74); ++i )
    {
      v17 = *((_QWORD *)v15 + 39) + 1192LL * i;
      if ( *(_DWORD *)(v17 + 16) && *(_DWORD *)(v17 + 20) == a1[1] )
      {
        v7 = *((_QWORD *)v15 + 39) + 1192LL * i;
        if ( v17 )
        {
          goto LABEL_4;
        }
        break;
      }
    }
    v15 = *(PBOOLEAN *)v15;
  }
  while ( v15 != (PBOOLEAN)((char *)&Mm64BitPhysicalAddress + 4) );
LABEL_4:
  if ( !v8 || !v7 )
  {
    goto LABEL_18;
  }
  v9 = a1[2];
  v10 = a1[3];
  *(_DWORD *)(v7 + 32) = a1[4];
  v11 = *(_DWORD *)(v7 + 24);
  if ( v11 != v9 )
  {
    if ( v11 == 100 )
    {
      *(_QWORD *)(v7 + 40) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
    else if ( v9 == 100 )
    {
      PopDiagTraceProcessorThrottleDurationPerfTrack(
        (*(_QWORD *)&SharedUserData.InterruptTime.LowPart - *(_QWORD *)(v7 + 40)) / 0x2710uLL,
        v5);
      *(_QWORD *)(v7 + 40) = 0LL;
    }
    v12 = *(_QWORD *)v7;
    *(_DWORD *)(v7 + 24) = v9;
    if ( v12 )
    {
      PpmEventBiosCapChange(v12, v9);
    }
    else if ( !*((_DWORD *)v8 + 76) )
    {
      PpmEventHiddenProcessorBiosCapChange(*((_QWORD *)v8 + 2) - 35248LL, a1[1], v9);
    }
    PopDiagTraceProcessorThrottlePerfTrack(100 - v9, v5);
  }
  if ( *(_DWORD *)(v7 + 28) != v10 )
  {
    v14 = *(_QWORD *)v7;
    *(_DWORD *)(v7 + 28) = v10;
    if ( v14 )
    {
      PpmEventThermalCapChange(v14, v10);
    }
    else if ( !*((_DWORD *)v8 + 76) )
    {
      PpmEventHiddenProcessorThermalCapChange(*((_QWORD *)v8 + 2) - 35248LL, a1[1], v10);
    }
  }
  v8[1213] = 1;
  PpmCheckApplyPerfConstraints(0);
  return v4;
}
