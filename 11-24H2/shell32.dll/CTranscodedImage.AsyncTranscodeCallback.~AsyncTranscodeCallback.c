/*
 * XREFs of ??1AsyncTranscodeCallback@CTranscodedImage@@QEAA@XZ
 * Callers:
 *     ??1_lambda_27adb98fefe0f53a7d9f503c1a3d0ba7_@@QEAA@XZ
 *     ??1CTranscodedImage@@UEAA@XZ
 *     ?_StartAsyncInit@CTranscodedImage@@IEAAJPEBG0_NK110@Z
 *     _CTranscodedImage::CTranscodedImage_::_1_::dtor$8
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

void __fastcall CTranscodedImage::AsyncTranscodeCallback::~AsyncTranscodeCallback(
        CTranscodedImage::AsyncTranscodeCallback *this)
{
  std::_Ref_count_base *v2; // rcx

  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 3);
  if ( v2 )
  {
    std::_Ref_count_base::_Decref(v2);
  }
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory(this);
}
