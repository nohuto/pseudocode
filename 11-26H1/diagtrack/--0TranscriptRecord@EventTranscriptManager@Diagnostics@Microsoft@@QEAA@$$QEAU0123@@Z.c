/*
 * XREFs of ??0TranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@$$QEAU0123@@Z @ 0x18031EE98
 * Callers:
 *     ??$_Emplace_reallocate@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x18031CCB8 (--$_Emplace_reallocate@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@-$vector.c)
 *     ??$_Uninitialized_move@PEAUTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@QEAU1234@0PEAU1234@AEAV?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@0@@Z @ 0x18031D6BC (--$_Uninitialized_move@PEAUTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V-$all.c)
 *     ??$emplace_back@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@$$QEAU2345@@Z @ 0x18031E008 (--$emplace_back@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@-$vector@UTrans.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800BE244 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord::TranscriptRecord(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // r9

  *a1 = *a2;
  a1[1] = a2[1];
  a1[2] = a2[2];
  std::wstring::wstring((__int64)(a1 + 3), (__int64)(a2 + 3));
  std::wstring::wstring(v3 + 56, v2 + 56);
  std::wstring::wstring(v5 + 88, v4 + 88);
  v7 = *(_QWORD *)(v6 + 136);
  *(_QWORD *)(v6 + 136) = 0LL;
  v8 = *(_QWORD *)(v6 + 128);
  *(_QWORD *)(v6 + 128) = 0LL;
  v9 = *(_QWORD *)(v6 + 120);
  *(_QWORD *)(v6 + 120) = 0LL;
  *(_QWORD *)(v10 + 128) = v8;
  *(_QWORD *)(v10 + 136) = v7;
  *(_QWORD *)(v10 + 120) = v9;
  v11 = *(_QWORD *)(v6 + 160);
  *(_QWORD *)(v6 + 160) = 0LL;
  v12 = *(_QWORD *)(v6 + 152);
  *(_QWORD *)(v6 + 152) = 0LL;
  v13 = *(_QWORD *)(v6 + 144);
  *(_QWORD *)(v6 + 144) = 0LL;
  *(_QWORD *)(v10 + 152) = v12;
  *(_QWORD *)(v10 + 160) = v11;
  *(_QWORD *)(v10 + 144) = v13;
  *(_BYTE *)(v10 + 168) = *(_BYTE *)(v6 + 168);
  std::wstring::wstring(v10 + 176, v6 + 176);
  std::wstring::wstring(v15 + 208, v14 + 208);
  std::wstring::wstring(v17 + 240, v16 + 240);
  return v18;
}
