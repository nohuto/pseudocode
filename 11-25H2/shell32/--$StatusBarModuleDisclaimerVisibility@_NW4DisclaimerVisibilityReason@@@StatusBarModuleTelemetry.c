/*
 * XREFs of ??$StatusBarModuleDisclaimerVisibility@_NW4DisclaimerVisibilityReason@@@StatusBarModuleTelemetry@@SAX$$QEA_N$$QEAW4DisclaimerVisibilityReason@@@Z @ 0x180201FF4
 * Callers:
 *     ?DoWork@CGetPropertiesWorkItem@@UEAAJXZ @ 0x18001BDE0 (-DoWork@CGetPropertiesWorkItem@@UEAAJXZ.c)
 *     ?UpdateDisclaimerVisibility@CStatusBarModuleInner@@AEAAXPEA_NPEAPEAG@Z @ 0x180201F28 (-UpdateDisclaimerVisibility@CStatusBarModuleInner@@AEAAXPEA_NPEAPEAG@Z.c)
 *     ?ScopeRequiresDisclaimer@CStatusBarModuleInner@@AEAAJPEA_N0PEAPEAG@Z @ 0x18037C8C4 (-ScopeRequiresDisclaimer@CStatusBarModuleInner@@AEAAJPEA_N0PEAPEAG@Z.c)
 *     ?ScopeRequiresDisclaimer_Old@CStatusBarModuleInner@@AEAAJPEA_N@Z @ 0x18037CA54 (-ScopeRequiresDisclaimer_Old@CStatusBarModuleInner@@AEAAJPEA_N@Z.c)
 *     ?UpdateDisclaimerVisibility_Old@CStatusBarModuleInner@@AEAAXXZ @ 0x18037D0C8 (-UpdateDisclaimerVisibility_Old@CStatusBarModuleInner@@AEAAXXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180006AF4 (--$Write@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     ?Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x180083AD0 (-Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 */

const struct _tlgProvider_t *__fastcall StatusBarModuleTelemetry::StatusBarModuleDisclaimerVisibility<bool,enum DisclaimerVisibilityReason>(
        char *a1,
        int *a2)
{
  const struct _tlgProvider_t *result; // rax
  __int64 v5; // r8
  __int64 v6; // r9
  int v7; // edx
  char v8; // [rsp+50h] [rbp+18h] BYREF
  int v9; // [rsp+58h] [rbp+20h] BYREF

  result = FileExplorerLogging::Provider((__int64)a1);
  if ( *(_DWORD *)result > 5u )
  {
    v7 = *a2;
    v8 = *a1;
    v9 = v7;
    return (const struct _tlgProvider_t *)_tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
                                            (int)result,
                                            (int)&unk_1806D8EEF,
                                            v5,
                                            v6,
                                            (__int64)&v8,
                                            (__int64)&v9);
  }
  return result;
}
