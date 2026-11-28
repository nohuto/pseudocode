/*
 * XREFs of ?GetDataByLatency@SqliteEventStore@Diagnostics@Microsoft@@UEAA?AV?$optional@UReadResult@Diagnostics@Microsoft@@@std@@VTriggerLatency@23@@Z @ 0x180017420
 * Callers:
 *     <none>
 * Callees:
 *     ?Read@SqliteTable@Diagnostics@Microsoft@@QEAA?AV?$optional@UReadResult@Diagnostics@Microsoft@@@std@@VTriggerLatency@23@@Z @ 0x180017500 (-Read@SqliteTable@Diagnostics@Microsoft@@QEAA-AV-$optional@UReadResult@Diagnostics@Microsoft@@@s.c)
 *     ?LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z @ 0x180017880 (-LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??1?$_Deleted_copy@U?$_Optional_construct_base@UReadResult@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801E26E0 (--1-$_Deleted_copy@U-$_Optional_construct_base@UReadResult@Diagnostics@Microsoft@@@std@@@std@@QE.c)
 *     ??$_Construct_in_place@UReadResult@Diagnostics@Microsoft@@U123@@std@@YAXAEAUReadResult@Diagnostics@Microsoft@@$$QEAU123@@Z @ 0x18030FB28 (--$_Construct_in_place@UReadResult@Diagnostics@Microsoft@@U123@@std@@YAXAEAUReadResult@Diagnosti.c)
 *     ??0?$_Deleted_copy@U?$_Optional_construct_base@UReadResult@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18030FEC8 (--0-$_Deleted_copy@U-$_Optional_construct_base@UReadResult@Diagnostics@Microsoft@@@std@@@std@@QE.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::SqliteEventStore::GetDataByLatency(
        _QWORD *a1,
        __int64 a2,
        unsigned __int8 a3)
{
  unsigned __int16 v3; // di
  struct _Mtx_internal_imp_t *v6; // rbx
  __int64 v7; // r8
  __int64 result; // rax
  wil::ResultException *v9; // [rsp+38h] [rbp-C0h] BYREF
  _BYTE v10[184]; // [rsp+40h] [rbp-B8h] BYREF
  struct _Mtx_internal_imp_t *v13; // [rsp+118h] [rbp+20h]

  v3 = a3;
  v6 = (struct _Mtx_internal_imp_t *)(a1 + 1);
  v13 = (struct _Mtx_internal_imp_t *)(a1 + 1);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 1));
  Microsoft::Diagnostics::BlackBox::LogEvent(&xmmword_180472BC0, 0LL, v3, 0LL, 0LL);
  try
  {
    LOBYTE(v7) = v3;
    Microsoft::Diagnostics::SqliteTable::Read(a1[7], v10, v7);
    std::_Deleted_copy<std::_Optional_construct_base<Microsoft::Diagnostics::ReadResult>>::_Deleted_copy<std::_Optional_construct_base<Microsoft::Diagnostics::ReadResult>>(a2);
    if ( v10[136] )
    {
      std::_Construct_in_place<Microsoft::Diagnostics::ReadResult,Microsoft::Diagnostics::ReadResult>(a2, v10);
      *(_BYTE *)(a2 + 136) = 1;
    }
    std::_Deleted_copy<std::_Optional_construct_base<Microsoft::Diagnostics::ReadResult>>::~_Deleted_copy<std::_Optional_construct_base<Microsoft::Diagnostics::ReadResult>>(v10);
    _Mtx_unlock(v6);
    result = a2;
  }
  catch ( wil::ResultException *v9 )
  {
    Microsoft::Diagnostics::SqliteEventStore::CheckAndHandleCorruption(
      (Microsoft::Diagnostics::SqliteEventStore *)a1,
      v9);
    std::optional<Microsoft::Diagnostics::ReadResult>::optional<Microsoft::Diagnostics::ReadResult>();
    _Mtx_unlock(v13);
    return a2;
  }
  return result;
}
