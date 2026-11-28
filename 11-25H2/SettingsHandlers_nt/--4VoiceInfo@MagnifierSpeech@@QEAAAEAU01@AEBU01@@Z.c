/*
 * XREFs of ??4VoiceInfo@MagnifierSpeech@@QEAAAEAU01@AEBU01@@Z @ 0x1800D04CC
 * Callers:
 *     ??$_Assign_counted_range@PEAUVoiceInfo@MagnifierSpeech@@@?$vector@UVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@AEAAXPEAUVoiceInfo@MagnifierSpeech@@_K@Z @ 0x1800CD488 (--$_Assign_counted_range@PEAUVoiceInfo@MagnifierSpeech@@@-$vector@UVoiceInfo@MagnifierSpeech@@V-.c)
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800789D0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

__int64 __fastcall MagnifierSpeech::VoiceInfo::operator=(__int64 a1, __int64 a2)
{
  *(_DWORD *)a1 = *(_DWORD *)a2;
  std::wstring::operator=((char *)(a1 + 8), (char *)(a2 + 8));
  std::wstring::operator=((char *)(a1 + 40), (char *)(a2 + 40));
  std::wstring::operator=((char *)(a1 + 72), (char *)(a2 + 72));
  return a1;
}
