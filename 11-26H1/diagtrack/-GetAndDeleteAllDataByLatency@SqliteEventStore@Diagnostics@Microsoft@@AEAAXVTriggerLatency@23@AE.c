/*
 * XREFs of ?GetAndDeleteAllDataByLatency@SqliteEventStore@Diagnostics@Microsoft@@AEAAXVTriggerLatency@23@AEAV?$vector@UReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18032D220
 * Callers:
 *     ?GetAndDeleteAllData@SqliteEventStore@Diagnostics@Microsoft@@EEAA?AV?$vector@UReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x18032D170 (-GetAndDeleteAllData@SqliteEventStore@Diagnostics@Microsoft@@EEAA-AV-$vector@UReadResult@Diagnos.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??1?$_Optional_destruct_base@UReadResult@Diagnostics@Microsoft@@$0A@@std@@QEAA@XZ @ 0x180116DC8 (--1-$_Optional_destruct_base@UReadResult@Diagnostics@Microsoft@@$0A@@std@@QEAA@XZ.c)
 *     ??$emplace_back@UReadResult@Diagnostics@Microsoft@@@?$vector@UReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUReadResult@Diagnostics@Microsoft@@$$QEAU234@@Z @ 0x18032C8C0 (--$emplace_back@UReadResult@Diagnostics@Microsoft@@@-$vector@UReadResult@Diagnostics@Microsoft@@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
int __fastcall Microsoft::Diagnostics::SqliteEventStore::GetAndDeleteAllDataByLatency(__int64 a1, char a2, _QWORD *a3)
{
  struct _Mtx_internal_imp_t *v6; // rbx
  __int64 v7; // r8
  _BYTE v9[144]; // [rsp+20h] [rbp-98h] BYREF

  v6 = (struct _Mtx_internal_imp_t *)(a1 + 8);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 8));
  while ( 1 )
  {
    LOBYTE(v7) = a2;
    (*(void (__fastcall **)(__int64, _BYTE *, __int64))(*(_QWORD *)a1 + 8LL))(a1, v9, v7);
    if ( !v9[136] )
      break;
    (*(void (__fastcall **)(__int64, _BYTE *, _QWORD))(*(_QWORD *)a1 + 24LL))(a1, v9, 0LL);
    std::vector<Microsoft::Diagnostics::ReadResult>::emplace_back<Microsoft::Diagnostics::ReadResult>(a3, (__int64)v9);
    std::_Optional_destruct_base<Microsoft::Diagnostics::ReadResult,0>::~_Optional_destruct_base<Microsoft::Diagnostics::ReadResult,0>((Microsoft::Diagnostics::ReadResult *)v9);
  }
  std::_Optional_destruct_base<Microsoft::Diagnostics::ReadResult,0>::~_Optional_destruct_base<Microsoft::Diagnostics::ReadResult,0>((Microsoft::Diagnostics::ReadResult *)v9);
  return _Mtx_unlock(v6);
}
