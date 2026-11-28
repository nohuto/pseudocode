/*
 * XREFs of ?Enumerate@VoiceList@MagnifierSpeech@@SAJAEAV?$vector@UVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@@Z @ 0x1800D3524
 * Callers:
 *     SystemSettings::DataModel::CMagnifierVoicesSetting::RefreshSharedVoicesAsync$_ResumeCoro$1 @ 0x1800D9060 (SystemSettings--DataModel--CMagnifierVoicesSetting--RefreshSharedVoicesAsync$_ResumeCoro$1.c)
 *     ?_RetrieveVoiceList@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800DC9D8 (-_RetrieveVoiceList@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DA6C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$vector@UVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800D0438 (--4-$vector@UVoiceInfo@MagnifierSpeech@@V-$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@QEA.c)
 *     ?MergeProviderVoices@MagnifierSpeech@@YAXAEAV?$vector@UVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@AEBV23@V23@W4VoiceKind@1@_N@Z @ 0x1800D82A4 (-MergeProviderVoices@MagnifierSpeech@@YAXAEAV-$vector@UVoiceInfo@MagnifierSpeech@@V-$allocator@U.c)
 *     ?_Tidy@?$vector@UVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@AEAAXXZ @ 0x1800DD144 (-_Tidy@-$vector@UVoiceInfo@MagnifierSpeech@@V-$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MVSS@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800DD668 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_MVSS@@@details@wil@@QEAA_NW4Repor.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall MagnifierSpeech::VoiceList::Enumerate(_QWORD *a1)
{
  unsigned int v2; // ebx
  __int64 *i; // rdi
  int v4; // eax
  signed int v5; // esi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax
  __int128 v10; // [rsp+30h] [rbp-A8h] BYREF
  __int64 v11; // [rsp+40h] [rbp-98h]
  __int128 v12; // [rsp+50h] [rbp-88h] BYREF
  __int64 v13; // [rsp+60h] [rbp-78h]
  _QWORD v14[3]; // [rsp+68h] [rbp-70h] BYREF
  int v15; // [rsp+80h] [rbp-58h] BYREF
  __int64 (__fastcall *v16)(__int64); // [rsp+88h] [rbp-50h]
  int v17; // [rsp+90h] [rbp-48h]
  __int64 (__fastcall *v18)(_QWORD *); // [rsp+98h] [rbp-40h]
  int v19; // [rsp+A0h] [rbp-38h]
  __int64 (__fastcall *v20)(_QWORD *); // [rsp+A8h] [rbp-30h]
  __int64 v21; // [rsp+B0h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MVSS>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_MVSS>::GetImpl'::`2'::impl);
  v12 = 0LL;
  v13 = 0LL;
  v2 = 0;
  v15 = 0;
  v16 = MagnifierSpeech::VoiceList::AppendNeuralVoices;
  v17 = 1;
  v18 = MagnifierSpeech::VoiceList::AppendOneCoreVoices;
  v19 = 2;
  v20 = MagnifierSpeech::VoiceList::AppendLegacyVoices;
  for ( i = (__int64 *)&v15; i != &v21; i += 2 )
  {
    v10 = 0LL;
    v11 = 0LL;
    v4 = ((__int64 (__fastcall *)(__int128 *))i[1])(&v10);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        49LL,
        (__int64)"OneCore\\Internal\\OneCore\\Priv_Sdk\\Inc\\accessibletech\\MagnifierVoiceList.h",
        (const char *)(unsigned int)v4);
      v2 = v5;
    }
    v6 = v11;
    v11 = 0LL;
    v7 = *((_QWORD *)&v10 + 1);
    v8 = v10;
    v10 = 0uLL;
    v14[0] = v8;
    v14[1] = v7;
    v14[2] = v6;
    MagnifierSpeech::MergeProviderVoices((unsigned int)&v12, (_DWORD)a1, (unsigned int)v14, *(_DWORD *)i, v5 >= 0);
    std::vector<MagnifierSpeech::VoiceInfo>::_Tidy(&v10);
  }
  if ( (_QWORD)v12 == *((_QWORD *)&v12 + 1) && (v2 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x39,
      (__int64)"OneCore\\Internal\\OneCore\\Priv_Sdk\\Inc\\accessibletech\\MagnifierVoiceList.h",
      (const char *)v2);
    std::vector<MagnifierSpeech::VoiceInfo>::_Tidy(&v12);
    return v2;
  }
  else
  {
    std::vector<MagnifierSpeech::VoiceInfo>::operator=(a1, &v12);
    std::vector<MagnifierSpeech::VoiceInfo>::_Tidy(&v12);
    return v2 >> 31;
  }
}
