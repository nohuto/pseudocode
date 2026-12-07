/*
 * XREFs of ??1?$basic_regex@GV?$regex_traits@G@std@@@std@@QEAA@XZ
 * Callers:
 *     ??$_Destroy_range@V?$allocator@V?$basic_regex@GV?$regex_traits@G@std@@@std@@@std@@@std@@YAXPEAV?$basic_regex@GV?$regex_traits@G@std@@@0@QEAV10@AEAV?$allocator@V?$basic_regex@GV?$regex_traits@G@std@@@std@@@0@@Z
 *     ?ReadConfiguration@EffectPackConfiguration@@QEAAJPEAUIPropertyStore@@00W4ValidEffectPackConfigurationSettings@@@Z
 *     _EffectPackConfiguration::ReadConfiguration_::_1_::dtor$35
 *     _EffectPackConfiguration::ReadConfiguration_::_1_::dtor$36
 *     _EffectPackConfiguration::ReadConfiguration_::_1_::dtor$39
 * Callees:
 *     ??1locale@std@@QEAA@XZ
 *     ?_Tidy@?$basic_regex@GV?$regex_traits@G@std@@@std@@AEAAXXZ
 */

void __fastcall std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::~basic_regex<unsigned short,std::regex_traits<unsigned short>>(
        struct std::_Node_base **a1)
{
  std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::_Tidy(a1);
  std::locale::~locale((std::locale *)(a1 + 3));
}
