/*
 * XREFs of ?GetNLAStatus@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@CAJPEAUNLAState@23@@Z @ 0x180273AB0
 * Callers:
 *     ?GetValue@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@MEAA_NXZ @ 0x180273F40 (-GetValue@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@MEAA_NXZ.c)
 *     ?get_IsEnabled@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@UEAAJPEAE@Z @ 0x180277170 (-get_IsEnabled@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800368C0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     memset_0 @ 0x18005E80C (memset_0.c)
 *     ?FindAllRDPWinstation@RemoteDesktop@SystemSettings@@YAJAEAV?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@@Z @ 0x180273834 (-FindAllRDPWinstation@RemoteDesktop@SystemSettings@@YAJAEAV-$vector@U_rdpListener@RemoteDesktop@.c)
 *     _alloca_probe @ 0x1802C7D00 (_alloca_probe.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RemoteDesktop::RemoteDesktopSettingsManager::GetNLAStatus(
        struct SystemSettings::RemoteDesktop::NLAState *a1)
{
  int AllRDPWinstation; // eax
  unsigned int v3; // ebx
  void *v5; // rbx
  int SecurityConfig_Merged; // eax
  unsigned int v7; // esi
  int v8[4]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v9; // [rsp+30h] [rbp-D0h]
  _BYTE v10[288]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v11[5760]; // [rsp+160h] [rbp+60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+17F8h] [rbp+16F8h]

  memset_0(v11, 0, 0x1678uLL);
  RegGetMachinePolicyNew(v11);
  if ( (v11[24] & 1) != 0 )
  {
    *(_DWORD *)a1 = 1;
    *((_DWORD *)a1 + 1) = v11[20];
    return 0LL;
  }
  *(_OWORD *)v8 = 0LL;
  v9 = 0LL;
  memset_0(v10, 0, sizeof(v10));
  AllRDPWinstation = SystemSettings::RemoteDesktop::FindAllRDPWinstation((__int64)v8);
  v3 = AllRDPWinstation;
  if ( AllRDPWinstation >= 0 )
  {
    v5 = *(void **)v8;
    if ( *(_QWORD *)v8 == *(_QWORD *)&v8[2] )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x171,
        (__int64)"internal\\Shell\\inc\\RemoteDesktopSettingsManager.h",
        (const char *)0x80070057LL);
      if ( v5 )
        std::_Deallocate<16,0>(v5, 8 * ((v9 - (__int64)v5) >> 3));
      return 2147942487LL;
    }
    else
    {
      SecurityConfig_Merged = RegWinstationQuerySecurityConfig_Merged(*(_QWORD *)v8, v10);
      v7 = SecurityConfig_Merged;
      if ( SecurityConfig_Merged >= 0 )
      {
        *((_DWORD *)a1 + 2) = v10[1];
        if ( v5 )
          std::_Deallocate<16,0>(v5, 8 * ((v9 - (__int64)v5) >> 3));
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x174,
        (__int64)"internal\\Shell\\inc\\RemoteDesktopSettingsManager.h",
        (const char *)(unsigned int)SecurityConfig_Merged);
      if ( v5 )
        std::_Deallocate<16,0>(v5, 8 * ((v9 - (__int64)v5) >> 3));
      return v7;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x170,
      (__int64)"internal\\Shell\\inc\\RemoteDesktopSettingsManager.h",
      (const char *)(unsigned int)AllRDPWinstation);
    if ( *(_QWORD *)v8 )
      std::_Deallocate<16,0>(*(void **)v8, 8 * ((v9 - *(_QWORD *)v8) >> 3));
    return v3;
  }
}
