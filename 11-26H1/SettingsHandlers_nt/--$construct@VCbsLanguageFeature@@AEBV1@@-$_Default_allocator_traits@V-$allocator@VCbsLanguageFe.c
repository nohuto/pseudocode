/*
 * XREFs of ??$construct@VCbsLanguageFeature@@AEBV1@@?$_Default_allocator_traits@V?$allocator@VCbsLanguageFeature@@@std@@@std@@SAXAEAV?$allocator@VCbsLanguageFeature@@@1@QEAVCbsLanguageFeature@@AEBV3@@Z @ 0x1800DA9C0
 * Callers:
 *     ??R_lambda_9ff8e25481e24b6ec5254b5f0b768fc5_@@QEBAXW4PayloadType@@@Z @ 0x1800DD778 (--R_lambda_9ff8e25481e24b6ec5254b5f0b768fc5_@@QEBAXW4PayloadType@@@Z.c)
 *     ?RequestUninstallInternal@AddVoicesSingleton@Speech@SystemSettings@@AEAAJAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1800DFF04 (-RequestUninstallInternal@AddVoicesSingleton@Speech@SystemSettings@@AEAAJAEBV-$vector@V-$basic_s.c)
 * Callees:
 *     <none>
 */

CbsLanguageFeature *__fastcall std::_Default_allocator_traits<std::allocator<CbsLanguageFeature>>::construct<CbsLanguageFeature,CbsLanguageFeature const &>(
        __int64 a1,
        CbsLanguageFeature *a2,
        const struct CbsLanguageFeature *a3)
{
  return CbsLanguageFeature::CbsLanguageFeature(a2, a3);
}
