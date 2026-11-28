/*
 * XREFs of ??$find@$$BY03_W$$BY08_W@JsonBuilder@@QEAA?AVJsonIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEAY03$$CB_WAEAY08$$CB_W@Z @ 0x1800C4BA8
 * Callers:
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x1802B8FBC (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z.c)
 * Callees:
 *     ??$Find@$$V@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18004CBB0 (--$Find@$$V@JsonBuilder@@AEBAIIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@Z.c)
 *     ??$Find@$$BY08_W@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEAY08$$CB_W@Z @ 0x1800C4C18 (--$Find@$$BY08_W@JsonBuilder@@AEBAIIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@AEAY0.c)
 */

_OWORD *__fastcall JsonBuilder::find<wchar_t [4],wchar_t [9]>(__int64 *a1, _OWORD *a2, __int64 a3)
{
  unsigned int v5; // eax
  _OWORD *result; // rax
  __int128 v7; // [rsp+20h] [rbp-18h] BYREF

  v5 = JsonBuilder::Find<>(a1, 0, a3);
  if ( v5 )
  {
    *((_QWORD *)&v7 + 1) = 3LL;
    *(_QWORD *)&v7 = L"ext";
    v5 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int128 *, const wchar_t *))JsonBuilder::Find<wchar_t [9]>)(
           a1,
           v5,
           &v7,
           L"metadata");
  }
  DWORD2(v7) = v5;
  result = a2;
  *(_QWORD *)&v7 = a1;
  *a2 = v7;
  return result;
}
