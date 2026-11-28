/*
 * XREFs of _lambda_911bdbaac311dc0adfe2e88c8d5029d7_::operator() @ 0x18047297C
 * Callers:
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_911bdbaac311dc0adfe2e88c8d5029d7___ @ 0x180470F3C (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_911bdbaac311dc0adfe2e88c8d5029d7__.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall lambda_911bdbaac311dc0adfe2e88c8d5029d7_::operator()(unsigned __int8 **a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a3 + 24LL))(a3, **a1);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1107,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v3);
  return v4;
}
