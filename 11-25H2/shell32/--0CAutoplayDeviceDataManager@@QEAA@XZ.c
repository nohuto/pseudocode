/*
 * XREFs of ??0CAutoplayDeviceDataManager@@QEAA@XZ @ 0x180020A80
 * Callers:
 *     _dynamic_initializer_for__g_AutoplayDeviceDataManager__ @ 0x180020A60 (_dynamic_initializer_for__g_AutoplayDeviceDataManager__.c)
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAutoPlayDeviceDataManager@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x180020D8C (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAutoPlayDeviceDataMan.c)
 *     ?IncrementObjectCount@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ @ 0x180020DB0 (-IncrementObjectCount@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UE.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
CAutoplayDeviceDataManager *__fastcall CAutoplayDeviceDataManager::CAutoplayDeviceDataManager(
        CAutoplayDeviceDataManager *this)
{
  void (*v1)(void); // rax

  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAutoPlayDeviceDataManager>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAutoPlayDeviceDataManager>(this);
  g_AutoplayDeviceDataManager = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAutoPlayDeviceDataManager>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
  {
    v1 = *(void (**)(void))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8LL);
    if ( (char *)v1 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount )
      Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount();
    else
      v1();
  }
  g_AutoplayDeviceDataManager = &CAutoplayDeviceDataManager::`vftable';
  *(_OWORD *)&stru_180760BE0.DebugInfo = 0LL;
  *(_OWORD *)&stru_180760BE0.OwningThread = 0LL;
  stru_180760BE0.SpinCount = 0LL;
  qword_180760C08 = 0LL;
  byte_180760C10 = 0;
  hdpa = 0LL;
  return (CAutoplayDeviceDataManager *)&g_AutoplayDeviceDataManager;
}
