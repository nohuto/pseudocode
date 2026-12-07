/*
 * XREFs of ??$com_query@UIUnknown@@AEAPEAVShellPositionerManager@@@wil@@YA?AV?$com_ptr_t@UIUnknown@@Uerr_exception_policy@wil@@@0@AEAPEAVShellPositionerManager@@@Z
 * Callers:
 *     _lambda_4802900165e5ad3ea79c8ae159d497fd_::_lambda_invoker_cdecl_
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall wil::com_query<IUnknown,ShellPositionerManager * &>(
        _QWORD *a1,
        __int64 (__fastcall ****a2)(_QWORD, GUID *, _QWORD *))
{
  __int64 (__fastcall ***v3)(_QWORD, GUID *, _QWORD *); // rcx
  int v4; // eax
  int v6; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = *a2;
  *a1 = 0LL;
  v4 = (**v3)(v3, &GUID_00000000_0000_0000_c000_000000000046, a1);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      7294LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/result_macros.h",
      (const char *)(unsigned int)v4,
      v6);
  }
  return a1;
}
