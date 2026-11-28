/*
 * XREFs of ??0_Sentry_base@?$basic_ostream@DU?$char_traits@D@std@@@std@@QEAA@AEAV12@@Z @ 0x180036F5C
 * Callers:
 *     ??0sentry@?$basic_ostream@DU?$char_traits@D@std@@@std@@QEAA@AEAV12@@Z @ 0x180036EB4 (--0sentry@-$basic_ostream@DU-$char_traits@D@std@@@std@@QEAA@AEAV12@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_QWORD *__fastcall std::ostream::_Sentry_base::_Sentry_base(_QWORD *a1, __int64 a2)
{
  __int64 v3; // rax

  *a1 = a2;
  v3 = std::ios::rdbuf(a2 + *(int *)(*(_QWORD *)a2 + 4LL));
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  return a1;
}
