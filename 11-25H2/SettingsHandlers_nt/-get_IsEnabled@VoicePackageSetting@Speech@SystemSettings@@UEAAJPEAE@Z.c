/*
 * XREFs of ?get_IsEnabled@VoicePackageSetting@Speech@SystemSettings@@UEAAJPEAE@Z @ 0x180143C70
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x1800383C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CC90 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x180092D98 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ?IsInstalledSpeechLanguage@AddVoicesSingleton@Speech@SystemSettings@@QEAA_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18013BC8C (-IsInstalledSpeechLanguage@AddVoicesSingleton@Speech@SystemSettings@@QEAA_NV-$basic_string@GU-$c.c)
 *     ?IsVoicePackageIndependent@AddVoicesSingleton@Speech@SystemSettings@@QEAA_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18013BDB4 (-IsVoicePackageIndependent@AddVoicesSingleton@Speech@SystemSettings@@QEAA_NV-$basic_string@GU-$c.c)
 */

__int64 __fastcall SystemSettings::Speech::VoicePackageSetting::get_IsEnabled(
        SystemSettings::Speech::VoicePackageSetting *this,
        unsigned __int8 *a2)
{
  char *v2; // rbx
  char *v4; // rax
  void **v5; // rax
  __int64 v6; // rcx
  unsigned __int16 *v7; // rdi
  int v8; // eax
  int v9; // ebx
  _BYTE v11[32]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v12[32]; // [rsp+40h] [rbp-28h] BYREF

  v2 = (char *)this + 256;
  *a2 = 1;
  v4 = (char *)std::wstring::wstring((__int64)v11, (__int64)this + 256);
  if ( !SystemSettings::Speech::AddVoicesSingleton::IsVoicePackageIndependent(
          (__int64)&SystemSettings::Speech::g_AddVoicesSingleton,
          v4)
    || (v5 = (void **)std::wstring::wstring((__int64)v12, (__int64)v2),
        SystemSettings::Speech::AddVoicesSingleton::IsInstalledSpeechLanguage(v6, v5))
    || (v7 = (unsigned __int16 *)std::wstring::wstring((__int64)v11, (__int64)v2),
        LOBYTE(v8) = std::wstring::compare(&xmmword_18042E668, v7),
        v9 = v8,
        std::wstring::_Tidy_deallocate((void **)v7),
        !v9) )
  {
    *a2 = 0;
  }
  return 0LL;
}
