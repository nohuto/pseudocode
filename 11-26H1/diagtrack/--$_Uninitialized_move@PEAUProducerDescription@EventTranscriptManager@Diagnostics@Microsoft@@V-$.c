/*
 * XREFs of ??$_Uninitialized_move@PEAUProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@QEAU1234@0PEAU1234@AEAV?$allocator@UProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@@0@@Z @ 0x18031D614
 * Callers:
 *     ??$_Emplace_reallocate@UCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@@?$vector@UCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x18031C9F0 (--$_Emplace_reallocate@UCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@@-$vec.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800BE244 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??$_Destroy_range@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUTargetingRule@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UTargetingRule@Diagnostics@Microsoft@@@0@@Z @ 0x18016765C (--$_Destroy_range@V-$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUTargetin.c)
 */

char *__fastcall std::_Uninitialized_move<Microsoft::Diagnostics::EventTranscriptManager::ProducerDescription *>(
        _DWORD *a1,
        _DWORD *a2,
        char *a3)
{
  _DWORD *v4; // r8
  signed __int64 v5; // r9
  char *v6; // r10
  __int64 v7; // r8
  _DWORD *v8; // r11

  v4 = a1;
  if ( a1 != a2 )
  {
    v5 = (char *)a1 - a3;
    v6 = (char *)(a3 - (char *)a1);
    do
    {
      *(_DWORD *)a3 = *v4;
      std::wstring::wstring((__int64)&v6[(_QWORD)v4 + 8], (__int64)&v6[(_QWORD)v4 + 8 + v5]);
      a3 += 40;
      v4 = (_DWORD *)(v7 + 40);
    }
    while ( v4 != v8 );
  }
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::TargetingRule>>((__int64)a3, (__int64)a3);
  return a3;
}
