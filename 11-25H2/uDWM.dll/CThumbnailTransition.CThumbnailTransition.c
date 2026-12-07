/*
 * XREFs of ??0CThumbnailTransition@@QEAA@XZ
 * Callers:
 *     ?_UpdateAnimatedProperties@CThumbnailVisual@@AEAAJK@Z
 * Callees:
 *     ??0CBaseObject@@QEAA@XZ
 */

CThumbnailTransition *__fastcall CThumbnailTransition::CThumbnailTransition(CThumbnailTransition *this)
{
  CThumbnailTransition *v1; // rcx
  CThumbnailTransition *result; // rax

  CBaseObject::CBaseObject(this);
  *((_QWORD *)v1 + 3) = 0LL;
  *((_QWORD *)v1 + 2) = &CThumbnailTransition::`vftable'{for `IAnimationListener'};
  result = v1;
  *(_QWORD *)v1 = &CThumbnailTransition::`vftable'{for `CBaseObject'};
  return result;
}
