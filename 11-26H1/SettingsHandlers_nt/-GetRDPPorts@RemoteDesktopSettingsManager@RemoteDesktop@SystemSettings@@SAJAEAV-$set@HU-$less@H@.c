/*
 * XREFs of ?GetRDPPorts@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJAEAV?$set@HU?$less@H@std@@V?$allocator@H@2@@std@@@Z @ 0x18021CD0C
 * Callers:
 *     ?GetValueString@RemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x18021D160 (-GetValueString@RemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@MEAAJPEAPEAUHSTRI.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x18001EE88 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Emplace@H@?$_Tree@V?$_Tset_traits@HU?$less@H@std@@V?$allocator@H@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@HPEAX@std@@_N@1@$$QEAH@Z @ 0x18021AD44 (--$_Emplace@H@-$_Tree@V-$_Tset_traits@HU-$less@H@std@@V-$allocator@H@2@$0A@@std@@@std@@IEAA-AU-$.c)
 *     ?FindAllRDPWinstation@RemoteDesktop@SystemSettings@@YAJAEAV?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@@Z @ 0x18021C774 (-FindAllRDPWinstation@RemoteDesktop@SystemSettings@@YAJAEAV-$vector@U_rdpListener@RemoteDesktop@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RemoteDesktop::RemoteDesktopSettingsManager::GetRDPPorts(_QWORD *a1)
{
  int AllRDPWinstation; // eax
  const char *v3; // r9
  unsigned int v4; // ebx
  __int64 result; // rax
  void *v6; // rcx
  __int64 i; // rbx
  __int64 v8; // rdi
  unsigned __int128 v9; // kr10_16
  _BYTE v10[16]; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int128 v11; // [rsp+30h] [rbp-28h] BYREF
  __int64 v12; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v14; // [rsp+68h] [rbp+10h] BYREF

  v11 = 0LL;
  v12 = 0LL;
  try
  {
    AllRDPWinstation = SystemSettings::RemoteDesktop::FindAllRDPWinstation((__int64 *)&v11);
    v4 = AllRDPWinstation;
    if ( AllRDPWinstation >= 0 )
    {
      v9 = v11;
      v8 = v9 >> 64;
      v6 = (void *)v9;
      for ( i = v11; i != v8; i += 72LL )
      {
        v14 = *(_DWORD *)(i + 68);
        std::_Tree<std::_Tset_traits<int,std::less<int>,std::allocator<int>,0>>::_Emplace<int>(a1, (__int64)v10, &v14);
        v6 = (void *)v11;
      }
      if ( v6 )
        std::_Deallocate<16>(v6, 8 * ((v12 - (__int64)v6) >> 3));
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xDD,
        (__int64)"internal\\Shell\\inc\\RemoteDesktopSettingsManager.h",
        (const char *)(unsigned int)AllRDPWinstation);
      if ( (_QWORD)v11 )
        std::_Deallocate<16>((void *)v11, 8 * ((v12 - (__int64)v11) >> 3));
      result = v4;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xE6,
                           (int)"internal\\Shell\\inc\\RemoteDesktopSettingsManager.h",
                           v3);
  }
  return result;
}
