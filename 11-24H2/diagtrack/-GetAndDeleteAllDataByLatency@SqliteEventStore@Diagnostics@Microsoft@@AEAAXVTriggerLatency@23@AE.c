/*
 * XREFs of ?GetAndDeleteAllDataByLatency@SqliteEventStore@Diagnostics@Microsoft@@AEAAXVTriggerLatency@23@AEAV?$vector@UReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1803120C4
 * Callers:
 *     ?GetAndDeleteAllData@SqliteEventStore@Diagnostics@Microsoft@@EEAA?AV?$vector@UReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x180312020 (-GetAndDeleteAllData@SqliteEventStore@Diagnostics@Microsoft@@EEAA-AV-$vector@UReadResult@Diagnos.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??1?$_Deleted_copy@U?$_Optional_construct_base@UReadResult@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801E3270 (--1-$_Deleted_copy@U-$_Optional_construct_base@UReadResult@Diagnostics@Microsoft@@@std@@@std@@QE.c)
 *     ??$_Emplace_reallocate@UReadResult@Diagnostics@Microsoft@@@?$vector@UReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUReadResult@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x1803112C8 (--$_Emplace_reallocate@UReadResult@Diagnostics@Microsoft@@@-$vector@UReadResult@Diagnostics@Micr.c)
 *     ??$construct@UReadResult@Diagnostics@Microsoft@@U123@@?$_Default_allocator_traits@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UReadResult@Diagnostics@Microsoft@@@1@QEAUReadResult@Diagnostics@Microsoft@@$$QEAU345@@Z @ 0x180311594 (--$construct@UReadResult@Diagnostics@Microsoft@@U123@@-$_Default_allocator_traits@V-$allocator@U.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
int __fastcall Microsoft::Diagnostics::SqliteEventStore::GetAndDeleteAllDataByLatency(
        __int64 a1,
        char a2,
        Microsoft::Diagnostics::ReadResult **a3)
{
  struct _Mtx_internal_imp_t *v6; // rbx
  __int64 v7; // r8
  __int64 v8; // rcx
  Microsoft::Diagnostics::ReadResult *v9; // rdx
  _BYTE v11[144]; // [rsp+20h] [rbp-98h] BYREF

  v6 = (struct _Mtx_internal_imp_t *)(a1 + 8);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 8));
  while ( 1 )
  {
    LOBYTE(v7) = a2;
    (*(void (__fastcall **)(__int64, _BYTE *, __int64))(*(_QWORD *)a1 + 8LL))(a1, v11, v7);
    if ( !v11[136] )
      break;
    (*(void (__fastcall **)(__int64, _BYTE *, _QWORD))(*(_QWORD *)a1 + 24LL))(a1, v11, 0LL);
    v9 = a3[1];
    if ( v9 == a3[2] )
    {
      std::vector<Microsoft::Diagnostics::ReadResult>::_Emplace_reallocate<Microsoft::Diagnostics::ReadResult>(
        a3,
        v9,
        (__int64)v11);
    }
    else
    {
      std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::ReadResult>>::construct<Microsoft::Diagnostics::ReadResult,Microsoft::Diagnostics::ReadResult>(
        v8,
        (__int64)v9,
        (__int64)v11);
      a3[1] = (Microsoft::Diagnostics::ReadResult *)((char *)a3[1] + 136);
    }
    std::_Deleted_copy<std::_Optional_construct_base<Microsoft::Diagnostics::ReadResult>>::~_Deleted_copy<std::_Optional_construct_base<Microsoft::Diagnostics::ReadResult>>((Microsoft::Diagnostics::ReadResult *)v11);
  }
  std::_Deleted_copy<std::_Optional_construct_base<Microsoft::Diagnostics::ReadResult>>::~_Deleted_copy<std::_Optional_construct_base<Microsoft::Diagnostics::ReadResult>>((Microsoft::Diagnostics::ReadResult *)v11);
  return _Mtx_unlock(v6);
}
