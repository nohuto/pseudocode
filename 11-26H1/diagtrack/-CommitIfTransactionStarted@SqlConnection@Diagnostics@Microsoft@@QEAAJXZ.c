/*
 * XREFs of ?CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801087A4
 * Callers:
 *     ?AddData@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NAEBUUploadData@23@@Z @ 0x180107050 (-AddData@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NAEBUUploadData@23@@Z.c)
 *     ?HasRemainingData@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NU?$optional@VTriggerPersistence@Diagnostics@Microsoft@@@better_enums@@U?$optional@VTriggerLatency@Diagnostics@Microsoft@@@5@@Z @ 0x1801096B0 (-HasRemainingData@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NU-$optional@VTriggerPersistence@.c)
 *     ?FlushPreCompressBuffers@SqliteEventStore@Diagnostics@Microsoft@@UEAAXVTriggerLatency@23@@Z @ 0x180109AA0 (-FlushPreCompressBuffers@SqliteEventStore@Diagnostics@Microsoft@@UEAAXVTriggerLatency@23@@Z.c)
 *     ?DeleteData@SqliteEventStore@Diagnostics@Microsoft@@UEAAXAEBUReadResult@23@_N@Z @ 0x180118DB0 (-DeleteData@SqliteEventStore@Diagnostics@Microsoft@@UEAAXAEBUReadResult@23@_N@Z.c)
 *     ?FlushToFile@SqliteEventStore@Diagnostics@Microsoft@@UEAAXXZ @ 0x18019A160 (-FlushToFile@SqliteEventStore@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?IncrementUploadFailCount@SqliteEventStore@Diagnostics@Microsoft@@UEAAXAEBUReadResult@23@_N@Z @ 0x1801A77D0 (-IncrementUploadFailCount@SqliteEventStore@Diagnostics@Microsoft@@UEAAXAEBUReadResult@23@_N@Z.c)
 *     ?OnEndScenarioParsing@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801B5580 (-OnEndScenarioParsing@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ??1AutoTransaction@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802B712C (--1AutoTransaction@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1SqliteEventStore@Diagnostics@Microsoft@@UEAA@XZ @ 0x18032CA78 (--1SqliteEventStore@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?ClearAllEvents@SqliteEventStore@Diagnostics@Microsoft@@UEAAXXZ @ 0x18032CEA0 (-ClearAllEvents@SqliteEventStore@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?ClearNormalEvents@SqliteEventStore@Diagnostics@Microsoft@@UEAAXXZ @ 0x18032CF10 (-ClearNormalEvents@SqliteEventStore@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?GetAndDeleteAllData@SqliteEventStore@Diagnostics@Microsoft@@EEAA?AV?$vector@UReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x18032D170 (-GetAndDeleteAllData@SqliteEventStore@Diagnostics@Microsoft@@EEAA-AV-$vector@UReadResult@Diagnos.c)
 * Callees:
 *     ?IsTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180107FF0 (-IsTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??R_lambda_1_@?1??CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ@QEBA@XZ @ 0x180108DDC (--R_lambda_1_@-1--CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ@QEBA@X.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SqlConnection::CommitIfTransactionStarted(
        Microsoft::Diagnostics::SqlConnection *this)
{
  __int64 v2; // rcx
  int v3; // eax
  signed int v4; // ebx
  __int64 *v6; // [rsp+30h] [rbp-18h] BYREF
  char v7; // [rsp+38h] [rbp-10h]
  __int64 v8; // [rsp+58h] [rbp+10h] BYREF

  if ( !Microsoft::Diagnostics::SqlConnection::IsTransactionStarted(this) )
    return 0LL;
  v2 = *(_QWORD *)this;
  v6 = &v8;
  v8 = 0LL;
  v3 = sqlite3_exec(v2, "COMMIT;", 0LL, 0LL, &v8);
  v4 = v3;
  if ( v3 > 0 )
    v4 = (unsigned __int16)v3 | 0x87AF0000;
  if ( v4 >= 0 )
    *((_BYTE *)this + 32) = 0;
  v7 = 0;
  `Microsoft::Diagnostics::SqlConnection::CommitIfTransactionStarted'::`2'::_lambda_1_::operator()(&v6);
  return (unsigned int)v4;
}
