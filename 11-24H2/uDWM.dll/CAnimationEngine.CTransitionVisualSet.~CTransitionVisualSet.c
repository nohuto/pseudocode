/*
 * XREFs of ??1CTransitionVisualSet@CAnimationEngine@@UEAA@XZ
 * Callers:
 *     ??_GCTransitionVisualSet@CAnimationEngine@@UEAAPEAXI@Z
 * Callees:
 *     ??1CBaseObject@@UEAA@XZ
 *     ??3CDisplayBlackCurtainAnimatedVisual@@KAXPEAXAEBUnothrow_t@std@@@Z
 *     ??_GCTransitionVisual@CAnimationEngine@@QEAAPEAXI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CAnimationEngine::CTransitionVisualSet::~CTransitionVisualSet(
        CAnimationEngine::CTransitionVisualSet *this,
        const struct std::nothrow_t *a2)
{
  __int64 v3; // rcx
  __int64 i; // rdi
  CAnimationEngine::CTransitionVisual *v5; // rcx

  *(_QWORD *)this = &CAnimationEngine::CTransitionVisualSet::`vftable';
  v3 = *((_QWORD *)this + 4);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    *((_QWORD *)this + 4) = 0LL;
  }
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 5); i = (unsigned int)(i + 1) )
  {
    v5 = *(CAnimationEngine::CTransitionVisual **)(*((_QWORD *)this + 5) + 8 * i);
    if ( v5 )
    {
      CAnimationEngine::CTransitionVisual::`scalar deleting destructor'(v5);
    }
  }
  CDisplayBlackCurtainAnimatedVisual::operator delete(*((void **)this + 5), a2);
  CBaseObject::~CBaseObject(this);
}
