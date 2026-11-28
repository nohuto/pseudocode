/*
 * XREFs of ??0sentry@?$basic_ostream@DU?$char_traits@D@std@@@std@@QEAA@AEAV12@@Z @ 0x1801144B8
 * Callers:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180113D48 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@D@Z @ 0x180113FC0 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@D@Z.c)
 *     ??$_Insert_string@DU?$char_traits@D@std@@_K@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@QEBD_K@Z @ 0x180114234 (--$_Insert_string@DU-$char_traits@D@std@@_K@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0.c)
 * Callees:
 *     ??0_Sentry_base@?$basic_ostream@DU?$char_traits@D@std@@@std@@QEAA@AEAV12@@Z @ 0x180177E10 (--0_Sentry_base@-$basic_ostream@DU-$char_traits@D@std@@@std@@QEAA@AEAV12@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::ostream::sentry::sentry(__int64 a1, __int64 a2)
{
  bool v4; // al
  bool v5; // dl
  __int64 v6; // rcx

  std::ostream::_Sentry_base::_Sentry_base();
  v4 = std::ios_base::good((std::ios_base *)(a2 + *(int *)(*(_QWORD *)a2 + 4LL)));
  v5 = 0;
  if ( v4 )
  {
    v6 = *(_QWORD *)(*(int *)(*(_QWORD *)a2 + 4LL) + a2 + 80);
    if ( !v6 || v6 == a2 )
    {
      v5 = 1;
    }
    else
    {
      std::ostream::flush(v6, 0LL);
      v5 = std::ios_base::good((std::ios_base *)(a2 + *(int *)(*(_QWORD *)a2 + 4LL)));
    }
  }
  *(_BYTE *)(a1 + 8) = v5;
  return a1;
}
