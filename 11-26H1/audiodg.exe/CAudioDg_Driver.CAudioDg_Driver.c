/*
 * XREFs of ??0CAudioDg_Driver@@QEAA@XZ
 * Callers:
 *     ??$MakeAndInitialize@VCAudioDg_Driver@@UIAudioDgDriver@@PEAX@Details@WRL@Microsoft@@YAJPEAPEAUIAudioDgDriver@@$$QEAPEAX@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
CAudioDg_Driver *__fastcall CAudioDg_Driver::CAudioDg_Driver(CAudioDg_Driver *this)
{
  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAudioDgDriver>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
  {
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  *(_QWORD *)this = &CAudioDg_Driver::`vftable';
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  return this;
}
