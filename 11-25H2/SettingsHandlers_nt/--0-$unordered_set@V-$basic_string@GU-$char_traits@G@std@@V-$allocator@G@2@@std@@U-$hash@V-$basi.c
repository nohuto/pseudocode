/*
 * XREFs of ??0?$unordered_set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@XZ @ 0x18003BAA0
 * Callers:
 *     ??0CMagnifierVoicesSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x1800CF1E0 (--0CMagnifierVoicesSingleton@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?ApplySharedVoiceList@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJV?$vector@UVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@@Z @ 0x1800D1E44 (-ApplySharedVoiceList@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJV-$vector@UVoiceInf.c)
 *     ?_RetrieveHighQualityVoiceList@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800DC4B8 (-_RetrieveHighQualityVoiceList@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_RetrieveHighQualityVoiceList@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800E6D64 (-_RetrieveHighQualityVoiceList@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ??0AddVoicesAction@Speech@SystemSettings@@QEAA@XZ @ 0x180132298 (--0AddVoicesAction@Speech@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18005E58C (--2@YAPEAX_K@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006D8B8 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
unsigned __int64 __fastcall std::unordered_set<std::wstring>::unordered_set<std::wstring>(unsigned __int64 a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx
  _QWORD *v4; // rdi
  void *v5; // rcx
  __int64 v6; // rax
  _QWORD *v7; // rax
  unsigned __int64 v8; // rcx
  unsigned __int64 v10; // [rsp+30h] [rbp+8h] BYREF
  void *Block; // [rsp+38h] [rbp+10h] BYREF

  v10 = a1;
  *(_DWORD *)a1 = 0;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  v2 = operator new(0x30uLL);
  *v2 = v2;
  v2[1] = v2;
  *(_QWORD *)(a1 + 8) = v2;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 7LL;
  *(_QWORD *)(a1 + 56) = 8LL;
  *(_DWORD *)a1 = 1065353216;
  v3 = v2;
  if ( (unsigned __int64)(*(__int64 *)(a1 + 32) >> 3) >= 0x10 )
  {
    v8 = (unsigned __int64)(*(_QWORD *)(a1 + 32) + 7LL) >> 3;
    if ( v8 )
      memset64(0LL, (unsigned __int64)v2, v8);
  }
  else
  {
    v4 = operator new(0x80uLL);
    v5 = *(void **)(a1 + 24);
    v6 = (__int64)(*(_QWORD *)(a1 + 40) - (_QWORD)v5) >> 3;
    if ( v6 )
    {
      v10 = 8 * v6;
      Block = v5;
      if ( (unsigned __int64)(8 * v6) >= 0x1000 )
      {
        std::_Adjust_manually_vector_aligned(&Block, &v10);
        v5 = Block;
      }
      operator delete(v5);
    }
    *(_QWORD *)(a1 + 24) = v4;
    v7 = v4 + 16;
    *(_QWORD *)(a1 + 32) = v4 + 16;
    *(_QWORD *)(a1 + 40) = v4 + 16;
    while ( v4 != v7 )
      *v4++ = v3;
  }
  return a1;
}
