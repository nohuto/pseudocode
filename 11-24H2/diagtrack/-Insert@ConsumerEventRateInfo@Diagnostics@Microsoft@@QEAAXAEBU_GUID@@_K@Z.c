/*
 * XREFs of ?Insert@ConsumerEventRateInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z @ 0x18008720C
 * Callers:
 *     ?LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z @ 0x180085DB0 (-LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z.c)
 *     ?AddTrigger@ConsumerDropRateMonitor@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z @ 0x180086EE0 (-AddTrigger@ConsumerDropRateMonitor@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z.c)
 * Callees:
 *     ?_Throw_tree_length_error@std@@YAXXZ @ 0x1800811B4 (-_Throw_tree_length_error@std@@YAXXZ.c)
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@std@@@2@QEAU32@@Z @ 0x180125710 (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$array@G$0EA@@std@@@std@@@.c)
 *     ??1?$_Alloc_construct_ptr@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x18014445C (--1-$_Alloc_construct_ptr@V-$allocator@U-$_Tree_node@U-$pair@$$CBU_GUID@@V-$array@G$0EA@@std@@@s.c)
 *     memcmp_0 @ 0x1801C5ECD (memcmp_0.c)
 *     ??$?0AEBUpiecewise_construct_t@std@@V?$tuple@AEBU_GUID@@@1@V?$tuple@$$V@1@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBU_GUID@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x180317398 (--$-0AEBUpiecewise_construct_t@std@@V-$tuple@AEBU_GUID@@@1@V-$tuple@$$V@1@@-$_Tree__ea_180317398.c)
 */

void __fastcall Microsoft::Diagnostics::ConsumerEventRateInfo::Insert(
        Microsoft::Diagnostics::ConsumerEventRateInfo *this,
        const struct _GUID *a2,
        __int64 a3,
        int a4)
{
  __int64 v5; // rsi
  __int64 *v7; // r15
  __int64 v8; // r13
  __int64 inserted; // rdi
  __int64 v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rbx
  _BYTE v13[16]; // [rsp+30h] [rbp-30h] BYREF
  __int128 v14; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int8 v15; // [rsp+B0h] [rbp+50h]
  const struct _GUID *v16; // [rsp+B8h] [rbp+58h] BYREF

  v5 = a3;
  if ( a3 )
  {
    v7 = (__int64 *)((char *)this + 8);
    do
    {
      v8 = *v7;
      inserted = *v7;
      v10 = *(_QWORD *)(*v7 + 8);
      v14 = (unsigned __int64)v10;
      v15 = `Microsoft::Diagnostics::Utils::Math::LogBase2ForExactPowerOf2'::`2'::k_debruinLog2Table6bit[(0x218E4F452CD5DBFLL * (v5 & (unsigned __int64)-v5)) >> 58];
      if ( !*(_BYTE *)(v10 + 25) )
      {
        do
        {
          *(_QWORD *)&v14 = v10;
          if ( memcmp_0((const void *)(v10 + 28), a2, 0x10uLL) >= 0 )
          {
            inserted = v10;
            DWORD2(v14) = 1;
            v10 = *(_QWORD *)v10;
          }
          else
          {
            DWORD2(v14) = 0;
            v10 = *(_QWORD *)(v10 + 16);
          }
        }
        while ( !*(_BYTE *)(v10 + 25) );
        v7 = (__int64 *)((char *)this + 8);
      }
      if ( *(_BYTE *)(inserted + 25) || memcmp_0(a2, (const void *)(inserted + 28), 0x10uLL) < 0 )
      {
        if ( v7[1] == 0x1745D1745D1745DLL )
          std::_Throw_tree_length_error();
        v16 = a2;
        v11 = std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<_GUID const,std::array<unsigned short,64>>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<_GUID const,std::array<unsigned short,64>>,void *>>>(
                (unsigned int)v13,
                (_DWORD)v7,
                v8,
                a4,
                (__int64)&v16);
        v12 = *(_QWORD *)(v11 + 8);
        *(_QWORD *)(v11 + 8) = 0LL;
        std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<_GUID const,std::array<unsigned short,64>>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<_GUID const,std::array<unsigned short,64>>,void *>>>(v13);
        inserted = std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::array<unsigned short,64>>>>::_Insert_node(
                     v7,
                     &v14,
                     v12);
      }
      ++*(_WORD *)(inserted + 2LL * v15 + 44);
      v5 &= v5 - 1;
    }
    while ( v5 );
  }
  ++*(_QWORD *)this;
}
