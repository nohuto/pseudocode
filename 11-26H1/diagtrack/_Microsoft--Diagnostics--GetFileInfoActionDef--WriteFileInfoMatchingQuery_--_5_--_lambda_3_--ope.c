/*
 * XREFs of _Microsoft::Diagnostics::GetFileInfoActionDef::WriteFileInfoMatchingQuery_::_5_::_lambda_3_::operator() @ 0x1803514BC
 * Callers:
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::GetFileInfoActionDef::WriteFileInfoMatchingQuery_::_5_::_lambda_3__void_::_Do_call @ 0x180353F00 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--GetFileInfoActionDef--WriteFileIn_ea_180353F00.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::Diagnostics::GetFileInfoActionDef::WriteFileInfoMatchingQuery_::_5_::_lambda_3_::operator()(
        __int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax
  const char *v3; // r9
  int v4; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *(_QWORD *)(*(_QWORD *)a1 + 64LL);
  try
  {
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 120LL))(v1);
    if ( (int)result < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1E,
        (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterfacade.cpp",
        (const char *)(unsigned int)result,
        v4);
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Log_CaughtException(
             retaddr,
             (void *)0x14E,
             (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
             v3);
  }
  return result;
}
