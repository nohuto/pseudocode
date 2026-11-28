/*
 * XREFs of ??1?$unique_ptr@VApplicationHelpers@RadialControllerSettings@SystemSettings@@U?$default_delete@VApplicationHelpers@RadialControllerSettings@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x18021072C
 * Callers:
 *     ??1RadialControllerSingleton@RadialControllerSettings@SystemSettings@@UEAA@XZ @ 0x1802108C0 (--1RadialControllerSingleton@RadialControllerSettings@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     ??R?$default_delete@VApplicationHelpers@RadialControllerSettings@SystemSettings@@@std@@QEBAXPEAVApplicationHelpers@RadialControllerSettings@SystemSettings@@@Z @ 0x180211640 (--R-$default_delete@VApplicationHelpers@RadialControllerSettings@SystemSettings@@@std@@QEBAXPEAV.c)
 */

__int64 __fastcall std::unique_ptr<SystemSettings::RadialControllerSettings::ApplicationHelpers>::~unique_ptr<SystemSettings::RadialControllerSettings::ApplicationHelpers>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::default_delete<SystemSettings::RadialControllerSettings::ApplicationHelpers>::operator()();
  return result;
}
