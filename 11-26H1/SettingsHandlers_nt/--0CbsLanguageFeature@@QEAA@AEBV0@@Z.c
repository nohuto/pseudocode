/*
 * XREFs of ??0CbsLanguageFeature@@QEAA@AEBV0@@Z @ 0x1800DBF80
 * Callers:
 *     ??$_Emplace_reallocate@AEBVCbsLanguageFeature@@@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEAAPEAVCbsLanguageFeature@@QEAV2@AEBV2@@Z @ 0x1800D7EC4 (--$_Emplace_reallocate@AEBVCbsLanguageFeature@@@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsL.c)
 *     ??$construct@VCbsLanguageFeature@@AEBV1@@?$_Default_allocator_traits@V?$allocator@VCbsLanguageFeature@@@std@@@std@@SAXAEAV?$allocator@VCbsLanguageFeature@@@1@QEAVCbsLanguageFeature@@AEBV3@@Z @ 0x1800DA9C0 (--$construct@VCbsLanguageFeature@@AEBV1@@-$_Default_allocator_traits@V-$allocator@VCbsLanguageFe.c)
 *     _lambda_0c21c4d63fed7423a3052121ba639055_::operator() @ 0x1800DD474 (_lambda_0c21c4d63fed7423a3052121ba639055_--operator().c)
 *     ?RequestInstallInternal@AddVoicesSingleton@Speech@SystemSettings@@AEAAJAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1800DF8EC (-RequestInstallInternal@AddVoicesSingleton@Speech@SystemSettings@@AEAAJAEBV-$vector@V-$basic_str.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002C690 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x1800CFDC4 (--0-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$basic_.c)
 */

// Hidden C++ exception states: #wind=4
CbsLanguageFeature *__fastcall CbsLanguageFeature::CbsLanguageFeature(
        CbsLanguageFeature *this,
        const struct CbsLanguageFeature *a2)
{
  std::wstring::wstring(this, (__int64)a2);
  std::wstring::wstring((_QWORD *)this + 4, (__int64)a2 + 32);
  *((_DWORD *)this + 16) = *((_DWORD *)a2 + 16);
  *((_DWORD *)this + 17) = *((_DWORD *)a2 + 17);
  *((_DWORD *)this + 18) = *((_DWORD *)a2 + 18);
  *((_DWORD *)this + 19) = *((_DWORD *)a2 + 19);
  *((_BYTE *)this + 80) = *((_BYTE *)a2 + 80);
  *((_QWORD *)this + 11) = *((_QWORD *)a2 + 11);
  *((_QWORD *)this + 12) = *((_QWORD *)a2 + 12);
  std::vector<std::wstring>::vector<std::wstring>((__int64 *)this + 13, (__int64 *)a2 + 13);
  std::vector<std::wstring>::vector<std::wstring>((__int64 *)this + 16, (__int64 *)a2 + 16);
  std::wstring::wstring((_QWORD *)this + 19, (__int64)a2 + 152);
  *((_DWORD *)this + 46) = *((_DWORD *)a2 + 46);
  return this;
}
