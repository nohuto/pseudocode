/*
 * XREFs of ?DbgPrintfW@@YAXKPEBGZZ @ 0x1805A7B7C
 * Callers:
 *     ?Evaluate@CResetEASPolicyVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1803CDB60 (-Evaluate@CResetEASPolicyVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     EasEngineUninitialize @ 0x1805A781C (EasEngineUninitialize.c)
 *     EasEngineIsEASInstalled @ 0x1805A7904 (EasEngineIsEASInstalled.c)
 *     ?_CheckForControlledUsers@@YAJPEAXPEAH@Z @ 0x1805A7C48 (-_CheckForControlledUsers@@YAJPEAXPEAH@Z.c)
 *     ?_CheckForMDMEnforcement@@YAJPEAXPEAH@Z @ 0x1805A7DB4 (-_CheckForMDMEnforcement@@YAJPEAXPEAH@Z.c)
 *     ?_LockStore@@YAJHPEAPEAX@Z @ 0x1805A7EC0 (-_LockStore@@YAJHPEAPEAX@Z.c)
 *     ?_ParsePolicies@@YAJKPEAU_tagEASPolicy@@PEAU_tagPasswordPolicies@@PEAK2PEAH@Z @ 0x1805A7F9C (-_ParsePolicies@@YAJKPEAU_tagEASPolicy@@PEAU_tagPasswordPolicies@@PEAK2PEAH@Z.c)
 *     ?_ReadPolicies@@YAJPEAXPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x1805A813C (-_ReadPolicies@@YAJPEAXPEAKPEAPEAU_tagEASPolicy@@@Z.c)
 * Callees:
 *     ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z @ 0x1800E29C4 (-StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void DbgPrintfW(unsigned int a1, const unsigned __int16 *a2, ...)
{
  unsigned __int16 v4[512]; // [rsp+30h] [rbp-428h] BYREF
  va_list va; // [rsp+470h] [rbp+18h] BYREF

  va_start(va, a2);
  if ( g_pFnLog )
  {
    memset_0(v4, 0, sizeof(v4));
    if ( (int)StringCchVPrintfW(v4, 512LL, a2, va) >= 0 )
    {
      if ( g_pFnLog )
        g_pFnLog(a1, v4);
    }
  }
}
