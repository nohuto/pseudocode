/*
 * XREFs of ??0AsyncTranscodeCallback@CTranscodedImage@@QEAA@AEBU01@@Z @ 0x1804F2838
 * Callers:
 *     ??0_lambda_27adb98fefe0f53a7d9f503c1a3d0ba7_@@QEAA@AEBV0@@Z @ 0x1804F2680 (--0_lambda_27adb98fefe0f53a7d9f503c1a3d0ba7_@@QEAA@AEBV0@@Z.c)
 *     ??0_lambda_27adb98fefe0f53a7d9f503c1a3d0ba7_@@QEAA@AEBV?$shared_ptr@UAsyncTranscodeResult@CTranscodedImage@@@std@@AEBUAsyncTranscodeCallback@CTranscodedImage@@AEBV?$shared_ptr@U?$atomic@_N@std@@@2@AEB_NAEAY0IA@$$CBGAEAY0CA@$$CBG@Z @ 0x1804F2760 (--0_lambda_27adb98fefe0f53a7d9f503c1a3d0ba7_@@QEAA@AEBV-$shared_ptr@UAsyncTranscodeResult@CTrans.c)
 *     ?_StartAsyncInit@CTranscodedImage@@IEAAJPEBG0_NK110@Z @ 0x1804F9448 (-_StartAsyncInit@CTranscodedImage@@IEAAJPEBG0_NK110@Z.c)
 * Callees:
 *     ??0?$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z @ 0x1800ACF94 (--0-$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEBAXXZ @ 0x1800DEEAC (-InternalAddRef@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft.c)
 */

CTranscodedImage::AsyncTranscodeCallback *__fastcall CTranscodedImage::AsyncTranscodeCallback::AsyncTranscodeCallback(
        CTranscodedImage::AsyncTranscodeCallback *this,
        const struct CTranscodedImage::AsyncTranscodeCallback *a2)
{
  *(_QWORD *)this = *(_QWORD *)a2;
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalAddRef((__int64 *)this);
  *((_QWORD *)this + 1) = *((_QWORD *)a2 + 1);
  std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>((_QWORD *)this + 2, (_QWORD *)a2 + 2);
  return this;
}
