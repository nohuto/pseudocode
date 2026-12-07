/*
 * XREFs of SeQuerySigningPolicy
 * Callers:
 *     NtCreateUserProcess
 *     PspCreateProcess
 * Callees:
 *     SeCompareSigningLevels
 *     SepIsMinTCB
 *     SepIsSystemAppTCB
 *     SeQuerySigningPolicyWorker
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 */

__int64 __fastcall SeQuerySigningPolicy(
        void *a1,
        UNICODE_STRING *a2,
        char a3,
        unsigned __int8 a4,
        char *a5,
        char *a6,
        unsigned __int8 *a7)
{
  char v7; // r14
  __int64 v11; // rdx
  int IsMinTCB; // ebp
  int IsSystemAppTCB; // eax
  __int64 v15; // rcx
  char v16; // bl
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  unsigned __int8 v21; // [rsp+40h] [rbp-38h]

  v7 = SeILSigningPolicy;
  if ( !SeILSigningPolicy )
  {
    v7 = SeILSigningPolicyRuntime;
  }
  IsMinTCB = SepIsMinTCB(a2, a3, a4, v7, a5, a6, a7);
  if ( IsMinTCB >= 0 )
  {
    goto LABEL_11;
  }
  if ( (Feature_ID51912085__private_featureState & 0x10) == 0 )
  {
    v21 = Feature_ID51912085__private_featureState | 1;
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_ID51912085__private_descriptor,
      Feature_ID51912085__private_featureState | 1,
      3,
      1LL);
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(v21, 3, (__int64)&Feature_ID51912085__private_descriptor);
  }
  if ( IsMinTCB == -1073741275 )
  {
    IsSystemAppTCB = SepIsSystemAppTCB(a2, a3, a4, v7, a5, a6, a7);
    IsMinTCB = IsSystemAppTCB;
    if ( IsSystemAppTCB >= 0
      || IsSystemAppTCB == -1073741275
      && (IsMinTCB = SeQuerySigningPolicyWorker(a1, &a2->Length, a3, a4, v7, a5, a6, a7), IsMinTCB >= 0) )
    {
LABEL_11:
      v15 = (*a7 & 7u) - 1;
      if ( (*a7 & 7) == 1 )
      {
        *a5 |= 0x30u;
      }
      else if ( (*a7 & 7) == 2 )
      {
        *a5 |= 0x10u;
        *a6 |= 0x10u;
      }
      if ( IsMinTCB >= 0 )
      {
        v16 = 8;
        if ( (*a5 & 0xF) != 8 )
        {
          LOBYTE(v11) = 8;
          LOBYTE(v15) = *a5;
          if ( (unsigned int)SeCompareSigningLevels(v15, v11) )
          {
            if ( (SeCiDebugOptions & 4) != 0
              || (SeCiDebugOptions & 2) != 0 && (_BYTE)KdDebuggerEnabled && !(_BYTE)KdDebuggerNotPresent )
            {
              LOBYTE(v17) = 8;
              LOBYTE(v18) = v7;
              if ( (unsigned int)SeCompareSigningLevels(v18, v17) || (*a7 & 7) == 0 )
              {
                LOBYTE(v20) = v7;
                v16 = v7 & 0xF;
              }
              else
              {
                LOBYTE(v20) = 8;
              }
              *a5 = v16 | *a5 & 0x30;
              LOBYTE(v19) = *a6;
              if ( !(unsigned int)SeCompareSigningLevels(v20, v19) )
              {
                *a6 = v16 | *a6 & 0x30;
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)IsMinTCB;
}
