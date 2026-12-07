/*
 * XREFs of ?BoostDiskIoImportance@UndockedSearchAppExperienceManager@@AEAAXXZ
 * Callers:
 *     ?BoostPriority@UndockedSearchAppExperienceManager@@AEAAXXZ
 * Callees:
 *     ??$As@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetImportanceVectorUsingMask@UwpWindowWrapperBase@@UEAAJIW4ImportanceMaskTypes@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall UndockedSearchAppExperienceManager::BoostDiskIoImportance(UndockedSearchAppExperienceManager *this)
{
  __int64 (__fastcall ****v1)(__int64, int *, __int64); // rbx
  int v2; // eax
  wil::details::in1diag3 *v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 (__fastcall *v6)(__int64, int, int); // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v8; // [rsp+30h] [rbp+8h] BYREF
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF

  v1 = (__int64 (__fastcall ****)(__int64, int *, __int64))((char *)this + 56);
  if ( *((_QWORD *)this + 7) )
  {
    v8 = 0;
    RmActivityImportanceInitialize((__int64)&v8);
    LOWORD(v8) = v8 | 0x501;
    v9 = 0LL;
    v2 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IViewResourcePolicies>(
           v1,
           &v9);
    v3 = retaddr;
    if ( v2 >= 0 )
    {
      v6 = *(__int64 (__fastcall **)(__int64, int, int))(*(_QWORD *)v9 + 72LL);
      if ( v6 == UwpWindowWrapperBase::SetImportanceVectorUsingMask )
      {
        v2 = UwpWindowWrapperBase::SetImportanceVectorUsingMask(v9, v8, 161);
      }
      else
      {
        v2 = v6(v9, v8, 161);
      }
      v3 = retaddr;
      if ( v2 >= 0 )
      {
        goto LABEL_5;
      }
      v4 = 4454LL;
    }
    else
    {
      v4 = 4452LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v3,
      v4,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
      (const char *)(unsigned int)v2);
LABEL_5:
    v5 = v9;
    if ( v9 )
    {
      v9 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
}
