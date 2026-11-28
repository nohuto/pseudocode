/*
 * XREFs of ??$?RV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V01@@CaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@0@Z @ 0x18015DC40
 * Callers:
 *     ??$_Emplace@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@UCaseInsensitiveLessThanPredicate@String@Utils@56@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@$$QEAUControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@@Z @ 0x180273BDC (--$_Emplace@AEAV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UControlGroup@Remot.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate::operator()<std::string,std::string>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  const char *v3; // rax
  const char *v4; // rcx
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // rbx
  size_t v7; // r8
  int v8; // eax
  int v9; // ebx

  v3 = (const char *)a3;
  if ( *(_QWORD *)(a3 + 24) > 0xFuLL )
    v3 = *(const char **)a3;
  v4 = (const char *)a2;
  v5 = *(_QWORD *)(a3 + 16);
  if ( *(_QWORD *)(a2 + 24) > 0xFuLL )
    v4 = *(const char **)a2;
  v6 = *(_QWORD *)(a2 + 16);
  v7 = *(_QWORD *)(a3 + 16);
  if ( v5 >= v6 )
    v7 = *(_QWORD *)(a2 + 16);
  v8 = _strnicmp(v4, v3, v7);
  if ( v8 )
    v9 = v8;
  else
    v9 = v6 - v5;
  return v9 < 0;
}
