/*
 * XREFs of ?Insert@EventRateInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x18002FDCC
 * Callers:
 *     ?AddProviderToSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAA_NAEBU_GUID@@_K@Z @ 0x18002F8F0 (-AddProviderToSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAA_NAEBU_GUID@@_K@Z.c)
 * Callees:
 *     ?_Check_grow_by_1@?$_Tree@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@IEAAXXZ @ 0x18002FFAC (-_Check_grow_by_1@-$_Tree@V-$_Tmap_traits@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_GUID@@K.c)
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@std@@@2@QEAU32@@Z @ 0x18002FFD4 (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@K@std@@@std@@@std@@QEAAPEAU-.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     memcmp_0 @ 0x1801FF948 (memcmp_0.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::EventRateInfo::Insert(
        Microsoft::Diagnostics::EventRateInfo *this,
        const struct _GUID *a2)
{
  __int64 *v4; // r13
  __int64 *v5; // rsi
  __int64 *v6; // rbx
  __int64 *v7; // rdi
  __int64 *v8; // r14
  char v9; // cl
  __int64 *v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rax
  __int128 v13; // [rsp+20h] [rbp-30h] BYREF
  __int128 v14; // [rsp+30h] [rbp-20h]

  v4 = (__int64 *)((char *)this + 8);
  v5 = (__int64 *)*((_QWORD *)this + 1);
  v6 = (__int64 *)v5[1];
  HIDWORD(v14) = 0;
  v7 = v5;
  v8 = v6;
  if ( !*((_BYTE *)v6 + 25) )
  {
    do
    {
      if ( memcmp_0((char *)v8 + 28, a2, 0x10uLL) >= 0 )
      {
        v9 = 0;
        v7 = v8;
      }
      else
      {
        v9 = 1;
      }
      v10 = v8 + 2;
      if ( !v9 )
        v10 = v8;
      v8 = (__int64 *)*v10;
    }
    while ( !*(_BYTE *)(*v10 + 25) );
  }
  if ( *((_BYTE *)v7 + 25) || memcmp_0(a2, (char *)v7 + 28, 0x10uLL) < 0 || v7 == v5 )
  {
    v14 = (unsigned __int64)v6;
    while ( !*((_BYTE *)v6 + 25) )
    {
      *(_QWORD *)&v14 = v6;
      if ( memcmp_0((char *)v6 + 28, a2, 0x10uLL) < 0 )
      {
        DWORD2(v14) = 0;
        v6 += 2;
      }
      else
      {
        DWORD2(v14) = 1;
        v5 = v6;
      }
      v6 = (__int64 *)*v6;
    }
    if ( *((_BYTE *)v5 + 25) || memcmp_0(a2, (char *)v5 + 28, 0x10uLL) < 0 )
    {
      std::_Tree<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Check_grow_by_1(v4);
      v11 = *v4;
      v13 = (unsigned __int64)v4;
      v12 = std::_Allocate<16,std::_Default_allocate_traits>(48LL);
      *(struct _GUID *)(v12 + 28) = *a2;
      *(_DWORD *)(v12 + 44) = 1;
      *(_QWORD *)v12 = v11;
      *(_QWORD *)(v12 + 8) = v11;
      *(_QWORD *)(v12 + 16) = v11;
      *(_WORD *)(v12 + 24) = 0;
      v13 = v14;
      std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,unsigned long>>>::_Insert_node(v4, &v13, v12);
    }
  }
  else
  {
    ++*((_DWORD *)v7 + 11);
  }
  ++*(_QWORD *)this;
}
