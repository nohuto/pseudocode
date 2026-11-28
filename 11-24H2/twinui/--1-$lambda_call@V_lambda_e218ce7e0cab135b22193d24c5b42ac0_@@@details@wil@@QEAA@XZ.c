/*
 * XREFs of ??1?$lambda_call@V_lambda_e218ce7e0cab135b22193d24c5b42ac0_@@@details@wil@@QEAA@XZ @ 0x18021F49C
 * Callers:
 *     _StringFeedbackEngineExternal::AddCaptureProcessedEventHandler_::_1_::dtor$3 @ 0x1803BD128 (_StringFeedbackEngineExternal--AddCaptureProcessedEventHandler_--_1_--dtor$3.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall wil::details::lambda_call<_lambda_e218ce7e0cab135b22193d24c5b42ac0_>::~lambda_call<_lambda_e218ce7e0cab135b22193d24c5b42ac0_>(
        _BYTE *a1)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a1[16] )
  {
    a1[16] = 0;
    v1 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)a1 + 8LL) + 96LL))(
           *(_QWORD *)(*(_QWORD *)a1 + 8LL),
           *((_QWORD *)a1 + 1));
    if ( v1 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x5A,
        (__int64)"shell\\twinui\\feedback\\lib\\stringfeedbackengineexternal.cpp",
        (const char *)(unsigned int)v1);
  }
}
