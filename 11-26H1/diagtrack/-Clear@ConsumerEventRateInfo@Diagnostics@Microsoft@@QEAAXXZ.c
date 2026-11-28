/*
 * XREFs of ?Clear@ConsumerEventRateInfo@Diagnostics@Microsoft@@QEAAXXZ @ 0x18004D5C4
 * Callers:
 *     ?LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z @ 0x18004C0D0 (-LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z.c)
 *     ?AddTrigger@ConsumerDropRateMonitor@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z @ 0x18004D140 (-AddTrigger@ConsumerDropRateMonitor@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z.c)
 * Callees:
 *     ??0ConsumerEventRateInfo@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004DC60 (--0ConsumerEventRateInfo@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$_Tree@V?$_Tmap_traits@U_GUID@@V?$array@G$0EA@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@@3@$0A@@std@@@std@@QEAA@XZ @ 0x18004DCD0 (--1-$_Tree@V-$_Tmap_traits@U_GUID@@V-$array@G$0EA@@std@@ULessGuid@@V-$allocator@U-$pair@$$CBU_GU.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@1@@Z @ 0x18004DD00 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBU_GUID@@V-$array@G$0EA@@std@@@std@@PEAX@st.c)
 */

void __fastcall Microsoft::Diagnostics::ConsumerEventRateInfo::Clear(
        Microsoft::Diagnostics::ConsumerEventRateInfo *this)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rsi
  _QWORD *v4; // rdi
  _QWORD *v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int128 v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+30h] [rbp-18h]

  v8 = 0LL;
  v9 = 0LL;
  v2 = (_QWORD *)Microsoft::Diagnostics::ConsumerEventRateInfo::ConsumerEventRateInfo((Microsoft::Diagnostics::ConsumerEventRateInfo *)&v8);
  *(_QWORD *)this = *v2;
  v3 = v2 + 1;
  v4 = (_QWORD *)((char *)this + 8);
  if ( (_QWORD *)((char *)this + 8) != v2 + 1 )
  {
    v5 = (_QWORD *)*v4;
    std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::array<unsigned short,64>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<_GUID const,std::array<unsigned short,64>>,void *>>>(
      v4,
      v4,
      *(_QWORD *)(*v4 + 8LL));
    v5[1] = v5;
    *v5 = v5;
    v5[2] = v5;
    v4[1] = 0LL;
    v6 = *v4;
    *v4 = *v3;
    *v3 = v6;
    v7 = v4[1];
    v4[1] = v3[1];
    v3[1] = v7;
  }
  std::_Tree<std::_Tmap_traits<_GUID,std::array<unsigned short,64>,LessGuid,std::allocator<std::pair<_GUID const,std::array<unsigned short,64>>>,0>>::~_Tree<std::_Tmap_traits<_GUID,std::array<unsigned short,64>,LessGuid,std::allocator<std::pair<_GUID const,std::array<unsigned short,64>>>,0>>((char *)&v8 + 8);
}
