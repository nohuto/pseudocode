/*
 * XREFs of ??1CScrollAnimation@@MEAA@XZ
 * Callers:
 *     ??1CInteractionTrackerPositionAnimation@@UEAA@XZ
 * Callees:
 *     ??1?$DynArrayImpl@$00@@IEAA@XZ
 *     ??1CBaseExpression@@MEAA@XZ
 *     ?Stop@CScrollAnimation@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CScrollAnimation::~CScrollAnimation(CScrollAnimation *this)
{
  __int64 v2; // rcx

  CScrollAnimation::Stop(this);
  v2 = *((_QWORD *)this + 37);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    *((_QWORD *)this + 37) = 0LL;
  }
  DynArrayImpl<1>::~DynArrayImpl<1>((__int64)this + 344);
  CBaseExpression::~CBaseExpression(this);
}
