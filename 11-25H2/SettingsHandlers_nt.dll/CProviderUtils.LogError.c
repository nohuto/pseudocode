/*
 * XREFs of ?LogError@CProviderUtils@@SAXJI@Z
 * Callers:
 *     ?Activate@CLicensingPage@@SAJXZ
 *     ?DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ
 *     ?DetermineState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXK@Z
 *     ?DoGenericAsyncWork@CActivationDescription@DataModel@SystemSettings@@UEAAXXZ
 *     ?DoGenericAsyncWork@CPCSystemActivationStatus@DataModel@SystemSettings@@UEAAXXZ
 *     ?get_Description@CActivationDescription@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 *     ?GetLicensingInformation@CLicensingMappings@@SAJPEAUSLicensingData@1@@Z
 *     ?Invoke@CActivationBuyKey@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z
 *     ?Invoke@CActivationTroubleshooter@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z
 *     ?OnSingletonInit@CActivationStateSingleton@DataModel@SystemSettings@@MEAAJXZ
 *     ?ShouldShowBuyOption@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z
 *     ?GetThisModuleHandle@?$CImmutableStringsExT@GVCImmutableStringsPolicyDefault@@@@KAJPEAPEAUHINSTANCE__@@@Z
 *     ?LoadFromResource@?$CImmutableStringsExT@GVCImmutableStringsPolicyDefault@@@@SAJPEAUHINSTANCE__@@IPEAPEAG@Z
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z
 *     ?Reset@?$SH@PEAGVSH_SSTRING@@@@QEAAXXZ
 *     ?STRAPI_Format@@YAJPEAPEAGPEBGZZ
 *     McTemplateU0z_EventWriteTransfer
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
  STRAPI_Format(&v7, L"%s: hr=0x%X", v8, a1);
  if ( (Microsoft_Windows_Security_SPP_UX_GenuineCenter_LoggingEnableBits & 2) != 0 )
  {
    McTemplateU0z_EventWriteTransfer(v6, v5, (const HSTRING__ *)v7);
  }
  SH<unsigned short *,SH_SSTRING>::Reset(&v8);
}
