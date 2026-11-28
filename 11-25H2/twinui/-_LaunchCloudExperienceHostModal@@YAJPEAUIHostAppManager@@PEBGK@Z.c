/*
 * XREFs of ?_LaunchCloudExperienceHostModal@@YAJPEAUIHostAppManager@@PEBGK@Z @ 0x18039C2D0
 * Callers:
 *     ?LaunchCloudExperienceHostForNthUserScenario@@YAJPEBG@Z @ 0x18039B1B8 (-LaunchCloudExperienceHostForNthUserScenario@@YAJPEBG@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$CoreEvent1@AEAY0CL@$$CBDAEAY0BD@$$CBG@CloudExperienceHostCoreTelemetry@@SAXAEAY0CL@$$CBDAEAY0BD@$$CBG@Z @ 0x180398554 (--$CoreEvent1@AEAY0CL@$$CBDAEAY0BD@$$CBG@CloudExperienceHostCoreTelemetry@@SAXAEAY0CL@$$CBDAEAY0.c)
 *     ??$CoreEvent1@AEAY0CL@$$CBDAEAY0CC@$$CBG@CloudExperienceHostCoreTelemetry@@SAXAEAY0CL@$$CBDAEAY0CC@$$CBG@Z @ 0x1803985DC (--$CoreEvent1@AEAY0CL@$$CBDAEAY0CC@$$CBG@CloudExperienceHostCoreTelemetry@@SAXAEAY0CL@$$CBDAEAY0.c)
 *     ??$CoreEvent1@AEAY0CL@$$CBDAEAY0CE@$$CBG@CloudExperienceHostCoreTelemetry@@SAXAEAY0CL@$$CBDAEAY0CE@$$CBG@Z @ 0x180398664 (--$CoreEvent1@AEAY0CL@$$CBDAEAY0CE@$$CBG@CloudExperienceHostCoreTelemetry@@SAXAEAY0CL@$$CBDAEAY0.c)
 *     ??$CoreEvent1@AEAY0CL@$$CBDAEAY0CF@$$CBG@CloudExperienceHostCoreTelemetry@@SAXAEAY0CL@$$CBDAEAY0CF@$$CBG@Z @ 0x1803986EC (--$CoreEvent1@AEAY0CL@$$CBDAEAY0CF@$$CBG@CloudExperienceHostCoreTelemetry@@SAXAEAY0CL@$$CBDAEAY0.c)
 *     ??$CoreEvent1@AEAY0CL@$$CBDAEAY0CG@$$CBG@CloudExperienceHostCoreTelemetry@@SAXAEAY0CL@$$CBDAEAY0CG@$$CBG@Z @ 0x180398774 (--$CoreEvent1@AEAY0CL@$$CBDAEAY0CG@$$CBG@CloudExperienceHostCoreTelemetry@@SAXAEAY0CL@$$CBDAEAY0.c)
 *     ??$CoreEvent1@AEAY0CL@$$CBDAEAY0L@$$CBG@CloudExperienceHostCoreTelemetry@@SAXAEAY0CL@$$CBDAEAY0L@$$CBG@Z @ 0x1803987FC (--$CoreEvent1@AEAY0CL@$$CBDAEAY0L@$$CBG@CloudExperienceHostCoreTelemetry@@SAXAEAY0CL@$$CBDAEAY0L.c)
 *     ??$CoreEvent1@AEAY0CL@$$CBDAEAY0N@$$CBG@CloudExperienceHostCoreTelemetry@@SAXAEAY0CL@$$CBDAEAY0N@$$CBG@Z @ 0x180398884 (--$CoreEvent1@AEAY0CL@$$CBDAEAY0N@$$CBG@CloudExperienceHostCoreTelemetry@@SAXAEAY0CL@$$CBDAEAY0N.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _LaunchCloudExperienceHostModal(const WCHAR *a1, const unsigned __int16 *a2)
{
  __int64 v3; // rdx
  const WCHAR *v4; // rcx
  int v5; // eax
  __int64 v6; // rdx
  const WCHAR *v7; // rcx
  unsigned int v8; // edi
  int v10; // eax
  __int64 v11; // rdx
  const WCHAR *v12; // rcx
  __int64 v13; // rdx
  const WCHAR *v14; // rcx
  int v15; // eax
  int v16; // eax
  __int64 v17; // rdx
  const WCHAR *v18; // rcx
  __int64 v19; // rdx
  const WCHAR *v20; // rcx
  int v21; // eax
  __int64 v22; // rdx
  const WCHAR *v23; // rcx
  __int64 v24; // rdx
  const WCHAR *v25; // rcx
  int v26; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  CloudExperienceHostCoreTelemetry::CoreEvent1<char const (&)[43],unsigned short const (&)[13]>(a1, (__int64)a2);
  CloudExperienceHostCoreTelemetry::CoreEvent1<char const (&)[43],unsigned short const (&)[38]>(v4, v3);
  v5 = (*(__int64 (__fastcall **)(const WCHAR *))(*(_QWORD *)a1 + 24LL))(a1);
  v8 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x106,
      (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
      (const char *)(unsigned int)v5);
    return v8;
  }
  CloudExperienceHostCoreTelemetry::CoreEvent1<char const (&)[43],unsigned short const (&)[19]>(v7, v6);
  v10 = (*(__int64 (__fastcall **)(const WCHAR *, _QWORD))(*(_QWORD *)a1 + 40LL))(a1, 0LL);
  v8 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10D,
      (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
      (const char *)(unsigned int)v10);
    CloudExperienceHostCoreTelemetry::CoreEvent1<char const (&)[43],unsigned short const (&)[37]>(v14, v13);
    v15 = (*(__int64 (__fastcall **)(const WCHAR *))(*(_QWORD *)a1 + 32LL))(a1);
    if ( v15 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x10A,
        (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
        (const char *)(unsigned int)v15);
    return v8;
  }
  CloudExperienceHostCoreTelemetry::CoreEvent1<char const (&)[43],unsigned short const (&)[36]>(v12, v11);
  v16 = (*(__int64 (__fastcall **)(const WCHAR *, __int64))(*(_QWORD *)a1 + 48LL))(a1, 0xFFFFFFFFLL);
  v8 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x110,
      (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
      (const char *)(unsigned int)v16);
    CloudExperienceHostCoreTelemetry::CoreEvent1<char const (&)[43],unsigned short const (&)[37]>(v20, v19);
    v21 = (*(__int64 (__fastcall **)(const WCHAR *))(*(_QWORD *)a1 + 32LL))(a1);
    if ( v21 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x10A,
        (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
        (const char *)(unsigned int)v21);
    return v8;
  }
  CloudExperienceHostCoreTelemetry::CoreEvent1<char const (&)[43],unsigned short const (&)[34]>(v18, v17);
  CloudExperienceHostCoreTelemetry::CoreEvent1<char const (&)[43],unsigned short const (&)[11]>(v23, v22);
  CloudExperienceHostCoreTelemetry::CoreEvent1<char const (&)[43],unsigned short const (&)[37]>(v25, v24);
  v26 = (*(__int64 (__fastcall **)(const WCHAR *))(*(_QWORD *)a1 + 32LL))(a1);
  if ( v26 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x10A,
      (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
      (const char *)(unsigned int)v26);
  return 0LL;
}
