/*
 * XREFs of ?LaunchHostApp@CXHHostAppManagerBase@@UEAAJPEBG@Z @ 0x18039BF60
 * Callers:
 *     LambdaHelpers::CLambda__lambda_f5f1b0bddc1351bc23840afa8aa5e32b___::Invoke @ 0x18039BE10 (LambdaHelpers--CLambda__lambda_f5f1b0bddc1351bc23840afa8aa5e32b___--Invoke.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18010DD44 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     WPP_SF_dd @ 0x1801E9570 (WPP_SF_dd_ea_1801E9570.c)
 *     ??$CoreEvent1@AEAY0BJ@$$CBDAEAY0BI@$$CBG@CloudExperienceHostCoreTelemetry@@SAXAEAY0BJ@$$CBDAEAY0BI@$$CBG@Z @ 0x180398EBC (--$CoreEvent1@AEAY0BJ@$$CBDAEAY0BI@$$CBG@CloudExperienceHostCoreTelemetry@@SAXAEAY0BJ@$$CBDAEAY0.c)
 *     ??$CoreEvent1@AEAY0BJ@$$CBDAEAY0CA@$$CBG@CloudExperienceHostCoreTelemetry@@SAXAEAY0BJ@$$CBDAEAY0CA@$$CBG@Z @ 0x180398F44 (--$CoreEvent1@AEAY0BJ@$$CBDAEAY0CA@$$CBG@CloudExperienceHostCoreTelemetry@@SAXAEAY0BJ@$$CBDAEAY0.c)
 *     ??$CoreEvent1@AEAY0BJ@$$CBDAEAY0L@$$CBG@CloudExperienceHostCoreTelemetry@@SAXAEAY0BJ@$$CBDAEAY0L@$$CBG@Z @ 0x180398FCC (--$CoreEvent1@AEAY0BJ@$$CBDAEAY0L@$$CBG@CloudExperienceHostCoreTelemetry@@SAXAEAY0BJ@$$CBDAEAY0L.c)
 *     ??$CoreEvent1@AEAY0BJ@$$CBDAEAY0N@$$CBG@CloudExperienceHostCoreTelemetry@@SAXAEAY0BJ@$$CBDAEAY0N@$$CBG@Z @ 0x180399054 (--$CoreEvent1@AEAY0BJ@$$CBDAEAY0N@$$CBG@CloudExperienceHostCoreTelemetry@@SAXAEAY0BJ@$$CBDAEAY0N.c)
 *     ?SetFullscreenCXHRunning@@YAJ_N@Z @ 0x18039CA08 (-SetFullscreenCXHRunning@@YAJ_N@Z.c)
 *     ?_LaunchHostApp@CXHHostAppManagerBase@@AEAAJ_N@Z @ 0x18039D394 (-_LaunchHostApp@CXHHostAppManagerBase@@AEAAJ_N@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CXHHostAppManagerBase::LaunchHostApp(const WCHAR *this, const unsigned __int16 *a2)
{
  int v3; // eax
  bool v4; // dl
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  const WCHAR *v8; // rcx
  int v9; // eax
  __int64 v10; // rdx
  const WCHAR *v11; // rcx
  void *v12; // rdx
  __int64 v13; // rdx
  const WCHAR *v14; // rcx
  int v16; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  CloudExperienceHostCoreTelemetry::CoreEvent1<char const (&)[25],unsigned short const (&)[13]>(this, (__int64)a2);
  v3 = SetFullscreenCXHRunning(1);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x254,
      (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
      (const char *)(unsigned int)v3);
  v5 = CXHHostAppManagerBase::_LaunchHostApp((CXHHostAppManagerBase *)(this - 20), v4);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x258,
      (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
      (const char *)(unsigned int)v5);
    CloudExperienceHostCoreTelemetry::CoreEvent1<char const (&)[25],unsigned short const (&)[32]>(v8, v7);
    v9 = SetFullscreenCXHRunning(0);
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x25B,
        (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
        (const char *)(unsigned int)v9);
    CloudExperienceHostCoreTelemetry::CoreEvent1<char const (&)[25],unsigned short const (&)[24]>(v11, v10);
    wil::details::SetEvent(*((wil::details **)this - 1), v12);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      v16 = *((unsigned __int8 *)this - 15);
      WPP_SF_dd(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, &WPP_3160cf87fdc033f1fabda1333f57d4e3_Traceguids, v6, v16);
    }
  }
  (*(void (__fastcall **)(char *, _QWORD))(*((_QWORD *)this - 5) + 32LL))((char *)this - 40, v6);
  CloudExperienceHostCoreTelemetry::CoreEvent1<char const (&)[25],unsigned short const (&)[11]>(v14, v13);
  return v6;
}
