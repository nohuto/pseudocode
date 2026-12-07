/*
 * XREFs of ??_D?$basic_ostringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ
 * Callers:
 *     ??_E?$basic_ostringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UEAAPEAXI@Z
 *     ?RecordCreativeFailureState@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SAXPEBG@Z
 *     _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::RecordCreativeFailureState_::_1_::dtor$2
 * Callees:
 *     ??1?$basic_ostringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UEAA@XZ
 */

__int64 __fastcall std::basic_ostringstream<unsigned short>::`vbase destructor'(__int64 a1)
{
  __int64 v1; // rbx

  v1 = a1 + 136;
  std::basic_ostringstream<unsigned short>::~basic_ostringstream<unsigned short>(a1 + 136);
  return std::basic_ios<unsigned short>::~basic_ios<unsigned short,std::char_traits<unsigned short>>(v1);
}
