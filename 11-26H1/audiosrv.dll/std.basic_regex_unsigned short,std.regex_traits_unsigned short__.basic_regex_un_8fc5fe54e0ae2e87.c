/*
 * XREFs of ??$?0U?$char_traits@G@std@@V?$allocator@G@1@@?$basic_regex@GV?$regex_traits@G@std@@@std@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@W4syntax_option_type@regex_constants@1@@Z
 * Callers:
 *     ?ReadConfiguration@EffectPackConfiguration@@QEAAJPEAUIPropertyStore@@00W4ValidEffectPackConfigurationSettings@@@Z
 * Callees:
 *     ??$_Reset@PEBG@?$basic_regex@GV?$regex_traits@G@std@@@std@@AEAAXPEBG0W4syntax_option_type@regex_constants@1@@Z
 *     ??0?$regex_traits@G@std@@QEAA@XZ
 */

// Hidden C++ exception states: #wind=1
struct std::_Node_base **__fastcall std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::basic_regex<unsigned short,std::regex_traits<unsigned short>>(
        struct std::_Node_base **a1,
        _QWORD *a2)
{
  _QWORD *v4; // rcx
  __int64 v5; // r8

  *a1 = 0LL;
  std::regex_traits<unsigned short>::regex_traits<unsigned short>((__int64)(a1 + 1));
  v4 = a2;
  if ( a2[3] > 7uLL )
  {
    v4 = (_QWORD *)*a2;
  }
  v5 = (__int64)v4 + 2 * a2[2];
  if ( a2[3] > 7uLL )
  {
    a2 = (_QWORD *)*a2;
  }
  std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::_Reset<unsigned short const *>(
    a1,
    (__int64)a2,
    v5,
    256);
  return a1;
}
