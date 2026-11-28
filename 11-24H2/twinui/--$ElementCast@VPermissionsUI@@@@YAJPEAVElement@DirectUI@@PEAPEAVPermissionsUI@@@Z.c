/*
 * XREFs of ??$ElementCast@VPermissionsUI@@@@YAJPEAVElement@DirectUI@@PEAPEAVPermissionsUI@@@Z @ 0x1803AC42C
 * Callers:
 *     _lambda_547110194625afb30e1346eed892b91c_::operator() @ 0x1803AC818 (_lambda_547110194625afb30e1346eed892b91c_--operator().c)
 *     _lambda_d64d5e6a18ed7a1216b0efbe524ddaa3_::operator() @ 0x1803AC8E8 (_lambda_d64d5e6a18ed7a1216b0efbe524ddaa3_--operator().c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ElementCast<PermissionsUI>(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rbx
  __int64 v5; // rax

  v2 = 0LL;
  if ( a1 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v5 + 80LL))(
           v5,
           PermissionsUI::s_pClassInfo) )
    {
      v2 = a1;
    }
  }
  *a2 = v2;
  return v2 == 0 ? 0x80004005 : 0;
}
