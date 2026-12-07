/*
 * XREFs of ?GetValue@CBoolSetting_UseSingleton@Personalization@SystemSettings@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall SystemSettings::Personalization::CBoolSetting_UseSingleton::GetValue(
        SystemSettings::Personalization::CBoolSetting_UseSingleton *this)
{
  int (__fastcall *v1)(char *); // rax
  char v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = (int (__fastcall *)(char *))*((_QWORD *)this + 26);
  v3 = 0;
  return v1(&v3) >= 0 && v3 != 0;
}
