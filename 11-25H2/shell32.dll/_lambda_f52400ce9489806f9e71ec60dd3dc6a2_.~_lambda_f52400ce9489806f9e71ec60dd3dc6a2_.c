/*
 * XREFs of ??1_lambda_f52400ce9489806f9e71ec60dd3dc6a2_@@QEAA@XZ
 * Callers:
 *     ??1?$CTaskWrapper@AEAV_lambda_f52400ce9489806f9e71ec60dd3dc6a2_@@@ComTaskPool@Internal@Windows@@UEAA@XZ
 *     ?_StartAsyncInit@CTranscodedImage@@IEAAJPEBG0_NK110@Z
 * Callees:
 *     ??1AsyncTranscodeCallback@CTranscodedImage@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

void __fastcall _lambda_f52400ce9489806f9e71ec60dd3dc6a2_::~_lambda_f52400ce9489806f9e71ec60dd3dc6a2_(
        _lambda_f52400ce9489806f9e71ec60dd3dc6a2_ *this)
{
  std::_Ref_count_base *v2; // rcx
  std::_Ref_count_base *v3; // rcx

  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 7);
  if ( v2 )
  {
    std::_Ref_count_base::_Decref(v2);
  }
  CTranscodedImage::AsyncTranscodeCallback::~AsyncTranscodeCallback((_lambda_f52400ce9489806f9e71ec60dd3dc6a2_ *)((char *)this + 16));
  v3 = (std::_Ref_count_base *)*((_QWORD *)this + 1);
  if ( v3 )
  {
    std::_Ref_count_base::_Decref(v3);
  }
}
