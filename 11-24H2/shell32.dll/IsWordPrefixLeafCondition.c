/*
 * XREFs of ?IsWordPrefixLeafCondition@@YA_NPEAUICondition@@@Z
 * Callers:
 *     ?_SearchTask@CControlPanelTasks@@CA_NPEAUCONTROLPANELTASK@@PEAUTASKWITHOVERRIDE@@PEAUICondition@@PEBGPEAW4TASKMATCH@@@Z
 *     ?AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_N@Z
 *     ?IsConjunctiveWordPrefixCondition@@YA_NPEAUICondition@@@Z
 * Callees:
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z
 *     __security_check_cookie
 */

char __fastcall IsWordPrefixLeafCondition(struct ICondition *a1)
{
  char v1; // bl
  enum tagCONDITION_OPERATION v3; // [rsp+20h] [rbp-18h] BYREF

  v3 = COP_IMPLICIT;
  v1 = 1;
  if ( (int)SHGetComparisonInfo(a1, 0LL, &v3, 0LL) < 0 || v3 != COP_WORD_STARTSWITH )
  {
    return 0;
  }
  return v1;
}
