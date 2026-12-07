/*
 * XREFs of ??1Keyframe@KeyframeSequence@@QEAA@XZ
 * Callers:
 *     ??_EKeyframe@KeyframeSequence@@QEAAPEAXI@Z
 * Callees:
 *     ?InternalRelease@?$CMILRefCountBaseT@UIEffectInstance@Composition@UI@Windows@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?InternalRelease@?$CMILRefCountBaseT@UIInteractionContextWrapper@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VKeyframeValue@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$CMILRefCountBaseT@UIInteractionContextWrapper@@VCMilObjectDeleter@@@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall KeyframeSequence::Keyframe::~Keyframe(KeyframeSequence::Keyframe *this)
{
  CInteractionContextWrapper *v2; // rcx
  void (*v3)(void); // rax

  v2 = (CInteractionContextWrapper *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    *((_QWORD *)this + 2) = 0LL;
    v3 = *(void (**)(void))(*(_QWORD *)v2 + 8LL);
    if ( (char *)v3 == (char *)CMILRefCountBaseT<IInteractionContextWrapper,CMilObjectDeleter>::InternalRelease )
    {
      CMILRefCountBaseT<IInteractionContextWrapper,CMilObjectDeleter>::InternalRelease(v2);
    }
    else if ( (char *)v3 == (char *)CMILRefCountBaseT<IInteractionContextWrapper,CMilObjectDeleter>::Release )
    {
      CMILRefCountBaseT<IInteractionContextWrapper,CMilObjectDeleter>::Release(v2);
    }
    else if ( (char *)v3 == (char *)CMILRefCountBaseT<Windows::UI::Composition::IEffectInstance,CMilObjectDeleter>::InternalRelease )
    {
      CMILRefCountBaseT<Windows::UI::Composition::IEffectInstance,CMilObjectDeleter>::InternalRelease((__int64)v2);
    }
    else
    {
      v3();
    }
  }
  Microsoft::WRL::ComPtr<KeyframeValue>::InternalRelease((volatile signed __int32 **)this + 1);
}
