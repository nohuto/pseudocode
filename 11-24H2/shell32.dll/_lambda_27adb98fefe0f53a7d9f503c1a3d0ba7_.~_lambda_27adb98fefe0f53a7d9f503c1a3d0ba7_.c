/*
 * XREFs of ??1_lambda_27adb98fefe0f53a7d9f503c1a3d0ba7_@@QEAA@XZ
 * Callers:
 *     ??1?$CTaskWrapper@AEAV_lambda_27adb98fefe0f53a7d9f503c1a3d0ba7_@@@ComTaskPool@Internal@Windows@@UEAA@XZ
 *     ?_StartAsyncInit@CTranscodedImage@@IEAAJPEBG0_NK110@Z
 * Callees:
 *     ??1AsyncTranscodeCallback@CTranscodedImage@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

void __fastcall _lambda_27adb98fefe0f53a7d9f503c1a3d0ba7_::~_lambda_27adb98fefe0f53a7d9f503c1a3d0ba7_(
        _lambda_27adb98fefe0f53a7d9f503c1a3d0ba7_ *this)
{
  std::_Ref_count_base *v2; // rcx
  std::_Ref_count_base *v3; // rcx

  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 7);
  if ( v2 )
  {
    std::_Ref_count_base::_Decref(v2);
  }
  CTranscodedImage::AsyncTranscodeCallback::~AsyncTranscodeCallback((_lambda_27adb98fefe0f53a7d9f503c1a3d0ba7_ *)((char *)this + 16));
  v3 = (std::_Ref_count_base *)*((_QWORD *)this + 1);
  if ( v3 )
  {
    std::_Ref_count_base::_Decref(v3);
  }
}
