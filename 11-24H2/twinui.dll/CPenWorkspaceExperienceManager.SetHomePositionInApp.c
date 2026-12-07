/*
 * XREFs of ?SetHomePositionInApp@CPenWorkspaceExperienceManager@@AEAAJJJ@Z
 * Callers:
 *     ?SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ
 * Callees:
 *     ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@PEBG@Z
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ??_D?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?ReactivateApp@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z
 *     ?str@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall CPenWorkspaceExperienceManager::SetHomePositionInApp(
        CPenWorkspaceExperienceManager *this,
        unsigned int a2,
        unsigned int a3)
{
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  const unsigned __int16 *v10; // rdx
  unsigned int v11; // ebx
  _BYTE v13[16]; // [rsp+30h] [rbp-148h] BYREF
  _BYTE v14[8]; // [rsp+40h] [rbp-138h] BYREF
  _BYTE v15[232]; // [rsp+48h] [rbp-130h] BYREF
  unsigned __int16 *v16[4]; // [rsp+130h] [rbp-48h] BYREF

  std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((__int64)v13);
  v6 = std::operator<<<unsigned short,std::char_traits<unsigned short>>(
         (__int64)v14,
         (__int64)L"LaunchMode=SetHomePosition");
  v7 = std::operator<<<unsigned short,std::char_traits<unsigned short>>(v6, (__int64)L"&x=");
  v8 = std::basic_ostream<unsigned short>::operator<<(v7, a2);
  v9 = std::operator<<<unsigned short,std::char_traits<unsigned short>>(v8, (__int64)L"&y=");
  std::basic_ostream<unsigned short>::operator<<(v9, a3);
  std::basic_stringbuf<unsigned short>::str((__int64)v15, (__int64)v16);
  v10 = (const unsigned __int16 *)v16;
  if ( v16[3] > (unsigned __int16 *)7 )
  {
    v10 = v16[0];
  }
  v11 = CPenWorkspaceExperienceManager::ReactivateApp(this, v10);
  std::wstring::_Tidy_deallocate((__int64)v16);
  std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vbase destructor'((__int64)v13);
  return v11;
}
