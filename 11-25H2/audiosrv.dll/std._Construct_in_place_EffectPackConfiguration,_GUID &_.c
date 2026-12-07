/*
 * XREFs of ??$_Construct_in_place@UEffectPackConfiguration@@AEAU_GUID@@@std@@YAXAEAUEffectPackConfiguration@@AEAU_GUID@@@Z
 * Callers:
 *     ??$make_shared@UEffectPackConfiguration@@AEAU_GUID@@@std@@YA?AV?$shared_ptr@UEffectPackConfiguration@@@0@AEAU_GUID@@@Z
 *     ?CreateDriverEffectPackConfiguration@EffectPackConfiguration@@SAJPEAUIPropertyStore@@0AEAV?$shared_ptr@$$CBUEffectPackConfiguration@@@std@@@Z
 * Callees:
 *     ??0EffectPackConfiguration@@QEAA@U_GUID@@@Z
 */

EffectPackConfiguration *__fastcall std::_Construct_in_place<EffectPackConfiguration,_GUID &>(
        EffectPackConfiguration *a1,
        struct _GUID *a2)
{
  struct _GUID v3; // [rsp+20h] [rbp-18h] BYREF

  v3 = *a2;
  return EffectPackConfiguration::EffectPackConfiguration(a1, &v3);
}
