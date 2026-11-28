/*
 * XREFs of ??_EScenarioManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18026E270
 * Callers:
 *     ??_EScenarioManager@Diagnostics@Microsoft@@W7EAAPEAXI@Z @ 0x18026E260 (--_EScenarioManager@Diagnostics@Microsoft@@W7EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ScenarioManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18026D4D0 (--1ScenarioManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::ScenarioManager *__fastcall Microsoft::Diagnostics::ScenarioManager::`vector deleting destructor'(
        Microsoft::Diagnostics::ScenarioManager *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  char v4; // bl

  v4 = a2;
  Microsoft::Diagnostics::ScenarioManager::~ScenarioManager(this, a2, a3, a4);
  if ( (v4 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x468);
  return this;
}
