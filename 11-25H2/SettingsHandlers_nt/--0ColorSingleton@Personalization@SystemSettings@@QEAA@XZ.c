/*
 * XREFs of ??0ColorSingleton@Personalization@SystemSettings@@QEAA@XZ @ 0x180045A44
 * Callers:
 *     SystemSettings::Personalization::_dynamic_initializer_for__g_ColorSingleton__ @ 0x180012310 (SystemSettings--Personalization--_dynamic_initializer_for__g_ColorSingleton__.c)
 * Callees:
 *     ??0?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1800397AC (--0-$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSetti.c)
 */

__int64 *__fastcall SystemSettings::Personalization::ColorSingleton::ColorSingleton(
        SystemSettings::Personalization::ColorSingleton *this)
{
  __int64 *result; // rax

  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>();
  qword_18042F3A8 = 0LL;
  SystemSettings::Personalization::g_ColorSingleton = (__int64)&SystemSettings::Personalization::ColorSingleton::`vftable';
  dword_18042F3B8 = 0;
  dword_18042F3D0 = 0;
  dword_18042F3D4 = 0;
  qword_18042F3B0 = 0LL;
  dword_18042F3BC = 0;
  xmmword_18042F3C0 = 0LL;
  _Mtx_init_in_situ((_Mtx_t)&dword_18042F3B8, 2);
  _Cnd_init_in_situ((_Cnd_t)&unk_18042F3D8);
  dword_18042F424 = 0;
  xmmword_18042F430 = 0LL;
  result = &SystemSettings::Personalization::g_ColorSingleton;
  byte_18042F420 = 0;
  dword_18042F428 = -2147024875;
  return result;
}
