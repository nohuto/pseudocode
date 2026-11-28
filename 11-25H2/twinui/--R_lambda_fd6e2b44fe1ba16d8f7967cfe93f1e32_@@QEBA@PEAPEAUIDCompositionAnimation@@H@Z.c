/*
 * XREFs of ??R_lambda_fd6e2b44fe1ba16d8f7967cfe93f1e32_@@QEBA@PEAPEAUIDCompositionAnimation@@H@Z @ 0x1801C4C4C
 * Callers:
 *     ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_fd6e2b44fe1ba16d8f7967cfe93f1e32_@@@CDCompAbstractThumbnail@@UEAAJPEAUIUIAnimationVariable2@@@Z @ 0x18009F330 (-OnCurveChanged@-$CVariableCurveChangeHandler@V_lambda_fd6e2b44fe1ba16d8f7967cfe93f1e32_@@@CDCom.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _lambda_fd6e2b44fe1ba16d8f7967cfe93f1e32_::operator()(_QWORD *a1, _QWORD *a2)
{
  int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*a1 + 24LL))(*a1, *a2);
  if ( v4 < 0 || (v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*a1 + 40LL))(*a1, a2[1]), v4 < 0) )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x32F,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v4);
  return (unsigned int)v4;
}
