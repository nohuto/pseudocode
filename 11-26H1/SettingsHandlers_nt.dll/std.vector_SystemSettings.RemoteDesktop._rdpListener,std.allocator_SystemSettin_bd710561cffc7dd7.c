/*
 * XREFs of ?_Change_array@?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@AEAAXQEAU_rdpListener@RemoteDesktop@SystemSettings@@_K1@Z
 * Callers:
 *     ??$_Emplace_reallocate@AEBU_rdpListener@RemoteDesktop@SystemSettings@@@?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@AEAAPEAU_rdpListener@RemoteDesktop@SystemSettings@@QEAU234@AEBU234@@Z
 *     ??$_Emplace_reallocate@AEBUDISPLAYCONFIG_PATH_INFO@@@?$vector@UDISPLAYCONFIG_PATH_INFO@@V?$allocator@UDISPLAYCONFIG_PATH_INFO@@@std@@@std@@AEAAPEAUDISPLAYCONFIG_PATH_INFO@@QEAU2@AEBU2@@Z
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@UDISPLAYCONFIG_PATH_INFO@@V?$allocator@UDISPLAYCONFIG_PATH_INFO@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 */

__int64 __fastcall std::vector<SystemSettings::RemoteDesktop::_rdpListener>::_Change_array(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  void *v6; // rcx
  __int64 result; // rax

  v6 = *(void **)a1;
  if ( v6 )
  {
    std::_Deallocate<16>(v6, 8 * ((__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v6) >> 3));
  }
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a2 + 72 * a3;
  result = 9 * a4;
  *(_QWORD *)(a1 + 16) = a2 + 72 * a4;
  return result;
}
