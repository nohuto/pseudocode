/*
 * XREFs of ?RetrieveRdpListenerRegistryPath@RemoteDesktopHandlers@SystemSettings@@YAJPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callers:
 *     ?AddRegistryWatcher@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@AEAAJXZ
 *     ?AddRegistryWatcher@RemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@AEAAJXZ
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z
 *     ?FindAllRDPWinstation@RemoteDesktop@SystemSettings@@YAJAEAV?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::RemoteDesktopHandlers::RetrieveRdpListenerRegistryPath(__int64 a1)
{
  int AllRDPWinstation; // eax
  unsigned int v3; // ebx
  __int64 v5; // rax
  void **v6; // rax
  void **v7; // rax
  __int128 v8; // [rsp+20h] [rbp-40h] BYREF
  __int64 v9; // [rsp+30h] [rbp-30h]
  _BYTE v10[32]; // [rsp+38h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v8 = 0LL;
  v9 = 0LL;
  AllRDPWinstation = SystemSettings::RemoteDesktop::FindAllRDPWinstation((__int64)&v8);
  v3 = AllRDPWinstation;
  if ( AllRDPWinstation >= 0 )
  {
    if ( v9 == (_QWORD)v8 )
    {
      if ( (_QWORD)v8 )
      {
        std::_Deallocate<16>((void *)v8, 0LL);
      }
      return 13LL;
    }
    else
    {
      v5 = std::wstring::wstring(
             (__int64)v10,
             (__int64)L"System\\CurrentControlSet\\Control\\Terminal Server\\WinStations");
      v6 = std::wstring::append(v5, (__int64)L"\\");
      v7 = std::wstring::append((__int64)v6, v8);
      std::wstring::operator=(a1, (__int64)v7);
      std::wstring::_Tidy_deallocate((__int64)v10);
      if ( (_QWORD)v8 )
      {
        std::_Deallocate<16>((void *)v8, 8 * ((v9 - (__int64)v8) >> 3));
      }
      return 0LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      37LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\remotedesktop\\lib\\remotedesktopsettingshandler.cpp",
      (const char *)(unsigned int)AllRDPWinstation);
    if ( (_QWORD)v8 )
    {
      std::_Deallocate<16>((void *)v8, 8 * ((v9 - (__int64)v8) >> 3));
    }
    return v3;
  }
}
