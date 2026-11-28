/*
 * XREFs of ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIRawTouchProcessor@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x180029DE4
 * Callers:
 *     ??$Make@VCRawTouchProcessor@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCRawTouchProcessor@@@12@XZ @ 0x180029E48 (--$Make@VCRawTouchProcessor@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCRawTouchProcessor@@@12@X.c)
 * Callees:
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCWRLObjectWithSite@@@Details@23@UIRawTouchProcessor@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180029DC0 (--0-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U-$ImplementsMark_ea_180029DC0.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IRawTouchProcessor>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IRawTouchProcessor>(
        CWRLObjectWithSite *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IRawTouchProcessor>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IRawTouchProcessor>(a1);
  result = v1;
  *(_DWORD *)(v1 + 36) = 1;
  return result;
}
