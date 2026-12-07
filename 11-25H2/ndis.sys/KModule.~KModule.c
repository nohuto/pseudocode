/*
 * XREFs of ??1KModule@@QEAA@XZ
 * Callers:
 *     ??_GKModule@@QEAAPEAXI@Z
 * Callees:
 *     ??1DriverService@@QEAA@XZ
 *     ?reset@?$unique_ptr@VKnobCollection@@U?$KFreePool@VKnobCollection@@@@@wistd@@QEAAXPEAVKnobCollection@@@Z
 */

void __fastcall KModule::~KModule(void **this)
{
  DriverService::~DriverService(this + 6);
  wistd::unique_ptr<KnobCollection,KFreePool<KnobCollection>>::reset(this + 5, 0LL);
}
