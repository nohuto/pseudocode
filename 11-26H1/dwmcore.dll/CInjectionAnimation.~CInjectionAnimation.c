/*
 * XREFs of ??1CInjectionAnimation@@UEAA@XZ
 * Callers:
 *     ??_ECInjectionAnimation@@UEAAPEAXI@Z
 * Callees:
 *     ??1CBaseExpression@@MEAA@XZ
 *     ??3@YAXPEAX@Z
 */

void __fastcall CInjectionAnimation::~CInjectionAnimation(void **this)
{
  *this = &CInjectionAnimation::`vftable';
  operator delete(this[35]);
  CBaseExpression::~CBaseExpression((CBaseExpression *)this);
}
