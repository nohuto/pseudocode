/*
 * XREFs of ?SetTaskbarLocationInApp@CPenWorkspaceExperienceManager@@AEAAJW4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x1801F1BE8
 * Callers:
 *     ?SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801F23EC (-SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@PEBG@Z @ 0x1800D5068 (--$-6GU-$char_traits@G@std@@@std@@YAAEAV-$basic_ostream@GU-$char_traits@G@std@@@0@AEAV10@PEBG@Z.c)
 *     ??_D?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x1800FD540 (--_D-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?str@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x18010033C (-str@-$basic_stringbuf@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string@GU-$c.c)
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180103688 (--0-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180106228 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ?ReactivateApp@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z @ 0x1801F1230 (-ReactivateApp@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall CPenWorkspaceExperienceManager::SetTaskbarLocationInApp(
        CPenWorkspaceExperienceManager *a1,
        unsigned int a2)
{
  __int64 v4; // rax
  __int64 v5; // rax
  unsigned __int16 **v6; // rdx
  unsigned int v7; // ebx
  _BYTE v9[16]; // [rsp+30h] [rbp-138h] BYREF
  _BYTE v10[8]; // [rsp+40h] [rbp-128h] BYREF
  _BYTE v11[232]; // [rsp+48h] [rbp-120h] BYREF
  unsigned __int16 *v12[4]; // [rsp+130h] [rbp-38h] BYREF

  std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((__int64)v9);
  v4 = std::operator<<<unsigned short,std::char_traits<unsigned short>>(
         (__int64)v10,
         (__int64)L"LaunchMode=SetTaskbarLocation");
  v5 = std::operator<<<unsigned short,std::char_traits<unsigned short>>(v4, (__int64)L"&taskbar=");
  std::basic_ostream<unsigned short>::operator<<(v5, a2);
  std::basic_stringbuf<unsigned short>::str((__int64)v11, v12);
  v6 = v12;
  if ( v12[3] > (unsigned __int16 *)7 )
    v6 = (unsigned __int16 **)v12[0];
  v7 = CPenWorkspaceExperienceManager::ReactivateApp(a1, (const WCHAR *)v6);
  std::wstring::_Tidy_deallocate((__int64)v12);
  std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vbase destructor'((__int64)v9);
  return v7;
}
