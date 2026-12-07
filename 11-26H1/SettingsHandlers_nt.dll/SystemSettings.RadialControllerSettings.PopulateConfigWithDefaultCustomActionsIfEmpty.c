/*
 * XREFs of ?PopulateConfigWithDefaultCustomActionsIfEmpty@RadialControllerSettings@SystemSettings@@YAJPEAURadialControllerActionTriggers@Input@Data@Windows@@@Z
 * Callers:
 *     ?GetTriggersById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGHPEAPEAURadialControllerActionTriggers@Input@Data@Windows@@@Z
 *     ?InitializeCustomToolWithDefaults@RadialControllerSettings@SystemSettings@@YAJPEAURadialControllerTool@Input@Data@Windows@@@Z
 *     ?PopulateConfigWithDefaultIfNeeded@RadialControllerSettings@SystemSettings@@YAJPEAURadialControllerActions@Input@Data@Windows@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@H@?$vector@HV?$allocator@H@std@@@std@@AEAAPEAHQEAH$$QEAH@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?push_back@?$vector@HV?$allocator@H@std@@@std@@QEAAX$$QEAH@Z
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::PopulateConfigWithDefaultCustomActionsIfEmpty(
        SystemSettings::RadialControllerSettings *this,
        struct Windows::Data::Input::RadialControllerActionTriggers *a2)
{
  char *v3; // rsi
  char *v4; // rbx
  char *v5; // rcx
  _DWORD *v6; // rdx
  const char *v7; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v10; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_QWORD *)this == *((_QWORD *)this + 1) )
  {
    v3 = (char *)this + 24;
    if ( *((_QWORD *)this + 3) == *((_QWORD *)this + 4) )
    {
      v4 = (char *)this + 48;
      if ( *((_QWORD *)this + 6) == *((_QWORD *)this + 7) )
      {
        v10 = 17;
        v5 = (char *)this + 24;
        try
        {
          std::vector<int>::push_back((__int64)v5, &v10);
          v10 = 9;
          std::vector<int>::push_back((__int64)v3, &v10);
          v10 = 17;
          std::vector<int>::push_back((__int64)this, &v10);
          v10 = 16;
          std::vector<int>::push_back((__int64)this, &v10);
          v10 = 9;
          std::vector<int>::push_back((__int64)this, &v10);
          v10 = 17;
          std::vector<int>::push_back((__int64)v4, &v10);
          v6 = (_DWORD *)*((_QWORD *)v4 + 1);
          if ( v6 == *((_DWORD **)v4 + 2) )
          {
            std::vector<int>::_Emplace_reallocate<int>((void **)v4, (__int64)v6, (int *)"T");
          }
          else
          {
            *v6 = 84;
            *((_QWORD *)v4 + 1) += 4LL;
          }
          InputDial::InputDialTraceProvider::Info(
            (const wchar_t *)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
            (const wchar_t *)"na",
            43,
            "PopulateConfigWithDefaultCustomActionsIfEmpty");
        }
        catch ( ... )
        {
          return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                                 retaddr,
                                 (void *)0x2D,
                                 (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialco"
                                          "ntrollersingleton.cpp",
                                 v7);
        }
      }
    }
  }
  return 0LL;
}
