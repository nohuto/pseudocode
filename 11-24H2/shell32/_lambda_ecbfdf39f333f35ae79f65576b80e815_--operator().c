/*
 * XREFs of _lambda_ecbfdf39f333f35ae79f65576b80e815_::operator() @ 0x180467504
 * Callers:
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_ecbfdf39f333f35ae79f65576b80e815___ @ 0x1804654B8 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_ecbfdf39f333f35ae79f65576b80e815__.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall lambda_ecbfdf39f333f35ae79f65576b80e815_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a2 )
    return 0LL;
  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)a3 + 144LL))(
         a3,
         *(_QWORD *)(*(_QWORD *)a1 + 1136LL),
         *(_QWORD *)a1 + 4 * (a2 + 241));
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1137,
    (int)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
