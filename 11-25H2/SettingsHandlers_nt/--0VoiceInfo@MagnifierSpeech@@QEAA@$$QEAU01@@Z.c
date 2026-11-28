/*
 * XREFs of ??0VoiceInfo@MagnifierSpeech@@QEAA@$$QEAU01@@Z @ 0x1800CF498
 * Callers:
 *     ??$_Emplace_reallocate@UVoiceInfo@MagnifierSpeech@@@?$vector@UVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@AEAAPEAUVoiceInfo@MagnifierSpeech@@QEAU23@$$QEAU23@@Z @ 0x1800CDDC4 (--$_Emplace_reallocate@UVoiceInfo@MagnifierSpeech@@@-$vector@UVoiceInfo@MagnifierSpeech@@V-$allo.c)
 *     ??$_Uninitialized_move@PEAUVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@YAPEAUVoiceInfo@MagnifierSpeech@@QEAU12@0PEAU12@AEAV?$allocator@UVoiceInfo@MagnifierSpeech@@@0@@Z @ 0x1800CE410 (--$_Uninitialized_move@PEAUVoiceInfo@MagnifierSpeech@@V-$allocator@UVoiceInfo@MagnifierSpeech@@@.c)
 *     ??R_lambda_1e66281802358d71c9fa8ed07cd5c53f_@@QEBAJXZ @ 0x1800D0540 (--R_lambda_1e66281802358d71c9fa8ed07cd5c53f_@@QEBAJXZ.c)
 *     ??R_lambda_c7ba1c90de93f93b997352eee763ed54_@@QEBAJXZ @ 0x1800D07E4 (--R_lambda_c7ba1c90de93f93b997352eee763ed54_@@QEBAJXZ.c)
 *     ??R_lambda_cdbd9a85c6786c250a3db416310e7d63_@@QEBAJXZ @ 0x1800D0C3C (--R_lambda_cdbd9a85c6786c250a3db416310e7d63_@@QEBAJXZ.c)
 *     ?AppendVoice@MagnifierSpeech@@YAXAEAV?$vector@UVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@UVoiceInfo@1@@Z @ 0x1800D1D1C (-AppendVoice@MagnifierSpeech@@YAXAEAV-$vector@UVoiceInfo@MagnifierSpeech@@V-$allocator@UVoiceInf.c)
 *     ?MergeProviderVoices@MagnifierSpeech@@YAXAEAV?$vector@UVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@AEBV23@V23@W4VoiceKind@1@_N@Z @ 0x1800D82A4 (-MergeProviderVoices@MagnifierSpeech@@YAXAEAV-$vector@UVoiceInfo@MagnifierSpeech@@V-$allocator@U.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall MagnifierSpeech::VoiceInfo::VoiceInfo(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  *(_DWORD *)a1 = *(_DWORD *)a2;
  *(_OWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_OWORD *)(a1 + 8) = *(_OWORD *)(a2 + 8);
  *(_OWORD *)(a1 + 24) = *(_OWORD *)(a2 + 24);
  *(_QWORD *)(a2 + 32) = 7LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_WORD *)(a2 + 8) = 0;
  *(_OWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_OWORD *)(a1 + 40) = *(_OWORD *)(a2 + 40);
  *(_OWORD *)(a1 + 56) = *(_OWORD *)(a2 + 56);
  *(_QWORD *)(a2 + 64) = 7LL;
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_WORD *)(a2 + 40) = 0;
  *(_OWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_OWORD *)(a1 + 72) = *(_OWORD *)(a2 + 72);
  *(_OWORD *)(a1 + 88) = *(_OWORD *)(a2 + 88);
  *(_QWORD *)(a2 + 96) = 7LL;
  result = a1;
  *(_QWORD *)(a2 + 88) = 0LL;
  *(_WORD *)(a2 + 72) = 0;
  return result;
}
