/*
 * XREFs of ?DoGetValueAsyncWork@DefenderProviderList@WindowsDefender@SystemSettings@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?PopulateProviderList@DefenderProviderList@WindowsDefender@SystemSettings@@AEAAJXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::WindowsDefender::DefenderProviderList::DoGetValueAsyncWork(
        SystemSettings::WindowsDefender::DefenderProviderList *this)
{
  int v2; // ebx
  int v3; // eax
  wil::details::runtime_init_wrapper *v4; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = RoInitialize(1LL);
  v3 = SystemSettings::WindowsDefender::DefenderProviderList::PopulateProviderList(this);
  v4 = retaddr;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      39LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\defenderproviderlist.cpp",
      (const char *)(unsigned int)v3);
  }
  if ( v2 >= 0 )
  {
    RoUninitialize(v4);
  }
}
