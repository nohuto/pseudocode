/*
 * XREFs of ??1AsyncTranscodeCallback@CTranscodedImage@@QEAA@XZ @ 0x180211FD4
 * Callers:
 *     ??1CTranscodedImage@@UEAA@XZ @ 0x180211DC8 (--1CTranscodedImage@@UEAA@XZ.c)
 *     ??1_lambda_27adb98fefe0f53a7d9f503c1a3d0ba7_@@QEAA@XZ @ 0x1804F2994 (--1_lambda_27adb98fefe0f53a7d9f503c1a3d0ba7_@@QEAA@XZ.c)
 *     ?_StartAsyncInit@CTranscodedImage@@IEAAJPEBG0_NK110@Z @ 0x1804F9448 (-_StartAsyncInit@CTranscodedImage@@IEAAJPEBG0_NK110@Z.c)
 *     _CTranscodedImage::CTranscodedImage_::_1_::dtor$8 @ 0x1805EA482 (_CTranscodedImage--CTranscodedImage_--_1_--dtor$8.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800ACE58 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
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
