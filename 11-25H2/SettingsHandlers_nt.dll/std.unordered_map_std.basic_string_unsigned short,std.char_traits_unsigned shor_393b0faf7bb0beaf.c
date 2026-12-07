/*
 * XREFs of ??1?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAA@XZ
 * Callers:
 *     ??1BrailleDriverSettings@Accessibility@SystemSettings@@QEAA@XZ
 *     ??1CBrailleLogicSingleton@Accessibility@SystemSettings@@UEAA@XZ
 *     ?QueryVoicePackages@AddVoicesSingleton@Speech@SystemSettings@@AEAAJXZ
 *     ?UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ
 *     _SystemSettings::Accessibility::BrailleDriverSettings::UpdateBrailleDrivers_::_1_::dtor$2
 *     _SystemSettings::Accessibility::CBrailleLogicSingleton::CBrailleLogicSingleton_::_1_::dtor$12
 *     _SystemSettings::Accessibility::CBrailleLogicSingleton::CBrailleLogicSingleton_::_1_::dtor$9
 *     _SystemSettings::Speech::AddVoicesSingleton::QueryVoicePackages_::_1_::dtor$4
 *     _SystemSettings::Speech::AddVoicesSingleton::QueryVoicePackages_::_1_::dtor$5
 * Callees:
 *     ??$_Freenode@V?$allocator@U?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAX@std@@@1@PEAU01@@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z
 */

void __fastcall std::unordered_map<std::wstring,std::wstring>::~unordered_map<std::wstring,std::wstring>(__int64 *a1)
{
  void *v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // rcx
  _QWORD *v5; // rdx
  _QWORD *v6; // rbx
  unsigned __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  void *Block; // [rsp+38h] [rbp+10h] BYREF

  v2 = (void *)a1[3];
  if ( v2 )
  {
    v3 = a1[5] - (_QWORD)v2;
    Block = v2;
    v7 = v3 & 0xFFFFFFFFFFFFFFF8uLL;
    if ( (v3 & 0xFFFFFFFFFFFFFFF8uLL) >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v7);
      v2 = Block;
    }
    operator delete(v2);
    a1[3] = 0LL;
    a1[4] = 0LL;
    a1[5] = 0LL;
  }
  v4 = a1[1];
  **(_QWORD **)(v4 + 8) = 0LL;
  v5 = *(_QWORD **)v4;
  if ( *(_QWORD *)v4 )
  {
    do
    {
      v6 = (_QWORD *)*v5;
      std::_List_node<std::pair<std::wstring const,std::wstring>,void *>::_Freenode<std::allocator<std::_List_node<std::pair<std::wstring const,std::wstring>,void *>>>(
        v4,
        (__int64)v5);
      v5 = v6;
    }
    while ( v6 );
  }
  operator delete((void *)a1[1]);
}
