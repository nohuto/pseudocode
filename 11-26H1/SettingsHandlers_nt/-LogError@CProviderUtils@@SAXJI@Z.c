/*
 * XREFs of ?LogError@CProviderUtils@@SAXJI@Z @ 0x18024DECC
 * Callers:
 *     ?DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x18009D2D4 (-DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?DetermineState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXK@Z @ 0x18009D7FC (-DetermineState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXK@Z.c)
 *     ?DoGenericAsyncWork@CActivationDescription@DataModel@SystemSettings@@UEAAXXZ @ 0x18009DD10 (-DoGenericAsyncWork@CActivationDescription@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?DoGenericAsyncWork@CPCSystemActivationStatus@DataModel@SystemSettings@@UEAAXXZ @ 0x18009DDB0 (-DoGenericAsyncWork@CPCSystemActivationStatus@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?Invoke@CActivationBuyKey@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800A3870 (-Invoke@CActivationBuyKey@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CActivationTroubleshooter@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800A3B60 (-Invoke@CActivationTroubleshooter@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?OnSingletonInit@CActivationStateSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x1800A4A50 (-OnSingletonInit@CActivationStateSingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?ShouldShowBuyOption@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z @ 0x1800A6294 (-ShouldShowBuyOption@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z.c)
 *     ?get_Description@CActivationDescription@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800A7470 (-get_Description@CActivationDescription@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?Activate@CLicensingPage@@SAJXZ @ 0x1800AB350 (-Activate@CLicensingPage@@SAJXZ.c)
 *     ?GetLicensingInformation@CLicensingMappings@@SAJPEAUSLicensingData@1@@Z @ 0x1800ABCD8 (-GetLicensingInformation@CLicensingMappings@@SAJPEAUSLicensingData@1@@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18009B9D0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LoadFromResource@?$CImmutableStringsExT@GVCImmutableStringsPolicyDefault@@@@SAJPEAUHINSTANCE__@@IPEAPEAG@Z @ 0x1800A42DC (-LoadFromResource@-$CImmutableStringsExT@GVCImmutableStringsPolicyDefault@@@@SAJPEAUHINSTANCE__@.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800A43B0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Reset@?$SH@PEAGVSH_SSTRING@@@@QEAAXXZ @ 0x1800A5C50 (-Reset@-$SH@PEAGVSH_SSTRING@@@@QEAAXXZ.c)
 *     ?STRAPI_Format@@YAJPEAPEAGPEBGZZ @ 0x1800A6010 (-STRAPI_Format@@YAJPEAPEAGPEBGZZ.c)
 *     ?GetThisModuleHandle@?$CImmutableStringsExT@GVCImmutableStringsPolicyDefault@@@@KAJPEAPEAUHINSTANCE__@@@Z @ 0x18024DC10 (-GetThisModuleHandle@-$CImmutableStringsExT@GVCImmutableStringsPolicyDefault@@@@KAJPEAPEAUHINSTA.c)
 *     McTemplateU0z_EventWriteTransfer @ 0x18024E120 (McTemplateU0z_EventWriteTransfer.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CProviderUtils::LogError(unsigned int a1, unsigned __int16 a2)
{
  int ThisModuleHandle; // ecx
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int16 *v7; // [rsp+20h] [rbp-18h] BYREF
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF
  HMODULE hModule; // [rsp+58h] [rbp+20h] BYREF

  v7 = 0LL;
  v8 = 0LL;
  hModule = 0LL;
  ThisModuleHandle = CImmutableStringsExT<unsigned short,CImmutableStringsPolicyDefault>::GetThisModuleHandle(&hModule);
  if ( ThisModuleHandle < 0
    || (ThisModuleHandle = CImmutableStringsExT<unsigned short,CImmutableStringsPolicyDefault>::LoadFromResource(
                             hModule,
                             a2,
                             &v8),
        ThisModuleHandle < 0) )
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(ThisModuleHandle);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(ThisModuleHandle);
  STRAPI_Format(&v7, (size_t *)L"%s: hr=0x%X", v8, a1);
  if ( (Microsoft_Windows_Security_SPP_UX_GenuineCenter_LoggingEnableBits & 2) != 0 )
    McTemplateU0z_EventWriteTransfer(v6, v5, v7);
  SH<unsigned short *,SH_SSTRING>::Reset(&v8);
}
