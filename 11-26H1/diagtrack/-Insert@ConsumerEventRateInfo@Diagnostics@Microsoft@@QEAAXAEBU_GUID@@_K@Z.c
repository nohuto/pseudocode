/*
 * XREFs of ?Insert@ConsumerEventRateInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z @ 0x18004BE04
 * Callers:
 *     ?LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z @ 0x18004C0D0 (-LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z.c)
 *     ?AddTrigger@ConsumerDropRateMonitor@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z @ 0x18004D140 (-AddTrigger@ConsumerDropRateMonitor@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z.c)
 * Callees:
 *     ??$?0AEBU_GUID@@$$Z$$V@?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@QEAA@Upiecewise_construct_t@1@V?$tuple@AEBU_GUID@@@1@V?$tuple@$$V@1@@Z @ 0x18004CF40 (--$-0AEBU_GUID@@$$Z$$V@-$pair@$$CBU_GUID@@V-$array@G$0EA@@std@@@std@@QEAA@Upiecewise_construct_t.c)
 *     ?_Rrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@2@@Z @ 0x18004D098 (-_Rrotate@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$array@G$0EA@@std@@@std@@@std@.c)
 *     ?_Lrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@2@@Z @ 0x18004D0EC (-_Lrotate@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$array@G$0EA@@std@@@std@@@std@.c)
 *     ?_Throw_tree_length_error@std@@YAXXZ @ 0x1800A9048 (-_Throw_tree_length_error@std@@YAXXZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     memcmp_0 @ 0x1801FF948 (memcmp_0.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ConsumerEventRateInfo::Insert(
        Microsoft::Diagnostics::ConsumerEventRateInfo *this,
        const struct _GUID *a2,
        __int64 a3)
{
  __int64 v3; // r15
  const struct _GUID *v4; // r9
  int v6; // r11d
  __int64 *v7; // r14
  __int64 v8; // r12
  __int64 v9; // rsi
  int v10; // ebp
  __int64 v11; // rbx
  __int64 v12; // rdi
  int v13; // eax
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // r8
  _QWORD *v17; // r10
  __int64 v18; // r9
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 *v21; // rcx
  __int64 v22; // rax
  __int64 *v23; // [rsp+20h] [rbp-68h]
  __int64 v24; // [rsp+28h] [rbp-60h]
  unsigned __int8 v26; // [rsp+A0h] [rbp+18h]
  const struct _GUID *v27; // [rsp+A8h] [rbp+20h] BYREF

  v3 = a3;
  v4 = a2;
  v6 = 0;
  if ( a3 )
  {
    v7 = (__int64 *)((char *)this + 8);
    while ( 1 )
    {
      v26 = `Microsoft::Diagnostics::Utils::Math::LogBase2ForExactPowerOf2'::`2'::k_debruinLog2Table6bit[(0x218E4F452CD5DBFLL * (v3 & (unsigned __int64)-v3)) >> 58];
      v8 = *v7;
      v9 = *(_QWORD *)(*v7 + 8);
      v10 = v6;
      v11 = *v7;
      v12 = v9;
      if ( *(_BYTE *)(v9 + 25) == (_BYTE)v6 )
      {
        do
        {
          v9 = v12;
          v13 = memcmp_0((const void *)(v12 + 28), a2, 0x10uLL);
          LOBYTE(v6) = 0;
          if ( v13 < 0 )
          {
            v10 = 0;
            v12 += 16LL;
          }
          else
          {
            v10 = 1;
            v11 = v12;
          }
          v12 = *(_QWORD *)v12;
        }
        while ( !*(_BYTE *)(v12 + 25) );
        v7 = (__int64 *)((char *)this + 8);
        v4 = a2;
      }
      if ( *(_BYTE *)(v11 + 25) != (_BYTE)v6 || (v14 = memcmp_0(v4, (const void *)(v11 + 28), 0x10uLL), v6 = 0, v14 < 0) )
      {
        if ( v7[1] == 0x1745D1745D1745DLL )
          std::_Throw_tree_length_error();
        v23 = v7;
        v11 = std::_Allocate<16,std::_Default_allocate_traits>(176LL);
        v27 = a2;
        ____0AEBU_GUID____Z__V___pair___CBU_GUID__V__array_G_0EA__std___std__QEAA_Upiecewise_construct_t_1_V__tuple_AEBU_GUID___1_V__tuple___V_1__Z(
          v11 + 28,
          v15,
          &v27);
        *(_QWORD *)v11 = v8;
        *(_QWORD *)(v11 + 8) = v8;
        *(_QWORD *)(v11 + 16) = v8;
        v6 = 0;
        *(_WORD *)(v11 + 24) = 0;
        v24 = 0LL;
        ++v7[1];
        v17 = (_QWORD *)*v7;
        *(_QWORD *)(v11 + 8) = v9;
        if ( (_QWORD *)v9 != v17 )
        {
          if ( v10 )
          {
            *(_QWORD *)v9 = v11;
            if ( v9 == *v17 )
              *v17 = v11;
          }
          else
          {
            *(_QWORD *)(v9 + 16) = v11;
            if ( v9 == v17[2] )
              v17[2] = v11;
          }
          v18 = v11;
          v19 = *(_QWORD *)(v11 + 8);
          while ( 2 )
          {
            if ( *(_BYTE *)(v19 + 24) != (_BYTE)v6 )
            {
              *(_BYTE *)(v17[1] + 24LL) = 1;
              goto LABEL_18;
            }
            v20 = *(_QWORD *)(v18 + 8);
            v21 = *(__int64 **)(v20 + 8);
            v22 = *v21;
            if ( v20 == *v21 )
            {
              v22 = v21[2];
              if ( *(_BYTE *)(v22 + 24) != (_BYTE)v6 )
              {
                if ( v18 == *(_QWORD *)(v20 + 16) )
                  std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::array<unsigned short,64>>>>::_Lrotate(
                    v7,
                    v20);
                *(_BYTE *)(*(_QWORD *)(v18 + 8) + 24LL) = 1;
                *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v18 + 8) + 8LL) + 24LL) = v6;
                std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::array<unsigned short,64>>>>::_Rrotate(
                  v7,
                  *(_QWORD *)(*(_QWORD *)(v18 + 8) + 8LL),
                  v16,
                  v18,
                  v23,
                  v24);
                goto LABEL_30;
              }
            }
            else if ( *(_BYTE *)(v22 + 24) != (_BYTE)v6 )
            {
              if ( v18 == *(_QWORD *)v20 )
                std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::array<unsigned short,64>>>>::_Rrotate(
                  v7,
                  v20,
                  v16,
                  *(_QWORD *)(v18 + 8),
                  v23,
                  v24);
              *(_BYTE *)(*(_QWORD *)(v18 + 8) + 24LL) = 1;
              *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v18 + 8) + 8LL) + 24LL) = v6;
              std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::array<unsigned short,64>>>>::_Lrotate(
                v7,
                *(_QWORD *)(*(_QWORD *)(v18 + 8) + 8LL));
              goto LABEL_30;
            }
            *(_BYTE *)(v20 + 24) = 1;
            *(_BYTE *)(v22 + 24) = 1;
            *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v18 + 8) + 8LL) + 24LL) = v6;
            v18 = *(_QWORD *)(*(_QWORD *)(v18 + 8) + 8LL);
LABEL_30:
            v19 = *(_QWORD *)(v18 + 8);
            continue;
          }
        }
        *v17 = v11;
        v17[1] = v11;
        v17[2] = v11;
        *(_BYTE *)(v11 + 24) = 1;
      }
LABEL_18:
      ++*(_WORD *)(v11 + 2LL * v26 + 44);
      v3 &= v3 - 1;
      if ( !v3 )
        break;
      v4 = a2;
    }
  }
  ++*(_QWORD *)this;
}
