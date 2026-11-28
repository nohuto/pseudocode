/*
 * XREFs of ??$query@UIAutoCompletePriv@@@?$com_ptr_t@UIAutoComplete2@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIAutoCompletePriv@@Uerr_exception_policy@wil@@@1@XZ @ 0x1802B33BC
 * Callers:
 *     _anonymous_namespace_::CreateAndInitializeAutoComplete @ 0x1802B570C (_anonymous_namespace_--CreateAndInitializeAutoComplete.c)
 * Callees:
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180214298 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_QWORD *__fastcall wil::com_ptr_t<IAutoComplete2,wil::err_exception_policy>::query<IAutoCompletePriv>(
        __int64 (__fastcall ****a1)(_QWORD, GUID *, _QWORD *),
        _QWORD *a2)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *, _QWORD *); // rcx
  int v4; // eax
  int v6; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = *a1;
  *a2 = 0LL;
  v4 = (**v2)(v2, &GUID_eb79e4bd_1a66_44f4_b9e0_157dcfa179d4, a2);
  if ( v4 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x1C7E,
      (int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
      (const char *)(unsigned int)v4,
      v6);
  return a2;
}
