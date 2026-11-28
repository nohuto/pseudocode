/*
 * XREFs of ?ShellHostExperienceReady@FullscreenCXHExperienceManagerBase@@UEAAJPEAUHWND__@@@Z @ 0x18027EE70
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Scoobe_ShellHostDebugging@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180280148 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Scoobe_ShellHostDebu_ea_180280148.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall FullscreenCXHExperienceManagerBase::ShellHostExperienceReady(
        FullscreenCXHExperienceManagerBase *this,
        HWND a2)
{
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Scoobe_ShellHostDebugging>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Scoobe_ShellHostDebugging>::GetImpl'::`2'::impl);
  *((_QWORD *)this + 27) = a2;
  v4 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this - 14) + 64LL))((char *)this - 112);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x96,
      (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
      (const char *)(unsigned int)v4);
  return 0LL;
}
