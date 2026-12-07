/*
 * XREFs of ?_Show@RetailDemoExperienceManager@@AEAAXXZ
 * Callers:
 *     ?LaunchApplication@RetailDemoExperienceManager@@UEAAJPEAUHSTRING__@@00@Z
 *     ?OnViewEvent@RetailDemoExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z
 *     ?Show@RetailDemoExperienceManager@@UEAAJXZ
 * Callees:
 *     ?_Dock@RetailDemoExperienceManager@@AEAAXXZ
 *     ?_Float@RetailDemoExperienceManager@@AEAAXXZ
 *     ?_SetTopmost@RetailDemoExperienceManager@@AEAAXXZ
 *     ?_SetWindowBand@RetailDemoExperienceManager@@AEAAXXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall RetailDemoExperienceManager::_Show(RetailDemoExperienceManager *this)
{
  __int64 v2; // rcx
  int v3; // eax
  int v4; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *((_QWORD *)this + 25);
  if ( !v2 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      179LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\retaildemoexperiencemanager.cpp",
      (const char *)0x8000FFFFLL,
      v4);
  }
  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 40LL))(v2, 0LL);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      180LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\retaildemoexperiencemanager.cpp",
      (const char *)(unsigned int)v3,
      v4);
  }
  RetailDemoExperienceManager::_SetTopmost(this);
  RetailDemoExperienceManager::_SetWindowBand(this);
  if ( *((_BYTE *)this + 380) )
  {
    RetailDemoExperienceManager::_Dock(this);
  }
  else
  {
    RetailDemoExperienceManager::_Float(this);
  }
}
