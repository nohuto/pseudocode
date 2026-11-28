/*
 * XREFs of ?_GetControlPanelName@CControlPanelTasks@@CAPEAGPEBG@Z @ 0x18045E98C
 * Callers:
 *     ?_IsClassicItemGroupPolicyAllowed@CPCSettingsEnum@@AEAA_NU_GUID@@PEAUIShellItem2@@@Z @ 0x1802C2AC4 (-_IsClassicItemGroupPolicyAllowed@CPCSettingsEnum@@AEAA_NU_GUID@@PEAUIShellItem2@@@Z.c)
 *     ?ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@2@Z @ 0x18045E1D8 (-ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@2@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180091F28 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800BE6D0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 */

char *__fastcall CControlPanelTasks::_GetControlPanelName(const unsigned __int16 *a1)
{
  wchar_t *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v6; // [rsp+20h] [rbp-18h]
  char *v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = 0LL;
  v2 = wcschr(a1, 0x5Cu);
  if ( v2 )
    _AllocStringWorker<CTCoAllocPolicy>((__int64)&v7, v3, a1, v2 - a1, v6, &v7);
  else
    _AllocString<CTCoAllocPolicy>(v4, v3, a1, &v7);
  return v7;
}
