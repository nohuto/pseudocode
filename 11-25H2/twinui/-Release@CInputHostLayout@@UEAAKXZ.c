/*
 * XREFs of ?Release@CInputHostLayout@@UEAAKXZ @ 0x1800CBDC0
 * Callers:
 *     ?Release@CInputHostLayout@@WCA@EAAKXZ @ 0x1802489E0 (-Release@CInputHostLayout@@WCA@EAAKXZ.c)
 *     ?Release@CInputHostLayout@@WEI@EAAKXZ @ 0x1802489F0 (-Release@CInputHostLayout@@WEI@EAAKXZ.c)
 *     ?Release@CInputHostLayout@@WFA@EAAKXZ @ 0x180248A00 (-Release@CInputHostLayout@@WFA@EAAKXZ.c)
 *     ?Release@CInputHostLayout@@WII@EAAKXZ @ 0x180248A10 (-Release@CInputHostLayout@@WII@EAAKXZ.c)
 *     ?Release@CInputHostLayout@@WJA@EAAKXZ @ 0x180248A30 (-Release@CInputHostLayout@@WJA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CInputHostLayout::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IInputHostLayout,IInputHostManager>::Release(this);
}
