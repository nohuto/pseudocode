/*
 * XREFs of ??1?$time_get@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEAA@XZ
 * Callers:
 *     ??_G?$time_get@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEAAPEAXI@Z
 * Callees:
 *     ?_Tidy@?$time_get@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@AEAAXXZ
 */

void **__fastcall std::time_get<wchar_t,std::istreambuf_iterator<wchar_t>>::~time_get<wchar_t,std::istreambuf_iterator<wchar_t>>(
        __int64 *a1)
{
  void **result; // rax

  *a1 = (__int64)&std::time_get<wchar_t,std::istreambuf_iterator<wchar_t>>::`vftable';
  std::time_get<wchar_t,std::istreambuf_iterator<wchar_t>>::_Tidy(a1);
  result = &std::_Facet_base::`vftable';
  *a1 = (__int64)&std::_Facet_base::`vftable';
  return result;
}
