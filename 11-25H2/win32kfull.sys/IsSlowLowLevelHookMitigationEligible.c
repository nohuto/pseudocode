/*
 * XREFs of ?IsSlowLowLevelHookMitigationEligible@@YA_NPEBUtagTHREADINFO@@@Z
 * Callers:
 *     ?_UpdateMitigationState@LowLevelHookAccounting@@AEAAX_K@Z
 *     xxxInterSendMsgEx
 * Callees:
 *     Feature_SlowLowLevelHookMitigation_AllApps__private_IsEnabledDeviceUsageNoInline
 */

bool __fastcall IsSlowLowLevelHookMitigationEligible(const struct tagTHREADINFO *a1)
{
  int v3; // eax

  if ( (unsigned int)Feature_SlowLowLevelHookMitigation_AllApps__private_IsEnabledDeviceUsageNoInline() )
  {
    return 1;
  }
  if ( *((_DWORD *)a1 + 170) <= 0x501u )
  {
    v3 = *((_DWORD *)a1 + 174);
  }
  else
  {
    v3 = 0;
  }
  return v3 != 0;
}
