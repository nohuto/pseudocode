/*
 * XREFs of ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCActionArgsImpl@Actions@ApplicationModel@Windows@@@Details@23@UIWeakReferenceSource@@@Details@WRL@Microsoft@@IEAAXPEAKPEAU_GUID@@@Z @ 0x18015EE50
 * Callers:
 *     ?GetIids@CActionArgs@Actions@ApplicationModel@Windows@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x18015FDB0 (-GetIids@CActionArgs@Actions@ApplicationModel@Windows@@UEAAJPEAKPEAPEAU_GUID@@@Z.c)
 * Callees:
 *     ?FillArrayWithIid@?$Implements@UIActionArgs@Actions@ApplicationModel@Windows@@VFtmBase@WRL@Microsoft@@@WRL@Microsoft@@IEAAXPEAKPEAU_GUID@@@Z @ 0x18015EE20 (-FillArrayWithIid@-$Implements@UIActionArgs@Actions@ApplicationModel@Windows@@VFtmBase@WRL@Micro.c)
 */

__int64 Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::ImplementsMarker<Windows::ApplicationModel::Actions::CActionArgsImpl>,IWeakReferenceSource>::FillArrayWithIid()
{
  unsigned int *v0; // rdx
  int v1; // r9d
  __int64 v2; // r8
  __int64 result; // rax

  Microsoft::WRL::Implements<Windows::ApplicationModel::Actions::IActionArgs,Microsoft::WRL::FtmBase>::FillArrayWithIid();
  v1 = *v0;
  *(GUID *)(v2 + 16LL * *v0) = GUID_00000038_0000_0000_c000_000000000046;
  result = (unsigned int)(v1 + 1);
  *v0 = result;
  return result;
}
