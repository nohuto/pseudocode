/*
 * XREFs of ??$Find@$$BY08_W$$BY01_W@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEAY08$$CB_WAEAY01$$CB_W@Z @ 0x1800C4B1C
 * Callers:
 *     ??$find@$$BY03_W$$BY08_W$$BY01_W@JsonBuilder@@QEAA?AVJsonIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEAY03$$CB_WAEAY08$$CB_WAEAY01$$CB_W@Z @ 0x1800C4AB4 (--$find@$$BY03_W$$BY08_W$$BY01_W@JsonBuilder@@QEAA-AVJsonIterator@@AEBV-$basic_string_view@_WU-$.c)
 * Callees:
 *     ??$Find@$$V@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18004CBB0 (--$Find@$$V@JsonBuilder@@AEBAIIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@Z.c)
 */

__int64 __fastcall JsonBuilder::Find<wchar_t [9],wchar_t [2]>(__int64 *a1, unsigned int a2, __int64 a3)
{
  __int64 result; // rax
  const wchar_t *v5; // [rsp+20h] [rbp-18h] BYREF
  __int64 v6; // [rsp+28h] [rbp-10h]

  result = JsonBuilder::Find<>(a1, a2, a3);
  if ( (_DWORD)result )
  {
    v6 = 8LL;
    v5 = L"metadata";
    result = JsonBuilder::Find<>(a1, result, (__int64)&v5);
    if ( (_DWORD)result )
    {
      v6 = 1LL;
      v5 = L"f";
      return JsonBuilder::Find<>(a1, result, (__int64)&v5);
    }
  }
  return result;
}
