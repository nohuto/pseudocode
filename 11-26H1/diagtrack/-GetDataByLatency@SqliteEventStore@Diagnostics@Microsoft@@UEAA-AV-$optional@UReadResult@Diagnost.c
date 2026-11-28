/*
 * XREFs of ?GetDataByLatency@SqliteEventStore@Diagnostics@Microsoft@@UEAA?AV?$optional@UReadResult@Diagnostics@Microsoft@@@std@@VTriggerLatency@23@@Z @ 0x180118720
 * Callers:
 *     <none>
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?Read@SqliteTable@Diagnostics@Microsoft@@QEAA?AV?$optional@UReadResult@Diagnostics@Microsoft@@@std@@VTriggerLatency@23@@Z @ 0x1801167FC (-Read@SqliteTable@Diagnostics@Microsoft@@QEAA-AV-$optional@UReadResult@Diagnostics@Microsoft@@@s.c)
 *     ??1ReadResult@Diagnostics@Microsoft@@QEAA@XZ @ 0x180117510 (--1ReadResult@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ReadResult@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z @ 0x180117A2C (--0ReadResult@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z.c)
 *     ?LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z @ 0x180118808 (-LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::SqliteEventStore::GetDataByLatency(
        __int64 *a1,
        __int64 a2,
        unsigned __int8 a3)
{
  unsigned __int16 v3; // di
  struct _Mtx_internal_imp_t *v6; // rbx
  char v7; // al
  __int64 result; // rax
  wil::ResultException *v9; // [rsp+38h] [rbp-C0h] BYREF
  _BYTE v10[136]; // [rsp+40h] [rbp-B8h] BYREF
  char v11; // [rsp+C8h] [rbp-30h]
  struct _Mtx_internal_imp_t *v14; // [rsp+118h] [rbp+20h]

  v3 = a3;
  v6 = (struct _Mtx_internal_imp_t *)(a1 + 1);
  v14 = (struct _Mtx_internal_imp_t *)(a1 + 1);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 1));
  Microsoft::Diagnostics::BlackBox::LogEvent(&xmmword_180487C30, 0LL, v3, 0LL, 0LL);
  try
  {
    Microsoft::Diagnostics::SqliteTable::Read(a1[13], (__int64)v10, v3);
    *(_BYTE *)(a2 + 136) = 0;
    v7 = v11;
    if ( v11 )
    {
      Microsoft::Diagnostics::ReadResult::ReadResult(a2, (__int64)v10);
      *(_BYTE *)(a2 + 136) = 1;
      v7 = v11;
    }
    if ( v7 )
      Microsoft::Diagnostics::ReadResult::~ReadResult((Microsoft::Diagnostics::ReadResult *)v10);
    _Mtx_unlock(v6);
    result = a2;
  }
  catch ( wil::ResultException *v9 )
  {
    Microsoft::Diagnostics::SqliteEventStore::CheckAndHandleCorruption(
      (Microsoft::Diagnostics::SqliteEventStore *)a1,
      v9);
    *(_BYTE *)(a2 + 136) = 0;
    _Mtx_unlock(v14);
    return a2;
  }
  return result;
}
