/*
 * XREFs of ??1CScrollAnimation@@UEAA@XZ
 * Callers:
 *     ??1CInteractionTrackerPositionAnimation@@UEAA@XZ
 *     ??_ECScrollAnimation@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ??1CBaseExpression@@MEAA@XZ
 *     ?Stop@CScrollAnimation@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CScrollAnimation::~CScrollAnimation(CScrollAnimation *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CScrollAnimation::`vftable';
  CScrollAnimation::Stop(this);
  v2 = *((_QWORD *)this + 42);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    *((_QWORD *)this + 42) = 0LL;
  }
  DynArrayImpl<0>::~DynArrayImpl<0>((__int64)this + 384);
  CBaseExpression::~CBaseExpression((void **)this);
}
