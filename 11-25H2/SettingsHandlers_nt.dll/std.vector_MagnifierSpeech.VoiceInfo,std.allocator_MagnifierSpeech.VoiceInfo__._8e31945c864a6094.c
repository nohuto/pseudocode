/*
 * XREFs of ??$_Emplace_reallocate@UVoiceInfo@MagnifierSpeech@@@?$vector@UVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@AEAAPEAUVoiceInfo@MagnifierSpeech@@QEAU23@$$QEAU23@@Z
 * Callers:
 *     ?AppendVoice@MagnifierSpeech@@YAXAEAV?$vector@UVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@UVoiceInfo@1@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Uninitialized_move@PEAUVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@YAPEAUVoiceInfo@MagnifierSpeech@@QEAU12@0PEAU12@AEAV?$allocator@UVoiceInfo@MagnifierSpeech@@@0@@Z
 *     ??0VoiceInfo@MagnifierSpeech@@QEAA@$$QEAU01@@Z
 *     ?_Calculate_growth@?$vector@UVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@AEBA_K_K@Z
 *     ?_Change_array@?$vector@UVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@AEAAXQEAUVoiceInfo@MagnifierSpeech@@_K1@Z
 *     ?_Throw_bad_array_new_length@std@@YAXXZ
 *     ?_Xlength@?$vector@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@CAXXZ
 */

__int64 __fastcall std::vector<MagnifierSpeech::VoiceInfo>::_Emplace_reallocate<MagnifierSpeech::VoiceInfo>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // rsi
  __int64 v6; // rax
  __int64 v7; // r12
  unsigned __int64 v8; // rax
  __int64 v9; // r14
  unsigned __int64 v10; // r10
  void **v11; // rbx
  __int64 v12; // rsi
  __int64 v13; // rdx
  void **v14; // r8
  __int64 v15; // rcx

  v5 = (a2 - *a1) / 104;
  v6 = 0x4EC4EC4EC4EC4EC5LL * ((a1[1] - *a1) >> 3);
  if ( v6 == 0x276276276276276LL )
  {
    std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>::_Xlength();
  }
  v7 = v6 + 1;
  v8 = std::vector<MagnifierSpeech::VoiceInfo>::_Calculate_growth(a1, v6 + 1);
  v9 = v8;
  if ( v8 > v10 )
  {
    std::_Throw_bad_array_new_length();
  }
  v11 = (void **)std::_Allocate<16,std::_Default_allocate_traits,0>(104 * v8);
  v12 = (__int64)&v11[13 * v5];
  MagnifierSpeech::VoiceInfo::VoiceInfo(v12, a3);
  v13 = a1[1];
  v14 = v11;
  v15 = *a1;
  if ( a2 != v13 )
  {
    std::_Uninitialized_move<MagnifierSpeech::VoiceInfo *>(v15, a2, v11);
    v14 = (void **)(v12 + 104);
    v13 = a1[1];
    v15 = a2;
  }
  std::_Uninitialized_move<MagnifierSpeech::VoiceInfo *>(v15, v13, v14);
  std::vector<MagnifierSpeech::VoiceInfo>::_Change_array((__int64)a1, (__int64)v11, v7, v9);
  return v12;
}
