/*
 * XREFs of PpmParkEvaluateRestriction
 * Callers:
 *     PpmParkComputeDiff
 * Callees:
 *     ?KiAndAffinityExNoResult@@YAKPEAU_KAFFINITY_EX@@0@Z
 *     Feature_PpmParkEx__private_IsEnabledDeviceUsageNoInline
 *     KeUpdateProcessorRestrictions
 *     KeUpdateProcessorRestrictionsEx
 *     PpmEventParkNodeRestriction
 *     PpmEventTraceHeteroSets
 */

void __fastcall PpmParkEvaluateRestriction(__int64 a1)
{
  bool v1; // di
  int v3; // eax
  __int64 v4; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned int *v6; // r8
  char updated; // al
  __int64 v8; // rax
  unsigned __int64 v9; // rcx
  unsigned __int16 v10; // cx
  unsigned int v11; // edx
  char v12; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0;
  if ( *(_BYTE *)(a1 + 1236) )
  {
LABEL_9:
    v1 = 1;
    goto LABEL_6;
  }
  if ( *(_DWORD *)(a1 + 1232) != 3 )
  {
    goto LABEL_3;
  }
  if ( !(unsigned int)Feature_PpmParkEx__private_IsEnabledDeviceUsageNoInline(a1) )
  {
    v8 = *(unsigned __int16 *)(a1 + 4);
    if ( (unsigned __int16)v8 >= PpmPerfChangedCoreParkingMask.Count )
    {
      v9 = 0LL;
    }
    else
    {
      v9 = PpmPerfChangedCoreParkingMask.Bitmap[v8];
    }
    if ( (v9 & *(_QWORD *)(a1 + 16)) == 0 )
    {
LABEL_3:
      if ( !*(_BYTE *)(a1 + 1254) )
      {
        return;
      }
      goto LABEL_6;
    }
    goto LABEL_9;
  }
  v3 = KiAndAffinityExNoResult((struct _KAFFINITY_EX *)(a1 + 48), &PpmPerfChangedCoreParkingMask);
  v1 = v3 != 0;
  if ( !v3 )
  {
    goto LABEL_3;
  }
LABEL_6:
  PpmEventParkNodeRestriction(0LL, a1);
  if ( v1 )
  {
    IsEnabledDeviceUsageNoInline = Feature_PpmParkEx__private_IsEnabledDeviceUsageNoInline(v4);
    v6 = *(unsigned int **)(a1 + 1256);
    if ( IsEnabledDeviceUsageNoInline )
    {
      updated = KeUpdateProcessorRestrictionsEx(
                  *(unsigned __int16 *)(a1 + 6),
                  (struct _KAFFINITY_EX *)(a1 + 48),
                  *(unsigned __int16 *)(a1 + 1252),
                  *(unsigned int **)(a1 + 1256),
                  (unsigned __int16 *)(a1 + 1238));
    }
    else
    {
      v10 = *(_WORD *)(a1 + 8);
      v11 = *(unsigned __int16 *)(a1 + 1252);
      v12 = *(_BYTE *)(a1 + 1238);
      updated = KeUpdateProcessorRestrictions(v10, v11, v6, (__int64)&v12);
    }
    if ( updated )
    {
      PpmEventTraceHeteroSets(2);
    }
    *(_BYTE *)(a1 + 1236) = 0;
  }
}
