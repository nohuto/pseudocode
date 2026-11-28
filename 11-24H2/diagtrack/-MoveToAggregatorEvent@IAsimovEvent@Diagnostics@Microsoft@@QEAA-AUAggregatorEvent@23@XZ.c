/*
 * XREFs of ?MoveToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AUAggregatorEvent@23@XZ @ 0x1801DCEF0
 * Callers:
 *     ?InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_N_NAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18015F004 (-InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_N_NAEBV-$shared_ptr@VETWTriggerI.c)
 * Callees:
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180014530 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x180058040 (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?AddSomeTopLevelPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@_N@Z @ 0x18007B958 (-AddSomeTopLevelPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@_N@Z.c)
 *     ?AddMiscAggregatorFields@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuilder@@@Z @ 0x180123FD8 (-AddMiscAggregatorFields@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuilder@@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::IAsimovEvent::MoveToAggregatorEvent(__int64 a1, __int64 a2)
{
  const char *v4; // r9
  __int64 result; // rax
  __int64 v6; // [rsp+30h] [rbp-38h] BYREF
  int v7; // [rsp+38h] [rbp-30h]
  __int128 v8; // [rsp+40h] [rbp-28h] BYREF
  __int128 v9; // [rsp+50h] [rbp-18h] BYREF

  Microsoft::Diagnostics::IAsimovEvent::AddProcessKeyBasedPartAFields((Microsoft::Diagnostics::IAsimovEvent *)a1);
  v7 = 0;
  v6 = a1 + 16;
  *(_QWORD *)&v8 = L"a";
  *((_QWORD *)&v8 + 1) = 1LL;
  v8 = *JsonBuilder::find<>((__int64 *)(a1 + 16), &v9, (__int64)&v6, (__int64)&v8);
  Microsoft::Diagnostics::IAsimovEvent::AddSomeTopLevelPartAFields(a1, (__int64)&v8, 0, v4);
  Microsoft::Diagnostics::IAsimovEvent::AddMiscAggregatorFields(
    (Microsoft::Diagnostics::IAsimovEvent *)a1,
    (struct JsonBuilder *)(a1 + 16));
  *(_QWORD *)a2 = *(_QWORD *)(a1 + 16);
  *(_DWORD *)(a2 + 8) = *(_DWORD *)(a1 + 24);
  *(_DWORD *)(a2 + 12) = *(_DWORD *)(a1 + 28);
  *(_BYTE *)(a2 + 16) = *(_BYTE *)(a1 + 32);
  result = a2;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_DWORD *)(a1 + 24) = 0;
  *(_DWORD *)(a1 + 28) = 0;
  *(_BYTE *)(a1 + 32) = 0;
  return result;
}
