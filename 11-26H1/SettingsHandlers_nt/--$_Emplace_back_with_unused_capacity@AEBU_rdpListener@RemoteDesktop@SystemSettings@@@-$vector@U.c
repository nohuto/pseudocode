/*
 * XREFs of ??$_Emplace_back_with_unused_capacity@AEBU_rdpListener@RemoteDesktop@SystemSettings@@@?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@AEAAAEAU_rdpListener@RemoteDesktop@SystemSettings@@AEBU234@@Z @ 0x18021AE60
 * Callers:
 *     ?FindAllRDPWinstation@RemoteDesktop@SystemSettings@@YAJAEAV?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@@Z @ 0x18021C774 (-FindAllRDPWinstation@RemoteDesktop@SystemSettings@@YAJAEAV-$vector@U_rdpListener@RemoteDesktop@.c)
 * Callees:
 *     ??$_Construct_in_place@U_rdpListener@RemoteDesktop@SystemSettings@@AEBU123@@std@@YAXAEAU_rdpListener@RemoteDesktop@SystemSettings@@AEBU123@@Z @ 0x18021AD14 (--$_Construct_in_place@U_rdpListener@RemoteDesktop@SystemSettings@@AEBU123@@std@@YAXAEAU_rdpList.c)
 */

__int64 __fastcall std::vector<SystemSettings::RemoteDesktop::_rdpListener>::_Emplace_back_with_unused_capacity<SystemSettings::RemoteDesktop::_rdpListener const &>(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // r8
  __int64 result; // rax

  std::_Construct_in_place<SystemSettings::RemoteDesktop::_rdpListener,SystemSettings::RemoteDesktop::_rdpListener const &>(
    *(_QWORD *)(a1 + 8),
    a2);
  result = *(_QWORD *)(v2 + 8);
  *(_QWORD *)(v2 + 8) = result + 72;
  return result;
}
