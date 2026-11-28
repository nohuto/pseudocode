/*
 * XREFs of ??1?$unique_ptr@VInputDialDeviceObserver@InputDialCommon@@U?$default_delete@VInputDialDeviceObserver@InputDialCommon@@@std@@@std@@QEAA@XZ @ 0x18010F7A0
 * Callers:
 *     ??1CInputDialExperienceManager@@UEAA@XZ @ 0x18022D848 (--1CInputDialExperienceManager@@UEAA@XZ.c)
 *     _CInputDialExperienceManager::CInputDialExperienceManager_::_1_::dtor$15 @ 0x1803BD4DA (_CInputDialExperienceManager--CInputDialExperienceManager_--_1_--dtor$15.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::unique_ptr<InputDialCommon::InputDialDeviceObserver>::~unique_ptr<InputDialCommon::InputDialDeviceObserver>(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    operator delete(v1, (const struct std::nothrow_t *)0x18);
}
