/*
 * XREFs of ??$find@$$BY03_W$$BY08_W$$BY01_W@JsonBuilder@@QEAA?AVJsonIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEAY03$$CB_WAEAY08$$CB_WAEAY01$$CB_W@Z @ 0x1800C4AB4
 * Callers:
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x1802B73DC (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z.c)
 * Callees:
 *     ??$Find@$$V@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18004CBB0 (--$Find@$$V@JsonBuilder@@AEBAIIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@Z.c)
 *     ??$Find@$$BY08_W$$BY01_W@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEAY08$$CB_WAEAY01$$CB_W@Z @ 0x1800C4B1C (--$Find@$$BY08_W$$BY01_W@JsonBuilder@@AEBAIIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@ut.c)
 */

_OWORD *__fastcall JsonBuilder::find<wchar_t [4],wchar_t [9],wchar_t [2]>(__int64 *a1, _OWORD *a2, __int64 a3)
{
  unsigned int v5; // eax
  _OWORD *result; // rax
  __int128 v7; // [rsp+30h] [rbp-18h] BYREF

  v5 = JsonBuilder::Find<>(a1, 0, a3);
  if ( v5 )
  {
    *((_QWORD *)&v7 + 1) = 3LL;
    *(_QWORD *)&v7 = L"ext";
    v5 = JsonBuilder::Find<wchar_t [9],wchar_t [2]>(a1, v5, &v7);
  }
  *(_QWORD *)&v7 = a1;
  DWORD2(v7) = v5;
  result = a2;
  *a2 = v7;
  return result;
}
