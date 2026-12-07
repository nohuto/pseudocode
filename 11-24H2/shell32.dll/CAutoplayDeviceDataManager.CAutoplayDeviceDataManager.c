/*
 * XREFs of ??0CAutoplayDeviceDataManager@@QEAA@XZ
 * Callers:
 *     _dynamic_initializer_for__g_AutoplayDeviceDataManager__
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAutoPlayDeviceDataManager@@@Details@WRL@Microsoft@@IEAA@XZ
 *     ?IncrementObjectCount@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
CAutoplayDeviceDataManager *__fastcall CAutoplayDeviceDataManager::CAutoplayDeviceDataManager(
        CAutoplayDeviceDataManager *this)
{
  void (*v1)(void); // rax

  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAutoPlayDeviceDataManager>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAutoPlayDeviceDataManager>();
  g_AutoplayDeviceDataManager = (__int64)&Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAutoPlayDeviceDataManager>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
  {
    v1 = *(void (**)(void))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8LL);
    if ( (char *)v1 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount )
    {
      Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount();
    }
    else
    {
      v1();
    }
  }
  g_AutoplayDeviceDataManager = (__int64)&CAutoplayDeviceDataManager::`vftable';
  *(_OWORD *)&stru_180745A60.DebugInfo = 0LL;
  *(_OWORD *)&stru_180745A60.OwningThread = 0LL;
  stru_180745A60.SpinCount = 0LL;
  qword_180745A88 = 0LL;
  byte_180745A90 = 0;
  hdpa = 0LL;
  return (CAutoplayDeviceDataManager *)&g_AutoplayDeviceDataManager;
}
