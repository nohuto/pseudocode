/*
 * XREFs of ?CopyToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AUAggregatorEvent@23@XZ @ 0x18007FDDC
 * Callers:
 *     ?Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800404D4 (-Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_N_NAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180060EDC (-InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_N_NAEBV-$shared_ptr@VETWTriggerI.c)
 * Callees:
 *     ?AddMiscAggregatorFields@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuilder@@@Z @ 0x180044E98 (-AddMiscAggregatorFields@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuilder@@@Z.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180061974 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ??0JsonBuilder@@QEAA@AEBV0@@Z @ 0x18007FF20 (--0JsonBuilder@@QEAA@AEBV0@@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180080118 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800B7704 (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?AddSomeTopLevelPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@_N@Z @ 0x1800B9864 (-AddSomeTopLevelPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::IAsimovEvent::CopyToAggregatorEvent(__int64 a1, __int64 a2)
{
  __int64 v5; // [rsp+30h] [rbp-50h] BYREF
  int v6; // [rsp+38h] [rbp-48h]
  __int128 v7; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v8[16]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v9; // [rsp+60h] [rbp-20h] BYREF
  __int64 v10; // [rsp+68h] [rbp-18h]
  char v11; // [rsp+70h] [rbp-10h]

  Microsoft::Diagnostics::IAsimovEvent::AddProcessKeyBasedPartAFields((Microsoft::Diagnostics::IAsimovEvent *)a1);
  *(_QWORD *)&v7 = L"a";
  *((_QWORD *)&v7 + 1) = 1LL;
  v5 = a1 + 16;
  v6 = 0;
  v7 = *(_OWORD *)JsonBuilder::find<>(a1 + 16, v8, &v5, &v7);
  Microsoft::Diagnostics::IAsimovEvent::AddSomeTopLevelPartAFields(a1, &v7, 0LL);
  JsonBuilder::JsonBuilder((JsonBuilder *)&v9, (const struct JsonBuilder *)(a1 + 16));
  Microsoft::Diagnostics::IAsimovEvent::AddMiscAggregatorFields(
    (Microsoft::Diagnostics::IAsimovEvent *)a1,
    (struct JsonBuilder *)&v9);
  *(_QWORD *)a2 = v9;
  *(_QWORD *)(a2 + 8) = v10;
  *(_BYTE *)(a2 + 16) = v11;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0;
  JsonInternal::PodVectorBase::Deallocate(0LL);
  return a2;
}
