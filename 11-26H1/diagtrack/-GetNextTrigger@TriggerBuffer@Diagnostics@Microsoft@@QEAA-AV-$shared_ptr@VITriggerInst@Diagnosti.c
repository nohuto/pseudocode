/*
 * XREFs of ?GetNextTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@XZ @ 0x1800B3DE8
 * Callers:
 *     ?EventUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800B2180 (-EventUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800B2730 (-StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?DrainEventsOnShutdown@MatchEngine@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801F9998 (-DrainEventsOnShutdown@MatchEngine@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ExporterQueueCallback@ExporterManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802EA4A4 (-ExporterQueueCallback@ExporterManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Check_grow_by_1@?$_Tree@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@IEAAXXZ @ 0x18002FFAC (-_Check_grow_by_1@-$_Tree@V-$_Tmap_traits@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_GUID@@K.c)
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@std@@@2@QEAU32@@Z @ 0x18002FFD4 (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@K@std@@@std@@@std@@QEAAPEAU-.c)
 *     ??$?0AEBUpiecewise_construct_t@std@@V?$tuple@AEBU_GUID@@@1@V?$tuple@$$V@1@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBU_GUID@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x180030150 (--$-0AEBUpiecewise_construct_t@std@@V-$tuple@AEBU_GUID@@@1@V-$tuple@$$V@1@@-$_Tree_temp_node@V-$.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?pop_front@?$deque@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXXZ @ 0x1800B410C (-pop_front@-$deque@V-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shar.c)
 *     ?front@?$deque@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@2@XZ @ 0x1800B4150 (-front@-$deque@V-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_p.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801DC40C (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     memcmp_0 @ 0x1801FF948 (memcmp_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::TriggerBuffer::GetNextTrigger(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r15
  _QWORD *v3; // rsi
  __int64 v5; // r12
  bool v6; // zf
  _QWORD *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdx
  std::_Ref_count_base *v10; // rcx
  const char *v11; // r9
  __int64 inserted; // rbx
  __int64 v13; // rdi
  __int64 v14; // r14
  __int64 v15; // r13
  char v16; // cl
  __int64 *v17; // rax
  _DWORD *v18; // r14
  __int64 v20; // rax
  __int64 v21; // rbx
  __int128 v22; // [rsp+40h] [rbp-40h] BYREF
  char v23[8]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v24; // [rsp+58h] [rbp-28h]
  __int128 v25; // [rsp+60h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]
  void *Buf2; // [rsp+C0h] [rbp+40h]

  v3 = a2;
  v5 = a1 + 48;
  *(_QWORD *)&v22 = a1 + 48;
  BYTE8(v22) = 0;
  if ( _Mtx_lock((_Mtx_t)(a1 + 48)) )
  {
    std::_Throw_Cpp_error(5);
    __debugbreak();
    goto LABEL_43;
  }
  if ( *(_DWORD *)(v5 + 76) == 0x7FFFFFFF )
  {
LABEL_43:
    *(_DWORD *)(v5 + 76) = 2147483646;
    std::_Throw_Cpp_error(6);
    goto LABEL_44;
  }
  BYTE8(v22) = 1;
  *v3 = 0LL;
  v3[1] = 0LL;
  v6 = *(_QWORD *)(a1 + 32) == 0LL;
  if ( *(_QWORD *)(a1 + 32) )
  {
    v7 = (_QWORD *)std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::front(a1);
    v8 = v7[1];
    if ( v8 )
      _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
    v9 = v7[1];
    *v3 = *v7;
    v10 = (std::_Ref_count_base *)v3[1];
    v3[1] = v9;
    if ( v10 )
      std::_Ref_count_base::_Decref(v10);
    std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::pop_front(a1);
    v6 = *(_QWORD *)(a1 + 32) == 0LL;
  }
  if ( v6 && !ResetEvent(*(HANDLE *)(a1 + 128)) )
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x9DD,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      v11);
  if ( *v3 )
  {
    v2 = *(_QWORD *)(a1 + 136);
    if ( v2 )
    {
      Buf2 = (void *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v3 + 80LL))(*v3);
      if ( !_Mtx_lock((_Mtx_t)v2) )
      {
        if ( *(_DWORD *)(v2 + 76) != 0x7FFFFFFF )
        {
          inserted = *(_QWORD *)(v2 + 80);
          v13 = *(_QWORD *)(inserted + 8);
          HIDWORD(v25) = 0;
          v14 = inserted;
          v15 = v13;
          if ( !*(_BYTE *)(v13 + 25) )
          {
            do
            {
              if ( memcmp_0((const void *)(v15 + 28), Buf2, 0x10uLL) >= 0 )
              {
                v16 = 0;
                v14 = v15;
              }
              else
              {
                v16 = 1;
              }
              v17 = (__int64 *)(v15 + 16);
              if ( !v16 )
                v17 = (__int64 *)v15;
              v15 = *v17;
            }
            while ( !*(_BYTE *)(*v17 + 25) );
            v3 = a2;
          }
          if ( !*(_BYTE *)(v14 + 25) && memcmp_0(Buf2, (const void *)(v14 + 28), 0x10uLL) >= 0 && v14 != inserted )
          {
            v18 = (_DWORD *)(v14 + 28);
            if ( v18[4] )
            {
              v25 = (unsigned __int64)v13;
              while ( !*(_BYTE *)(v13 + 25) )
              {
                *(_QWORD *)&v25 = v13;
                if ( memcmp_0((const void *)(v13 + 28), v18, 0x10uLL) < 0 )
                {
                  DWORD2(v25) = 0;
                  v13 += 16LL;
                }
                else
                {
                  DWORD2(v25) = 1;
                  inserted = v13;
                }
                v13 = *(_QWORD *)v13;
              }
              if ( *(_BYTE *)(inserted + 25) || memcmp_0(v18, (const void *)(inserted + 28), 0x10uLL) < 0 )
              {
                std::_Tree<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Check_grow_by_1(v2 + 80);
                v20 = std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<_GUID const,unsigned long>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<_GUID const,unsigned long>,void *>>>(
                        (__int64)v23,
                        v2 + 80,
                        *(_QWORD *)(v2 + 80));
                v21 = *(_QWORD *)(v20 + 8);
                *(_QWORD *)(v20 + 8) = 0LL;
                if ( v24 )
                  std::_Deallocate<16>(v24, 48LL);
                v22 = v25;
                inserted = std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,unsigned long>>>::_Insert_node(
                             (_QWORD *)(v2 + 80),
                             (__int64)&v22,
                             v21);
              }
              --*(_DWORD *)(inserted + 44);
            }
          }
          _Mtx_unlock((_Mtx_t)v2);
          goto LABEL_31;
        }
LABEL_45:
        *(_DWORD *)(v2 + 76) = 2147483646;
        std::_Throw_Cpp_error(6);
        __debugbreak();
        JUMPOUT(0x1800B4106LL);
      }
LABEL_44:
      std::_Throw_Cpp_error(5);
      __debugbreak();
      goto LABEL_45;
    }
  }
LABEL_31:
  _Mtx_unlock((_Mtx_t)v5);
  return v3;
}
