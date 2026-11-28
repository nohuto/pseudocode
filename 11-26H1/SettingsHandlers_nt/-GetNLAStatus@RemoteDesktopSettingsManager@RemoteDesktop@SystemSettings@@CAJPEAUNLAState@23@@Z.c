/*
 * XREFs of ?GetNLAStatus@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@CAJPEAUNLAState@23@@Z @ 0x18021C9C8
 * Callers:
 *     ?GetValue@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@MEAA_NXZ @ 0x18021CE10 (-GetValue@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@MEAA_NXZ.c)
 *     ?IsNLAEnforcedByGP@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJPEA_N0@Z @ 0x18021D620 (-IsNLAEnforcedByGP@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJPEA_N0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x18001EE88 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ?FindAllRDPWinstation@RemoteDesktop@SystemSettings@@YAJAEAV?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@@Z @ 0x18021C774 (-FindAllRDPWinstation@RemoteDesktop@SystemSettings@@YAJAEAV-$vector@U_rdpListener@RemoteDesktop@.c)
 *     _alloca_probe @ 0x1802760B0 (_alloca_probe.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RemoteDesktop::RemoteDesktopSettingsManager::GetNLAStatus(
        struct SystemSettings::RemoteDesktop::NLAState *a1)
{
  int AllRDPWinstation; // edi
  __int64 v3; // rdx
  int v5[4]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v6; // [rsp+30h] [rbp-D0h]
  _BYTE v7[288]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v8[5760]; // [rsp+160h] [rbp+60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+17F8h] [rbp+16F8h]

  memset_0(v8, 0, 0x1678uLL);
  RegGetMachinePolicyNew(v8);
  if ( (v8[24] & 1) != 0 )
  {
    *(_DWORD *)a1 = 1;
    *((_DWORD *)a1 + 1) = v8[20];
    return 0LL;
  }
  *(_OWORD *)v5 = 0LL;
  v6 = 0LL;
  memset_0(v7, 0, sizeof(v7));
  AllRDPWinstation = SystemSettings::RemoteDesktop::FindAllRDPWinstation((__int64 *)v5);
  if ( AllRDPWinstation < 0 )
  {
    v3 = 368LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (__int64)"internal\\Shell\\inc\\RemoteDesktopSettingsManager.h",
      (const char *)(unsigned int)AllRDPWinstation);
    if ( *(_QWORD *)v5 )
      std::_Deallocate<16>(*(void **)v5, 8 * ((v6 - *(_QWORD *)v5) >> 3));
    return (unsigned int)AllRDPWinstation;
  }
  if ( *(_QWORD *)v5 != *(_QWORD *)&v5[2] )
  {
    AllRDPWinstation = RegWinstationQuerySecurityConfig_Merged(*(_QWORD *)v5, v7);
    if ( AllRDPWinstation >= 0 )
    {
      *((_DWORD *)a1 + 2) = v7[1];
      if ( *(_QWORD *)v5 )
        std::_Deallocate<16>(*(void **)v5, 8 * ((v6 - *(_QWORD *)v5) >> 3));
      return 0LL;
    }
    v3 = 372LL;
    goto LABEL_5;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x171,
    (__int64)"internal\\Shell\\inc\\RemoteDesktopSettingsManager.h",
    (const char *)0x80070057LL);
  if ( *(_QWORD *)v5 )
    std::_Deallocate<16>(*(void **)v5, 8 * ((v6 - *(_QWORD *)v5) >> 3));
  return 2147942487LL;
}
