/*
 * XREFs of ?LaunchHome@CPenWorkspaceExperienceManager@@AEAAJXZ
 * Callers:
 *     ?LaunchOrTogglePenWorkspaceInternal@CPenWorkspaceExperienceManager@@AEAAJW4PenWorkspaceVerb@Experience@Shell@Internal@Windows@@UPoint@Foundation@6@@Z
 * Callees:
 *     ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@PEBG@Z
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ??_D?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?PenMenu_LaunchInitiated@PWSExperienceManagerTelemetry@@SAXXZ
 *     ?ShowInternal@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z
 *     ?str@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall CPenWorkspaceExperienceManager::LaunchHome(CPenWorkspaceExperienceManager *this)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  WCHAR *v6; // rdx
  unsigned int v7; // ebx
  _BYTE v9[16]; // [rsp+30h] [rbp-138h] BYREF
  _BYTE v10[8]; // [rsp+40h] [rbp-128h] BYREF
  _BYTE v11[232]; // [rsp+48h] [rbp-120h] BYREF
  unsigned __int16 *v12[4]; // [rsp+130h] [rbp-38h] BYREF

  PWSExperienceManagerTelemetry::PenMenu_LaunchInitiated((__int64)this);
  std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((__int64)v9);
  v2 = std::operator<<<unsigned short,std::char_traits<unsigned short>>((__int64)v10, (__int64)L"LaunchMode=Home");
  v3 = std::operator<<<unsigned short,std::char_traits<unsigned short>>(v2, (__int64)L"&x=");
  v4 = std::basic_ostream<unsigned short>::operator<<(v3, *((unsigned int *)this + 122));
  v5 = std::operator<<<unsigned short,std::char_traits<unsigned short>>(v4, (__int64)L"&y=");
  std::basic_ostream<unsigned short>::operator<<(v5, *((unsigned int *)this + 123));
  std::basic_stringbuf<unsigned short>::str((__int64)v11, (__int64)v12);
  v6 = (WCHAR *)v12;
  if ( v12[3] > (unsigned __int16 *)7 )
  {
    v6 = v12[0];
  }
  v7 = CPenWorkspaceExperienceManager::ShowInternal(this, v6);
  std::wstring::_Tidy_deallocate((__int64)v12);
  std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vbase destructor'((__int64)v9);
  return v7;
}
