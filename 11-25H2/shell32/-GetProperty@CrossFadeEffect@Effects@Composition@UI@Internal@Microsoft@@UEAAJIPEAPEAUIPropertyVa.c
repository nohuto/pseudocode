/*
 * XREFs of ?GetProperty@CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@UEAAJIPEAPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180134BC0
 * Callers:
 *     <none>
 * Callees:
 *     ??$UsePropertyFactory@V_lambda_afe97157cc2037e40854e4b5dc10abee_@@@?$EffectBase@UICrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@@Effects@Composition@UI@Internal@Microsoft@@KAJAEBV_lambda_afe97157cc2037e40854e4b5dc10abee_@@@Z @ 0x180134BEC (--$UsePropertyFactory@V_lambda_afe97157cc2037e40854e4b5dc10abee_@@@-$EffectBase@UICrossFadeEffec.c)
 */

__int64 __fastcall Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect::GetProperty(
        Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect *this,
        int a2,
        struct Windows::Foundation::IPropertyValue **a3)
{
  int v4; // [rsp+20h] [rbp-28h] BYREF
  char *v5; // [rsp+28h] [rbp-20h]
  struct Windows::Foundation::IPropertyValue **v6; // [rsp+30h] [rbp-18h]

  v4 = a2;
  v5 = (char *)this - 24;
  v6 = a3;
  return Microsoft::Internal::UI::Composition::Effects::EffectBase<Microsoft::Internal::UI::Composition::Effects::ICrossFadeEffect>::UsePropertyFactory<_lambda_afe97157cc2037e40854e4b5dc10abee_>(&v4);
}
