/*
 * XREFs of ??1?$merged_data@U_tip_VoiceTypingLanguageModelAvailabilityTest@@U1@@details@tip2@@QEAA@XZ @ 0x18012845C
 * Callers:
 *     ?Release@?$merged_data@U_tip_VoiceTypingLanguageModelAvailabilityTest@@U1@@details@tip2@@AEAAKXZ @ 0x18012C388 (-Release@-$merged_data@U_tip_VoiceTypingLanguageModelAvailabilityTest@@U1@@details@tip2@@AEAAKXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CC90 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?on_destroy@?$shared_data@$0A@$0A@$0A@@details@tip2@@IEAAXXZ @ 0x1800ECDE0 (-on_destroy@-$shared_data@$0A@$0A@$0A@@details@tip2@@IEAAXXZ.c)
 */

void __fastcall tip2::details::merged_data<_tip_VoiceTypingLanguageModelAvailabilityTest,_tip_VoiceTypingLanguageModelAvailabilityTest>::~merged_data<_tip_VoiceTypingLanguageModelAvailabilityTest,_tip_VoiceTypingLanguageModelAvailabilityTest>(
        __int64 a1)
{
  void *v2; // rcx

  *(_QWORD *)a1 = &tip2::details::merged_data<_tip_VoiceTypingLanguageModelAvailabilityTest,_tip_VoiceTypingLanguageModelAvailabilityTest>::`vftable';
  tip2::details::shared_data<0,0,0>::on_destroy(a1 + 8);
  v2 = *(void **)(a1 + 328);
  *(_QWORD *)(a1 + 328) = 0LL;
  if ( v2 )
    operator delete(v2);
  std::wstring::_Tidy_deallocate((void **)(a1 + 280));
  tip2::details::shared_data<0,0,1>::~shared_data<0,0,1>(a1 + 8);
}
