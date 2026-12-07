/*
 * XREFs of ?_SetWindowBand@RetailDemoExperienceManager@@AEAAXXZ
 * Callers:
 *     ?_Show@RetailDemoExperienceManager@@AEAAXXZ
 *     ?SetWindowBand@RetailDemoExperienceManager@@UEAAJH@Z
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall RetailDemoExperienceManager::_SetWindowBand(RetailDemoExperienceManager *this)
{
  __int64 v2; // rcx
  int v3; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *((_QWORD *)this + 25);
  if ( !v2 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      374LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\retaildemoexperiencemanager.cpp",
      (const char *)0x8000FFFFLL,
      v3);
  }
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 48LL))(v2, *((unsigned int *)this + 86));
}
