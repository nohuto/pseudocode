/*
 * XREFs of KiPerformGroupConfiguration
 * Callers:
 *     Phase1InitializationDiscard
 * Callees:
 *     HvlIsSingleGroupRequired
 *     KiAssignAllSubNodesToGroup0
 *     KiFinalizeGroupAssignment
 *     KiPerformAutomaticGroupConfiguration
 *     KiPerformExplicitGroupAssignment
 *     KiPopulateNodeInformation
 *     KiPopulateSubNodes
 *     strstr
 */

void __fastcall KiPerformGroupConfiguration(__int64 a1)
{
  int v2; // [rsp+38h] [rbp+10h] BYREF
  unsigned int v3; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  v2 = 0;
  KiPopulateNodeInformation(&v3, &v2);
  KiPopulateSubNodes();
  if ( HvlIsSingleGroupRequired() )
  {
    goto LABEL_11;
  }
  if ( !KiPerformExplicitGroupAssignment(*(_DWORD **)(*(_QWORD *)(a1 + 240) + 304LL), v2) )
  {
    if ( strstr(*(const char **)(a1 + 216), "MAXGROUP=OFF") )
    {
      KiMaximizeGroupsCreated = 0;
    }
    else if ( strstr(*(const char **)(a1 + 216), "MAXGROUP") )
    {
      KiMaximizeGroupsCreated = 1;
    }
    if ( (_WORD)KiSubNodeCount != 1 && (KiMaximizeGroupsCreated || v3 > KiMaximumGroupSize) )
    {
      KiPerformAutomaticGroupConfiguration();
      goto LABEL_12;
    }
LABEL_11:
    KiAssignAllSubNodesToGroup0();
  }
LABEL_12:
  KiFinalizeGroupAssignment();
}
