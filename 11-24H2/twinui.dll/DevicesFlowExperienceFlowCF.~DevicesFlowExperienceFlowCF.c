/*
 * XREFs of ??1DevicesFlowExperienceFlowCF@@EEAA@XZ
 * Callers:
 *     ??_EDevicesFlowExperienceFlowCF@@EEAAPEAXI@Z
 * Callees:
 *     ?Create@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$00@Details@23@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void __fastcall DevicesFlowExperienceFlowCF::~DevicesFlowExperienceFlowCF(DevicesFlowExperienceFlowCF *this)
{
  __int64 *v2; // rax

  *(_QWORD *)this = &DevicesFlowExperienceFlowCF::`vftable';
  v2 = Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create();
  (*(void (__fastcall **)(__int64 *))(*v2 + 16))(v2);
  *((_DWORD *)this + 3) = -1073741823;
}
