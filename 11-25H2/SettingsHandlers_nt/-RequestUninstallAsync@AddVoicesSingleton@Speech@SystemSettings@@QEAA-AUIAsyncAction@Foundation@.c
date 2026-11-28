/*
 * XREFs of ?RequestUninstallAsync@AddVoicesSingleton@Speech@SystemSettings@@QEAA?AUIAsyncAction@Foundation@Windows@winrt@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18013D3AC
 * Callers:
 *     ?Invoke@VoicePackageSetting@Speech@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180143830 (-Invoke@VoicePackageSetting@Speech@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CC90 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18005E58C (--2@YAPEAX_K@Z.c)
 *     SystemSettings::Speech::AddVoicesSingleton::RequestUninstallAsync$_InitCoro$2 @ 0x18013D0FC (SystemSettings--Speech--AddVoicesSingleton--RequestUninstallAsync$_InitCoro$2.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall SystemSettings::Speech::AddVoicesSingleton::RequestUninstallAsync(__int64 a1, _QWORD *a2, void **a3)
{
  void *v5; // rax
  _DWORD v7[66]; // [rsp+30h] [rbp-128h] BYREF
  void **v8; // [rsp+138h] [rbp-20h]

  v8 = a3;
  v5 = operator new(0x100uLL);
  v7[0] = 0;
  SystemSettings::Speech::AddVoicesSingleton::RequestUninstallAsync__InitCoro_2(
    v7,
    (__int64)v5 + 112,
    a2,
    (__int64)a3,
    (__int64)&SystemSettings::Speech::g_AddVoicesSingleton);
  std::wstring::_Tidy_deallocate(a3);
  return a2;
}
