/*
 * XREFs of ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ
 * Callers:
 *     ??R_lambda_27adb98fefe0f53a7d9f503c1a3d0ba7_@@QEAA@XZ
 *     ?_CreateImageResources@CMemoryCachedImage@@IEAAJPEAX@Z
 *     ?_TranscodeFile@CTranscodedImage@@IEAAJPEBG0PEAM@Z
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z
 *     ?InitFromCache@CTranscodedImage@@QEAAJXZ
 *     ?s_TranscodeFile@CTranscodedImage@@KAJPEBG0PEAI1PEAM@Z
 * Callees:
 *     ??$ReportFailure_HrMsg@$01@details@wil@@YAXPEAXIPEBD110J1PEAD@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 wil::details::in1diag3::Log_IfFailedMsg(
        wil::details::in1diag3 *this,
        __int64 a2,
        __int64 a3,
        const char *a4,
        unsigned __int64 a5,
        const char *a6,
        ...)
{
  unsigned int v6; // ebx
  int v8; // [rsp+20h] [rbp-48h]
  wil::details *v9; // [rsp+30h] [rbp-38h]
  __int64 retaddr; // [rsp+68h] [rbp+0h]

  v6 = (unsigned int)a4;
  if ( (int)a4 < 0 )
  {
    LODWORD(v9) = (_DWORD)a4;
    wil::details::ReportFailure_HrMsg<2>((__int64)this, a2, a3, retaddr, v8, retaddr, v9, a5, (char *)&a6);
  }
  return v6;
}
