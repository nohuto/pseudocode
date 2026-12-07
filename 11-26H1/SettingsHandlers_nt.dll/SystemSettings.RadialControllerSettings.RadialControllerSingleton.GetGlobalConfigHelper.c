/*
 * XREFs of ?GetGlobalConfigHelper@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@AEAAPEAURadialControllerActions@Input@Data@Windows@@XZ
 * Callers:
 *     ?GetGlobalConfig@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEAPEAURadialControllerActions@Input@Data@Windows@@@Z
 *     ?SetConfigActionById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGHH@Z
 * Callees:
 *     ??$_Resize_reallocate@I@?$vector@IV?$allocator@I@std@@@std@@AEAAX_KAEBI@Z
 *     ??$_Uninitialized_fill_n@V?$allocator@I@std@@@std@@YAPEAIPEAI_KAEBIAEAV?$allocator@I@0@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?PopulateConfigWithDefaultIfNeeded@RadialControllerSettings@SystemSettings@@YAJPEAURadialControllerActions@Input@Data@Windows@@@Z
 */

struct Windows::Data::Input::RadialControllerActions *__fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetGlobalConfigHelper(
        SystemSettings::RadialControllerSettings::RadialControllerSingleton *this)
{
  SystemSettings::RadialControllerSettings *v1; // rbx
  struct Windows::Data::Input::RadialControllerActions *v2; // rdx
  int v3; // eax
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v8; // [rsp+30h] [rbp+8h] BYREF

  v1 = (SystemSettings::RadialControllerSettings::RadialControllerSingleton *)((char *)this + 248);
  InputDial::InputDialTraceProvider::Info(
    (const wchar_t *)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
    (const wchar_t *)"na",
    360,
    "GetGlobalConfigHelper: return global");
  v3 = SystemSettings::RadialControllerSettings::PopulateConfigWithDefaultIfNeeded(v1, v2);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      362LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
      (const char *)(unsigned int)v3);
  }
  v4 = (__int64)(*((_QWORD *)v1 + 1) - *(_QWORD *)v1) >> 2;
  if ( v4 < 6 )
  {
    v5 = (__int64)(*((_QWORD *)v1 + 2) - *(_QWORD *)v1) >> 2;
    v8 = -1;
    if ( v5 >= 6 )
    {
      *((_QWORD *)v1 + 1) = std::_Uninitialized_fill_n<std::allocator<unsigned int>>(*((_DWORD **)v1 + 1), 6 - v4, &v8);
    }
    else
    {
      std::vector<unsigned int>::_Resize_reallocate<unsigned int>((void **)v1, 6uLL, &v8);
    }
  }
  return v1;
}
