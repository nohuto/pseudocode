/*
 * XREFs of ?IsTsf3OverrideEnabledBySettings@Tsf3OverrideUtil@@YA_NPEBG0@Z @ 0x180183730
 * Callers:
 *     ?IsTsf3OverrideEnabled@Tsf3OverrideUtil@@YA_NPEBG0@Z @ 0x18018337C (-IsTsf3OverrideEnabled@Tsf3OverrideUtil@@YA_NPEBG0@Z.c)
 * Callees:
 *     ?IsTsf3OverrideEnabledByGroupPolicy@Tsf3OverrideUtil@@YA?AW4PolicyStatus@1@PEBG0@Z @ 0x18018357C (-IsTsf3OverrideEnabledByGroupPolicy@Tsf3OverrideUtil@@YA-AW4PolicyStatus@1@PEBG0@Z.c)
 *     ?IsTsf3OverrideEnabledByMdm@Tsf3OverrideUtil@@YA?AW4PolicyStatus@1@PEBG@Z @ 0x180183698 (-IsTsf3OverrideEnabledByMdm@Tsf3OverrideUtil@@YA-AW4PolicyStatus@1@PEBG@Z.c)
 *     ?IsTsf3OverrideEnabledByUserSetting@Tsf3OverrideUtil@@YA_NPEBG0@Z @ 0x1801837E8 (-IsTsf3OverrideEnabledByUserSetting@Tsf3OverrideUtil@@YA_NPEBG0@Z.c)
 *     ?IsTsf3ProfileSupported@Tsf3OverrideUtil@@YA_NPEBG0@Z @ 0x180183960 (-IsTsf3ProfileSupported@Tsf3OverrideUtil@@YA_NPEBG0@Z.c)
 */

char __fastcall Tsf3OverrideUtil::IsTsf3OverrideEnabledBySettings(
        wchar_t *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  char v5; // bl
  const unsigned __int16 *v6; // r8
  wchar_t **i; // rdi
  unsigned __int16 v8; // dx
  unsigned __int16 v9; // r9
  const WCHAR *v10; // rcx
  int IsTsf3OverrideEnabledByGroupPolicy; // eax
  __int64 v12; // rcx

  v5 = 0;
  if ( Tsf3OverrideUtil::IsTsf3ProfileSupported((Tsf3OverrideUtil *)this, a2, a3) )
  {
    for ( i = off_1802C5050; i - 2 != off_1802C5160; i += 4 )
    {
      if ( !_o__wcsicmp(*(i - 2), this) )
      {
        v10 = (const WCHAR *)*(i - 1);
        if ( v10 )
        {
          if ( *i )
          {
            IsTsf3OverrideEnabledByGroupPolicy = Tsf3OverrideUtil::IsTsf3OverrideEnabledByGroupPolicy(
                                                   v10,
                                                   (const WCHAR *)*i);
            if ( IsTsf3OverrideEnabledByGroupPolicy )
              return IsTsf3OverrideEnabledByGroupPolicy == 1;
          }
        }
        v12 = (__int64)i[1];
        if ( v12 )
        {
          IsTsf3OverrideEnabledByGroupPolicy = Tsf3OverrideUtil::IsTsf3OverrideEnabledByMdm(
                                                 v12,
                                                 v8,
                                                 (unsigned __int16)v6,
                                                 v9);
          if ( IsTsf3OverrideEnabledByGroupPolicy )
            return IsTsf3OverrideEnabledByGroupPolicy == 1;
        }
      }
    }
    return Tsf3OverrideUtil::IsTsf3OverrideEnabledByUserSetting((Tsf3OverrideUtil *)this, a2, v6);
  }
  return v5;
}
