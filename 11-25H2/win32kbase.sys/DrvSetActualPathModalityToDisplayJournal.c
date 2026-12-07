/*
 * XREFs of DrvSetActualPathModalityToDisplayJournal
 * Callers:
 *     ?DispBrokerChangeDisplaySettings@@YAJU_LUID@@IPEAU_devicemodeW@@IPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@_NAEAW4_DXGK_DIAG_CDS_STAGE@@@Z
 *     ?DispBrokerSetDisplayConfig@@YAJIPEAUDISPLAYCONFIG_PATH_INFO_INTERNAL@@IIQEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@_N@Z
 * Callees:
 *     ?FreePathsModality@@YAXPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?SetDisplayConfigGetActualPathsModality@@YAJPEAPEAUD3DKMT_GETPATHSMODALITY@@@Z
 */

void DrvSetActualPathModalityToDisplayJournal()
{
  char *v0; // rbx
  PVOID Buffer; // [rsp+30h] [rbp+8h] BYREF

  Buffer = 0LL;
  if ( (int)SetDisplayConfigGetActualPathsModality((struct D3DKMT_GETPATHSMODALITY **)&Buffer) >= 0 )
  {
    v0 = (char *)Buffer;
    DisplayScenarioJournalSetActualPathModality(
      296 * (unsigned int)*((unsigned __int16 *)Buffer + 10),
      *((unsigned __int16 *)Buffer + 10),
      (__int64)Buffer + 56);
    FreePathsModality(v0);
  }
}
