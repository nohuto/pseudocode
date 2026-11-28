/*
 * XREFs of ??$?RV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@CaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x180130EB0
 * Callers:
 *     ?PersistTriggerForAsimov@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x180037EB4 (-PersistTriggerForAsimov@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@P.c)
 *     ?IsKilled@KillSwitchManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VTriggerPersistence@23@@Z @ 0x180130D78 (-IsKilled@KillSwitchManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_traits@_.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate::operator()<std::wstring_view,std::wstring>(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  _QWORD *v4; // rdx
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // r8
  int v8; // eax
  int v9; // ebx

  v4 = a3;
  if ( a3[3] > 7uLL )
    v4 = (_QWORD *)*a3;
  v5 = a3[2];
  v6 = a2[1];
  v7 = v5;
  if ( v5 >= v6 )
    v7 = a2[1];
  v8 = _o__wcsnicmp(*a2, v4, v7);
  if ( v8 )
    v9 = v8;
  else
    v9 = v6 - v5;
  return v9 < 0;
}
