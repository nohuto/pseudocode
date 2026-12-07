/*
 * XREFs of ??0ColorSingleton@Personalization@SystemSettings@@QEAA@XZ
 * Callers:
 *     SystemSettings::Personalization::_dynamic_initializer_for__g_ColorSingleton__
 * Callees:
 *     ??0?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ
 */

void *__fastcall SystemSettings::Personalization::ColorSingleton::ColorSingleton(
        SystemSettings::Personalization::ColorSingleton *this)
{
  void *result; // rax

  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>();
  qword_18042F3A8 = 0LL;
  SystemSettings::Personalization::g_ColorSingleton = &SystemSettings::Personalization::ColorSingleton::`vftable';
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
