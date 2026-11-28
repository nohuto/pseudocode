/*
 * XREFs of ?Progress@VoicePackageInstallEventListener@Speech@SystemSettings@@UEAAJW4_CbsInstallState@@IIPEAH@Z @ 0x1800E68F0
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyVoiceInstallStatusChanged@AddVoicesSingleton@Speech@SystemSettings@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@I@Z @ 0x1800DEBA8 (-NotifyVoiceInstallStatusChanged@AddVoicesSingleton@Speech@SystemSettings@@QEAAXAEBV-$basic_stri.c)
 */

__int64 __fastcall SystemSettings::Speech::VoicePackageInstallEventListener::Progress(
        __int64 a1,
        __int64 a2,
        int a3,
        unsigned int a4,
        _DWORD *a5)
{
  unsigned int v5; // esi
  __int64 v6; // rdi
  __int64 i; // rbx

  v5 = 0;
  if ( a4 )
    v5 = 100 * a3 / a4;
  v6 = *(_QWORD *)(a1 + 32);
  for ( i = *(_QWORD *)(a1 + 24); i != v6; i += 32LL )
    SystemSettings::Speech::AddVoicesSingleton::NotifyVoiceInstallStatusChanged(a1, i, v5);
  *a5 = 1;
  return 0LL;
}
