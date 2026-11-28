/*
 * XREFs of ??0VoiceInfo@MagnifierSpeech@@QEAA@AEBU01@@Z @ 0x1800CF534
 * Callers:
 *     ??$_Uninitialized_copy_n@PEAUVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@YAPEAUVoiceInfo@MagnifierSpeech@@PEAU12@_K0AEAV?$allocator@UVoiceInfo@MagnifierSpeech@@@0@@Z @ 0x1800CE2E8 (--$_Uninitialized_copy_n@PEAUVoiceInfo@MagnifierSpeech@@V-$allocator@UVoiceInfo@MagnifierSpeech@.c)
 *     ?MergeProviderVoices@MagnifierSpeech@@YAXAEAV?$vector@UVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@AEBV23@V23@W4VoiceKind@1@_N@Z @ 0x1800D82A4 (-MergeProviderVoices@MagnifierSpeech@@YAXAEAV-$vector@UVoiceInfo@MagnifierSpeech@@V-$allocator@U.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x1800383C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
MagnifierSpeech::VoiceInfo *__fastcall MagnifierSpeech::VoiceInfo::VoiceInfo(
        MagnifierSpeech::VoiceInfo *this,
        const struct MagnifierSpeech::VoiceInfo *a2)
{
  *(_DWORD *)this = *(_DWORD *)a2;
  std::wstring::wstring((__int64)this + 8, (__int64)a2 + 8);
  std::wstring::wstring((__int64)this + 40, (__int64)a2 + 40);
  std::wstring::wstring((__int64)this + 72, (__int64)a2 + 72);
  return this;
}
