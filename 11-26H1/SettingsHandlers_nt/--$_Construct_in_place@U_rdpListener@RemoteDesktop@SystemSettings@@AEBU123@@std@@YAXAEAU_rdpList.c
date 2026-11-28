/*
 * XREFs of ??$_Construct_in_place@U_rdpListener@RemoteDesktop@SystemSettings@@AEBU123@@std@@YAXAEAU_rdpListener@RemoteDesktop@SystemSettings@@AEBU123@@Z @ 0x18021AD14
 * Callers:
 *     ??$_Emplace_back_with_unused_capacity@AEBU_rdpListener@RemoteDesktop@SystemSettings@@@?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@AEAAAEAU_rdpListener@RemoteDesktop@SystemSettings@@AEBU234@@Z @ 0x18021AE60 (--$_Emplace_back_with_unused_capacity@AEBU_rdpListener@RemoteDesktop@SystemSettings@@@-$vector@U.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Construct_in_place<SystemSettings::RemoteDesktop::_rdpListener,SystemSettings::RemoteDesktop::_rdpListener const &>(
        __int64 a1,
        __int64 a2)
{
  *(_OWORD *)a1 = *(_OWORD *)a2;
  *(_OWORD *)(a1 + 16) = *(_OWORD *)(a2 + 16);
  *(_OWORD *)(a1 + 32) = *(_OWORD *)(a2 + 32);
  *(_OWORD *)(a1 + 48) = *(_OWORD *)(a2 + 48);
  *(_QWORD *)(a1 + 64) = *(_QWORD *)(a2 + 64);
}
