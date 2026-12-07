/*
 * XREFs of ??0CAudioPumpDspResourceTracker@@QEAA@XZ
 * Callers:
 *     _dynamic_initializer_for__s_DspResourceTracker__
 * Callees:
 *     ??$emplace@AEBQEBGPEAVCAudioPumpDspResourceTracker@@@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$TokenManager@VCAudioPumpDspResourceTracker@@@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$TokenManager@VCAudioPumpDspResourceTracker@@@@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$TokenManager@VCAudioPumpDspResourceTracker@@@@@std@@@std@@@std@@@std@@_N@1@AEBQEBG$$QEAPEAVCAudioPumpDspResourceTracker@@@Z
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$TokenManager@VCAudioPumpDspResourceTracker@@@@@std@@@std@@@std@@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$TokenManager@VCAudioPumpDspResourceTracker@@@@@std@@@std@@@std@@@2@@Z
 */

// Hidden C++ exception states: #wind=4
CAudioPumpDspResourceTracker *__fastcall CAudioPumpDspResourceTracker::CAudioPumpDspResourceTracker(
        CAudioPumpDspResourceTracker *this)
{
  _QWORD *v1; // rax
  __int64 v2; // r8
  _QWORD v4[3]; // [rsp+20h] [rbp-18h] BYREF
  int *v5; // [rsp+40h] [rbp+8h] BYREF
  void *v6; // [rsp+48h] [rbp+10h]

  v5 = (int *)this;
  v6 = &s_DspResourceTracker;
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>(&s_DspResourceTracker);
  s_DspResourceTracker = &CAudioPumpDspResourceTracker::`vftable';
  stru_1801E96C0.Ptr = 0LL;
  v5 = &dword_1801E96C8;
  dword_1801E96C8 = 0;
  qword_1801E96D0 = 0LL;
  qword_1801E96D8 = 0LL;
  v1 = operator new(0x60uLL);
  *v1 = v1;
  v1[1] = v1;
  qword_1801E96D0 = (__int64)v1;
  xmmword_1801E96E0 = 0LL;
  qword_1801E96F0 = 0LL;
  qword_1801E96F8 = 7LL;
  qword_1801E9700 = 8LL;
  dword_1801E96C8 = 1065353216;
  std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,TokenManager<CAudioPumpDspResourceTracker>>>>>>>::_Assign_grow(
    (__int64)&xmmword_1801E96E0,
    0x10uLL,
    (unsigned __int64)v1);
  v5 = (int *)&s_DspResourceTracker;
  std::_Hash<std::_Umap_traits<std::wstring,TokenManager<CAudioPumpDspResourceTracker>,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,TokenManager<CAudioPumpDspResourceTracker>>>,0>>::emplace<unsigned short const * const &,CAudioPumpDspResourceTracker *>(
    &dword_1801E96C8,
    (__int64)v4,
    v2,
    (__int64 *)&v5);
  *(_DWORD *)(v4[0] + 80LL) = -1;
  return (CAudioPumpDspResourceTracker *)&s_DspResourceTracker;
}
