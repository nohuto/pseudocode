/*
 * XREFs of ??$?RV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@1@@CaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180130E50
 * Callers:
 *     ?IsKilled@KillSwitchManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VTriggerPersistence@23@@Z @ 0x180130D78 (-IsKilled@KillSwitchManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_traits@_.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate::operator()<std::wstring,std::wstring_view>(
        __int64 a1,
        _QWORD *a2,
        __int128 *a3)
{
  _QWORD *v3; // rcx
  unsigned __int64 v4; // rbx
  int v5; // edi
  __int128 v6; // xmm1
  unsigned __int64 v7; // r8
  int v8; // eax
  int v9; // ebx

  v3 = a2;
  if ( a2[3] > 7uLL )
    v3 = (_QWORD *)*a2;
  v4 = a2[2];
  v6 = *a3;
  v7 = *((_QWORD *)a3 + 1);
  v5 = v7;
  if ( v7 >= v4 )
    v7 = a2[2];
  v8 = _o__wcsnicmp(v3, v6, v7);
  if ( v8 )
    v9 = v8;
  else
    v9 = v4 - v5;
  return v9 < 0;
}
