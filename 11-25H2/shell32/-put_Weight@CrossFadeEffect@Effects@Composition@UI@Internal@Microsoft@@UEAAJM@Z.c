/*
 * XREFs of ?put_Weight@CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@UEAAJM@Z @ 0x1801A7DD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect::put_Weight(
        Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect *this,
        float a2)
{
  if ( a2 < 0.0 || a2 > 1.0 )
    return 2147942487LL;
  *((float *)this + 12) = a2;
  return 0LL;
}
