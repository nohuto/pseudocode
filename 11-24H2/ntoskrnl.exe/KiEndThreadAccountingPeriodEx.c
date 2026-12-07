/*
 * XREFs of KiEndThreadAccountingPeriodEx
 * Callers:
 *     KiEndThreadAccountingPeriod
 * Callees:
 *     KiEndCounterAccumulation
 *     KiUpdateThreadHgsFeedback
 */

void __fastcall KiEndThreadAccountingPeriodEx(struct _KPRCB *a1, __int64 a2, unsigned __int64 a3, char a4)
{
  char v4; // di
  int v5; // ebp
  __int64 v10; // rax
  _QWORD *ExSaPageArray; // r8
  unsigned __int64 v12; // r10
  unsigned int v13; // ecx
  __int64 v14; // rdx
  __int64 v15; // r8
  _PROC_PERF_DOMAIN *Domain; // rax
  _PROC_PERF_CONSTRAINT *Constraint; // rdx
  unsigned int LatestFrequencyPercent; // edx
  unsigned int v19; // r9d
  unsigned __int16 *FrequencyBucketThresholds; // rcx
  __int64 v21; // r10
  _BOOL8 v22; // r9
  __int64 v23; // rax
  __int64 v24; // rcx
  _QWORD *v25; // rdx
  unsigned int v26; // eax
  unsigned int v27; // ecx
  unsigned int v28; // ecx
  int v29; // ecx
  __int64 v30; // rcx
  _QWORD *v31; // rax
  __int64 v32; // rax
  unsigned int v33; // ecx
  __int64 v34; // rcx
  __int64 v35; // [rsp+58h] [rbp+10h]

  v4 = *(_BYTE *)(a2 + 2);
  v5 = 0;
  if ( v4 < 0 )
  {
    v10 = *(_QWORD *)(a2 + 544);
    ExSaPageArray = a1->ExSaPageArray;
    v12 = *(unsigned int *)(v10 + 400);
    LODWORD(v10) = (*(_DWORD *)(v10 + 400) >> 13) & 0x3FFFF;
    _BitScanReverse(&v13, v10);
    v14 = *(_QWORD *)(ExSaPageArray[v13 - 2] + 8LL * ((unsigned int)v10 ^ (1 << v13)) + 8);
    *(_QWORD *)(v14 + 8 * ((v12 >> 4) & 0x1FF)) += a3;
    v4 &= ~0x80u;
  }
  if ( (v4 & 0x10) != 0 )
  {
    a1->TaggedCycles[*(unsigned __int8 *)(a2 + 124)] += a3;
    v4 &= ~0x10u;
  }
  if ( (v4 & 0x20) != 0 )
  {
    v15 = *(_QWORD *)(a2 + 1672);
    if ( v15 )
    {
      Domain = a1->PowerState.CheckContext.Domain;
      Constraint = a1->PowerState.CheckContext.Constraint;
      if ( Domain && Constraint )
      {
        if ( Constraint->Selection.Autonomous )
        {
          LatestFrequencyPercent = Constraint->LatestFrequencyPercent;
        }
        else
        {
          LatestFrequencyPercent = Constraint->Selection.SelectedPercent;
          if ( LatestFrequencyPercent >= Domain->GuaranteedPercent )
          {
            LatestFrequencyPercent = Domain->GuaranteedPercent;
          }
        }
      }
      else
      {
        LatestFrequencyPercent = 100;
      }
      v19 = 0;
      FrequencyBucketThresholds = a1->PowerState.FrequencyBucketThresholds;
      do
      {
        if ( LatestFrequencyPercent <= *FrequencyBucketThresholds )
        {
          break;
        }
        ++v19;
        ++FrequencyBucketThresholds;
      }
      while ( v19 < 3 );
      v21 = v19;
      v22 = a1->PowerState.ArchitecturalEfficiencyClass != 0;
      v23 = v22 + 2 * v21;
      v24 = *(_QWORD *)(v15 + 8 * v23);
      v25 = (_QWORD *)(v15 + 8 * v23);
      v26 = KiTimelineBitmapTime;
      *v25 = a3 + v24;
      v27 = *(_DWORD *)(v15 + 192);
      if ( v26 > v27 )
      {
        LODWORD(v35) = v26;
        if ( v26 - v27 >= 0x20 )
        {
          HIDWORD(v35) = 1;
        }
        else
        {
          HIDWORD(v35) = (*(_DWORD *)(v15 + 196) << (v26 - v27)) | 1;
        }
        *(_QWORD *)(v15 + 192) = v35;
      }
      else
      {
        v28 = v27 - v26;
        if ( v28 < 0x20 )
        {
          *(_DWORD *)(v15 + 196) |= 1 << v28;
        }
      }
      if ( !KiEfficiencyClassSystem )
      {
        v29 = *(unsigned __int8 *)(a2 + 516);
        if ( ((v29 - 2) & 0xFFFFFFFB) == 0 || (_BYTE)v29 == 5 )
        {
          *(_QWORD *)(v15 + 16 * v21 + 8) += a3;
        }
      }
      if ( *(_QWORD *)(a2 + 1616) )
      {
        *(_QWORD *)(v15 + 8 * (v22 + 16 + 2 * v21)) += a3;
        _InterlockedAdd64(
          (volatile signed __int64 *)(*(_QWORD *)(*(_QWORD *)(a2 + 1616) + 1672LL) + 8 * (v22 + 2 * v21) + 64),
          a3);
      }
    }
    v4 &= ~0x20u;
  }
  if ( (v4 & 0x40) != 0 )
  {
    v32 = *(_QWORD *)(a2 + 968);
    if ( v32 )
    {
      *(_BYTE *)(v32 + 64) = 0;
    }
  }
  if ( KiHgsPlusEnabled )
  {
    KiUpdateThreadHgsFeedback(a1, a2, a3, a4);
  }
  if ( a1->CyclesByThreadType && *(_UNKNOWN **)(a2 + 544) != &KiInitialProcess && *(unsigned __int8 *)(a2 + 516) < 7u )
  {
    v33 = *(_DWORD *)(a2 + 80);
    if ( v33 <= *(_DWORD *)(a2 + 84) )
    {
      v33 = *(_DWORD *)(a2 + 84);
    }
    LOBYTE(v5) = v33 >= KiDynamicHeteroCpuPolicyExpectedCycles;
    v34 = *(unsigned __int8 *)(a2 + 517)
        + KiHgsPlusConfiguration * (v5 + 2 * (unsigned int)*(unsigned __int8 *)(a2 + 516));
    a1->CyclesByThreadType[v34] += a3;
  }
  if ( (v4 & 0xBE) != 0 )
  {
    v30 = *(_QWORD *)(a2 + 104);
    if ( v30 )
    {
      v31 = (_QWORD *)(v30 + a1->ScbOffset);
      do
      {
        *v31 += a3;
        v31 = (_QWORD *)v31[52];
      }
      while ( v31 );
    }
    if ( (*(_BYTE *)(a2 + 2) & 8) != 0
      && *(_UNKNOWN **)(a2 + 544) != &KiInitialProcess
      && (*(_QWORD *)(*(_QWORD *)(a2 + 576) + 8LL * a1->SchedulerSubNode->Affinity.Group + 8) & a1->SchedulerSubNode->Affinity.Mask) != a1->SchedulerSubNode->Affinity.Mask )
    {
      a1->AffinitizedCycles += a3;
    }
    if ( *(_QWORD *)(a2 + 360) )
    {
      KiEndCounterAccumulation(a2);
    }
  }
}
