/*
 * XREFs of ?DbgPrintfW@@YAXKPEBGZZ @ 0x1400149E8
 * Callers:
 *     ?EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x140013DA0 (-EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z.c)
 *     ?_ReadPolicies@@YAJPEAXPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x1400143D8 (-_ReadPolicies@@YAJPEAXPEAKPEAPEAU_tagEASPolicy@@@Z.c)
 *     EasEngineUninitialize @ 0x14003F72C (EasEngineUninitialize.c)
 *     ?Initialize@CFveAutoPtr@@QEAAKHPEAH@Z @ 0x1400445DC (-Initialize@CFveAutoPtr@@QEAAKHPEAH@Z.c)
 *     ?ValidateLockoutState@CFveAutoPtr@@QEAAKPEAH@Z @ 0x140063F70 (-ValidateLockoutState@CFveAutoPtr@@QEAAKPEAH@Z.c)
 *     ?_GetBuiltInProvidersPolicies@@YAJKKPEAU_tagEASPolicy@@PEAKPEAPEAU1@@Z @ 0x1400A5E6C (-_GetBuiltInProvidersPolicies@@YAJKKPEAU_tagEASPolicy@@PEAKPEAPEAU1@@Z.c)
 *     ?ClearAllFailedCounts@CFveAutoPtr@@QEAAKXZ @ 0x1400A6030 (-ClearAllFailedCounts@CFveAutoPtr@@QEAAKXZ.c)
 *     DeleteLockoutCounters @ 0x1400A61CC (DeleteLockoutCounters.c)
 *     ?GetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXPEAK@Z @ 0x1400A6478 (-GetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXPEAK@Z.c)
 *     GetLockoutCounter @ 0x1400A655C (GetLockoutCounter.c)
 *     GetUserStateKeyName @ 0x1400A6718 (GetUserStateKeyName.c)
 *     ?SetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXKPEAH@Z @ 0x1400A6AEC (-SetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXKPEAH@Z.c)
 *     SetLockoutCounter @ 0x1400A6DD0 (SetLockoutCounter.c)
 *     ?UnpackEASLockoutData@@YAKPEAEKPEAPEAU_USER_COUNT_ENTRY@@PEAK2@Z @ 0x1400A7038 (-UnpackEASLockoutData@@YAKPEAEKPEAPEAU_USER_COUNT_ENTRY@@PEAK2@Z.c)
 *     ?_Initialize@InProcEncryptHandle@@EEAAJXZ @ 0x1400A7A00 (-_Initialize@InProcEncryptHandle@@EEAAJXZ.c)
 *     ?_RegValueToVariant@@YAJKKPEBEPEAUtagPROPVARIANT@@@Z @ 0x1400A7BCC (-_RegValueToVariant@@YAJKKPEBEPEAUtagPROPVARIANT@@@Z.c)
 *     ?_myVariantCopy@@YAJPEAUtagPROPVARIANT@@0@Z @ 0x1400A7C54 (-_myVariantCopy@@YAJPEAUtagPROPVARIANT@@0@Z.c)
 *     ?DeleteRegPath@@YAKXZ @ 0x1400A7DC8 (-DeleteRegPath@@YAKXZ.c)
 *     ?ReadFromRegistry@@YAKQEAG@Z @ 0x1400A7EAC (-ReadFromRegistry@@YAKQEAG@Z.c)
 *     ?SQMBitLockerIfNeeded@@YAXXZ @ 0x1400A7FC8 (-SQMBitLockerIfNeeded@@YAXXZ.c)
 *     ?ValidateSigning@@YAKPEBGH@Z @ 0x1400A8188 (-ValidateSigning@@YAKPEBGH@Z.c)
 * Callees:
 *     ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z @ 0x140034D80 (-StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z.c)
 *     __security_check_cookie @ 0x140065F10 (__security_check_cookie.c)
 *     memset_0 @ 0x140067040 (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1400B1010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void DbgPrintfW(unsigned int a1, const unsigned __int16 *a2, ...)
{
  unsigned __int16 v4[512]; // [rsp+30h] [rbp-428h] BYREF
  va_list va; // [rsp+470h] [rbp+18h] BYREF

  va_start(va, a2);
  if ( g_pFnLog )
  {
    memset_0(v4, 0, sizeof(v4));
    if ( (int)StringCchVPrintfW(v4, 0x200uLL, a2, va) >= 0 )
    {
      if ( g_pFnLog )
        g_pFnLog(a1, v4);
    }
  }
}
