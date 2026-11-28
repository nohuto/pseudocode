/*
 * XREFs of ??1AsyncTranscodeCallback@CTranscodedImage@@QEAA@XZ @ 0x18022D458
 * Callers:
 *     ??1_lambda_f52400ce9489806f9e71ec60dd3dc6a2_@@QEAA@XZ @ 0x1804FFFE8 (--1_lambda_f52400ce9489806f9e71ec60dd3dc6a2_@@QEAA@XZ.c)
 *     ??1CTranscodedImage@@UEAA@XZ @ 0x18050011C (--1CTranscodedImage@@UEAA@XZ.c)
 *     ?_StartAsyncInit@CTranscodedImage@@IEAAJPEBG0_NK110@Z @ 0x1805068C0 (-_StartAsyncInit@CTranscodedImage@@IEAAJPEBG0_NK110@Z.c)
 *     _CTranscodedImage::CTranscodedImage_::_1_::dtor$14 @ 0x180600E6F (_CTranscodedImage--CTranscodedImage_--_1_--dtor$14.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180087248 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall CTranscodedImage::AsyncTranscodeCallback::~AsyncTranscodeCallback(
        CTranscodedImage::AsyncTranscodeCallback *this)
{
  std::_Ref_count_base *v2; // rcx

  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 3);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory(this);
}
