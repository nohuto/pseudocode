/*
 * XREFs of ??1CBaseExpressionMarshaler@DirectComposition@@UEAA@XZ
 * Callers:
 *     ??_ECBaseExpressionMarshaler@DirectComposition@@UEAAPEAXI@Z
 *     ??_ECConditionalExpressionMarshaler@DirectComposition@@UEAAPEAXI@Z
 *     ??_ECInjectionAnimationMarshaler@DirectComposition@@UEAAPEAXI@Z
 *     ??_GCKeyframeAnimationMarshaler@DirectComposition@@UEAAPEAXI@Z
 * Callees:
 *     GreDeleteFastMutex
 */

void __fastcall DirectComposition::CBaseExpressionMarshaler::~CBaseExpressionMarshaler(
        DirectComposition::CBaseExpressionMarshaler *this)
{
  char *v1; // rcx

  *(_QWORD *)this = &DirectComposition::CBaseExpressionMarshaler::`vftable';
  v1 = (char *)*((_QWORD *)this + 11);
  if ( v1 )
  {
    GreDeleteFastMutex(v1);
  }
}
