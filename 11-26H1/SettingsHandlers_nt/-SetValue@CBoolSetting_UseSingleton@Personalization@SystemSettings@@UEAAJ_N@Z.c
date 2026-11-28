/*
 * XREFs of ?SetValue@CBoolSetting_UseSingleton@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x1801334F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Personalization::CBoolSetting_UseSingleton::SetValue(
        SystemSettings::Personalization::CBoolSetting_UseSingleton *this,
        char a2)
{
  __int64 (__fastcall *v2)(SystemSettings::Personalization::CBoolSetting_UseSingleton *); // rax

  v2 = (__int64 (__fastcall *)(SystemSettings::Personalization::CBoolSetting_UseSingleton *))*((_QWORD *)this + 27);
  LOBYTE(this) = a2;
  return v2(this);
}
