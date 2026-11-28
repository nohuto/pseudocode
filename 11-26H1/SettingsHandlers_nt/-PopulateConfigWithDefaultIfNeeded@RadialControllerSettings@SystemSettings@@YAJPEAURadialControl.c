/*
 * XREFs of ?PopulateConfigWithDefaultIfNeeded@RadialControllerSettings@SystemSettings@@YAJPEAURadialControllerActions@Input@Data@Windows@@@Z @ 0x1802136FC
 * Callers:
 *     ?GetGlobalConfigHelper@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@AEAAPEAURadialControllerActions@Input@Data@Windows@@XZ @ 0x180212BB8 (-GetGlobalConfigHelper@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@AEAAPE.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801FD480 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?PopulateConfigWithDefaultCustomActionsIfEmpty@RadialControllerSettings@SystemSettings@@YAJPEAURadialControllerActionTriggers@Input@Data@Windows@@@Z @ 0x1802135D4 (-PopulateConfigWithDefaultCustomActionsIfEmpty@RadialControllerSettings@SystemSettings@@YAJPEAUR.c)
 *     ?push_back@?$vector@HV?$allocator@H@std@@@std@@QEAAX$$QEAH@Z @ 0x180216560 (-push_back@-$vector@HV-$allocator@H@std@@@std@@QEAAX$$QEAH@Z.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::PopulateConfigWithDefaultIfNeeded(
        SystemSettings::RadialControllerSettings *this,
        struct Windows::Data::Input::RadialControllerActions *a2)
{
  _DWORD *v3; // rcx
  _DWORD *v4; // rax
  __int64 v5; // rbx
  const char *v6; // r9
  int v7; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v11; // [rsp+40h] [rbp+8h] BYREF

  v3 = *(_DWORD **)this;
  v4 = v3;
  if ( v3 == *((_DWORD **)this + 1) )
  {
LABEL_6:
    v5 = 0LL;
    try
    {
      while ( (unsigned int)v5 < 5 )
      {
        v11 = dword_18032D638[v5];
        std::vector<int>::push_back(this, &v11);
        v5 = (unsigned int)(v5 + 1);
      }
      InputDial::InputDialTraceProvider::Info(
        "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
        "na",
        0x15Bu,
        "PopulateConfigWithDefaultIfNeeded: actionCount=%d",
        (__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 2);
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x158,
                             (int)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
                             v6);
    }
  }
  else
  {
    while ( *v4 == -1 )
    {
      if ( ++v4 == *((_DWORD **)this + 1) )
      {
        if ( v3 != *((_DWORD **)this + 1) )
          *((_QWORD *)this + 1) = v3;
        goto LABEL_6;
      }
    }
  }
  v7 = SystemSettings::RadialControllerSettings::PopulateConfigWithDefaultCustomActionsIfEmpty(
         (SystemSettings::RadialControllerSettings *)((char *)this + 32),
         a2);
  v8 = v7;
  if ( v7 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x15E,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
    (const char *)(unsigned int)v7);
  return v8;
}
