/*
 * XREFs of ?WorkAreaChanged@SttExperienceManager@@UEAAJKPEBUtagRECT@@@Z
 * Callers:
 *     ?_MakeCalloutsToListeners@CBandWorkArea@@IEAAXPEBUtagRECT@@PEAVCGITRegistrationList@@@Z
 *     ?NotifyListeners@CBandWorkArea@@UEAAXXZ
 *     ?SetOuterWorkArea@CBandWorkArea@@UEAA_NPEBUtagRECT@@_N@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetWindowPosition@SttExperienceManager@@AEAAJXZ
 */

__int64 __fastcall SttExperienceManager::WorkAreaChanged(
        SttExperienceManager *this,
        __int64 a2,
        const struct tagRECT *a3)
{
  _RTL_CRITICAL_SECTION *v3; // rdi
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v9; // [rsp+30h] [rbp+8h] BYREF

  v3 = (_RTL_CRITICAL_SECTION *)((char *)this + 208);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 208));
  v9 = v3;
  v5 = SttExperienceManager::SetWindowPosition((SttExperienceManager *)((char *)this - 120));
  v6 = v5;
  if ( v5 >= 0 )
  {
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v9);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      933LL,
      (__int64)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
      (const char *)(unsigned int)v5);
    if ( v3 )
    {
      LeaveCriticalSection(v3);
    }
    return v6;
  }
}
