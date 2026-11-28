/*
 * XREFs of ?reserve@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K@Z @ 0x1800903F0
 * Callers:
 *     ?GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@PEAVEtwDecodingFailureSite@23@@Z @ 0x180073A88 (-GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformat.c)
 *     ?ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180090598 (-ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_t.c)
 *     ?SanitizeSqlString@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1803291EC (-SanitizeSqlString@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x1801CF1AC (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 */

void __fastcall std::wstring::reserve(const void **Src, unsigned __int64 a2)
{
  unsigned __int64 v2; // rbp
  unsigned __int64 v5; // rdi
  __int64 v6; // r14
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  __int64 v9; // rcx
  void *v10; // rax
  void *v11; // r15
  size_t v12; // r8
  const void *v13; // rbx

  v2 = (unsigned __int64)Src[2];
  if ( v2 <= a2 )
  {
    v5 = (unsigned __int64)Src[3];
    if ( v5 < a2 )
    {
      v6 = 0x7FFFFFFFFFFFFFFELL;
      if ( 0x7FFFFFFFFFFFFFFELL - v2 < a2 - v2 )
        std::_Xlength_error("string too long");
      v7 = a2 | 7;
      if ( (a2 | 7) > 0x7FFFFFFFFFFFFFFELL || (v8 = v5 >> 1, v5 > 0x7FFFFFFFFFFFFFFELL - (v5 >> 1)) )
      {
        v9 = 0x7FFFFFFFFFFFFFFFLL;
      }
      else
      {
        v6 = v5 + v8;
        if ( v7 >= v5 + v8 )
          v6 = a2 | 7;
        v9 = v6 + 1;
        if ( (unsigned __int64)(v6 + 1) > 0x7FFFFFFFFFFFFFFFLL )
          std::_Throw_bad_array_new_length();
      }
      v10 = (void *)std::_Allocate<16,std::_Default_allocate_traits>(2 * v9);
      Src[2] = (const void *)a2;
      v11 = v10;
      Src[3] = (const void *)v6;
      v12 = 2 * v2 + 2;
      if ( v5 > 7 )
      {
        v13 = *Src;
        memcpy_0(v10, *Src, v12);
        std::_Deallocate<16>(v13, 2 * v5 + 2);
      }
      else
      {
        memcpy_0(v10, Src, v12);
      }
      *Src = v11;
      Src[2] = (const void *)v2;
    }
    else if ( v5 != a2 && a2 <= 7 && v5 > 7 )
    {
      std::wstring::_Become_small(Src);
    }
  }
}
