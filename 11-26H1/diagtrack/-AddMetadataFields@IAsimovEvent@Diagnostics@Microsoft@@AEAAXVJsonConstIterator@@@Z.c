/*
 * XREFs of ?AddMetadataFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@@Z @ 0x18023ADD0
 * Callers:
 *     ?FinalizeNonBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@AEAK@Z @ 0x1800360E4 (-FinalizeNonBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPar.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::IAsimovEvent::AddMetadataFields(__int64 a1, __int64 a2)
{
  size_t v3; // [rsp+30h] [rbp-38h]
  char *v4[2]; // [rsp+40h] [rbp-28h] BYREF
  __int128 v5; // [rsp+50h] [rbp-18h] BYREF
  __int64 v6; // [rsp+70h] [rbp+8h] BYREF

  v6 = qword_180488628;
  v4[1] = (char *)8;
  v4[0] = (char *)L"policies";
  LODWORD(v3) = 8;
  return JsonBuilder::AddValue((signed __int64 *)(a1 + 16), &v5, 0, a2, v4, 0xF6u, v3, (char *)&v6);
}
