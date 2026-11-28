/*
 * XREFs of ?Attach@?$ComPtr@VCActionExecutionBroker@@@WRL@Microsoft@@QEAAXPEAVCActionExecutionBroker@@@Z @ 0x1800C4164
 * Callers:
 *     ??$MakeAndInitialize@VCActionExecutionBroker@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180122DC8 (--$MakeAndInitialize@VCActionExecutionBroker@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIU.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIActionExecutionBroker@Actions@ApplicationModel@Windows@@VCImmersiveShellComponentWithGITSite@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800FE770 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIActionExecutionB.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CActionExecutionBroker>::Attach(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Actions::IActionExecutionBroker,CImmersiveShellComponentWithGITSite>::Release(v4 + 16);
  *a1 = a2;
  return result;
}
