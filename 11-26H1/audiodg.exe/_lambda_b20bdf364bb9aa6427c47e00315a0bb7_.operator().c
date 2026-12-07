/*
 * XREFs of _lambda_b20bdf364bb9aa6427c47e00315a0bb7_::operator()
 * Callers:
 *     wil::init_once__lambda_b20bdf364bb9aa6427c47e00315a0bb7___
 * Callees:
 *     ??$MakeAndInitialize@VCRTThreadManager@@V1@AEAH@Details@WRL@Microsoft@@YAJPEAPEAVCRTThreadManager@@AEAH@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_b20bdf364bb9aa6427c47e00315a0bb7_::operator()(int **a1)
{
  int *v1; // rbx
  __int64 v2; // rcx
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *a1;
  v2 = gRTThreadManager;
  gRTThreadManager = 0LL;
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v3 = Microsoft::WRL::Details::MakeAndInitialize<CRTThreadManager,CRTThreadManager,int &>(
         (CRTThreadManager **)&gRTThreadManager,
         v1);
  v4 = v3;
  if ( v3 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    17LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\rtthreadmanager.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
