/*
 * XREFs of ?ApplySharedVoiceList@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJV?$vector@UVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@@Z @ 0x1800D1E44
 * Callers:
 *     SystemSettings::DataModel::CMagnifierVoicesSetting::RefreshSharedVoicesAsync$_ResumeCoro$1 @ 0x1800D9060 (SystemSettings--DataModel--CMagnifierVoicesSetting--RefreshSharedVoicesAsync$_ResumeCoro$1.c)
 *     ?_RetrieveVoiceList@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800DC9D8 (-_RetrieveVoiceList@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800287A0 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800368C0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??0?$unordered_set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@XZ @ 0x18003BAA0 (--0-$unordered_set@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U-$hash@V-$basi.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18003FE74 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unordered_set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@XZ @ 0x180054ECC (--1-$unordered_set@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U-$hash@V-$basi.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180059E00 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18005E58C (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x18005E80C (memset_0.c)
 *     ??0?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEAA@$$QEAV01@@Z @ 0x1800756C0 (--0-$_Hash@V-$_Uset_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$_Uha.c)
 *     ??$_Destroy_range@V?$allocator@V?$unique_ptr@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@U?$default_delete@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@@std@@@std@@@std@@@std@@YAXPEAV?$unique_ptr@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@U?$default_delete@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@@std@@@0@QEAV10@AEAV?$allocator@V?$unique_ptr@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@U?$default_delete@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@@std@@@std@@@0@@Z @ 0x1800CD7CC (--$_Destroy_range@V-$allocator@V-$unique_ptr@USSpeechVoice@CMagnifierVoicesSetting@DataModel@Sys.c)
 *     ??$_Emplace_reallocate@V?$unique_ptr@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@U?$default_delete@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@@std@@@std@@@?$vector@V?$unique_ptr@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@U?$default_delete@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@@std@@@std@@V?$allocator@V?$unique_ptr@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@U?$default_delete@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@@std@@@std@@@2@@std@@AEAAPEAV?$unique_ptr@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@U?$default_delete@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@@std@@@1@QEAV21@$$QEAV21@@Z @ 0x1800CE024 (--$_Emplace_reallocate@V-$unique_ptr@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSetti.c)
 *     ??$emplace@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@_N@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1800CE5AC (--$emplace@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$_Hash@V-$_Uset_tr.c)
 *     ??1?$unique_ptr@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@U?$default_delete@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x1800CF9F0 (--1-$unique_ptr@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@U-$default_delet.c)
 *     ??4?$vector@UVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800D0438 (--4-$vector@UVoiceInfo@MagnifierSpeech@@V-$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@QEA.c)
 *     ?SetNeuralVoices@CMagnifierVoicesSingleton@DataModel@SystemSettings@@QEAAXV?$unordered_set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1800DAB94 (-SetNeuralVoices@CMagnifierVoicesSingleton@DataModel@SystemSettings@@QEAAXV-$unordered_set@V-$ba.c)
 *     ?_Tidy@?$vector@UVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@AEAAXXZ @ 0x1800DD144 (-_Tidy@-$vector@UVoiceInfo@MagnifierSpeech@@V-$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MVSS@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800DD668 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_MVSS@@@details@wil@@QEAA_NW4Repor.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::DataModel::CMagnifierVoicesSetting::ApplySharedVoiceList(
        RTL_SRWLOCK *a1,
        __int64 *a2)
{
  void *v4; // r14
  __int64 v5; // rdx
  int v6; // eax
  unsigned int v7; // r12d
  unsigned int v8; // edx
  void *v9; // r14
  const char *v10; // r9
  __int64 result; // rax
  _QWORD *v12; // rdx
  int v13; // eax
  unsigned int v14; // edx
  unsigned int v15; // edx
  void *v16; // r14
  char *v17; // rdi
  char *v18; // rbx
  __int64 v19; // r15
  int v20; // r12d
  __int64 v21; // rax
  void **p_Ptr; // rcx
  void *v23; // r14
  char *Ptr; // rax
  char *v25; // rax
  __int64 v26; // rcx
  int v27[4]; // [rsp+20h] [rbp-E8h] BYREF
  char *v28; // [rsp+30h] [rbp-D8h]
  __int64 v29; // [rsp+38h] [rbp-D0h]
  _QWORD v30[8]; // [rsp+40h] [rbp-C8h] BYREF
  char v31[16]; // [rsp+80h] [rbp-88h] BYREF
  _BYTE v32[120]; // [rsp+90h] [rbp-78h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]
  RTL_SRWLOCK *v35; // [rsp+120h] [rbp+18h] BYREF
  SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice *v36; // [rsp+128h] [rbp+20h] BYREF

  try
  {
    v20 = 0;
    LODWORD(v35) = 0;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_MVSS>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_MVSS>::GetImpl'::`2'::impl);
    *(_OWORD *)v27 = 0LL;
    v18 = 0LL;
    v28 = 0LL;
    std::unordered_set<std::wstring>::unordered_set<std::wstring>((unsigned __int64)v30);
    v19 = *a2;
    v21 = a2[1];
    v29 = v21;
    v17 = 0LL;
    while ( v19 != v21 )
    {
      v4 = operator new(0x50uLL);
      memset_0(v4, 0, 0x50uLL);
      *((_QWORD *)v4 + 4) = 0LL;
      *((_QWORD *)v4 + 5) = 0LL;
      *((_QWORD *)v4 + 6) = 0LL;
      *((_QWORD *)v4 + 7) = 0LL;
      *((_QWORD *)v4 + 8) = 0LL;
      v36 = (SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice *)v4;
      LODWORD(v35) = v20 | 1;
      v5 = v19 + 40;
      if ( *(_QWORD *)(v19 + 64) > 7uLL )
        v5 = *(_QWORD *)(v19 + 40);
      v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (__int64)v4,
             v5,
             0xFFFFFFFFFFFFFFFFuLL);
      v7 = v6;
      if ( v6 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x33E,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
          (const char *)(unsigned int)v6);
        std::unique_ptr<SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice>::~unique_ptr<SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice>(
          &v36,
          v8);
        std::unordered_set<std::wstring>::~unordered_set<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>,std::allocator<std::wstring>>((__int64)v30);
        v9 = *(void **)v27;
        if ( *(_QWORD *)v27 )
        {
          std::_Destroy_range<std::allocator<std::unique_ptr<SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice>>>(
            *(__int64 *)v27,
            (__int64)v17);
          std::_Deallocate<16,0>(v9, 8 * ((v18 - (_BYTE *)v9) >> 3));
        }
LABEL_8:
        std::vector<MagnifierSpeech::VoiceInfo>::_Tidy(a2);
        return v7;
      }
      v12 = (_QWORD *)(v19 + 72);
      if ( *(_QWORD *)(v19 + 96) > 7uLL )
        v12 = (_QWORD *)*v12;
      v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)v4 + 24,
              (__int64)v12,
              0xFFFFFFFFFFFFFFFFuLL);
      v7 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x33F,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
          (const char *)(unsigned int)v13);
        std::unique_ptr<SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice>::~unique_ptr<SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice>(
          &v36,
          v15);
        std::unordered_set<std::wstring>::~unordered_set<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>,std::allocator<std::wstring>>((__int64)v30);
        v16 = *(void **)v27;
        if ( *(_QWORD *)v27 )
        {
          std::_Destroy_range<std::allocator<std::unique_ptr<SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice>>>(
            *(__int64 *)v27,
            (__int64)v17);
          std::_Deallocate<16,0>(v16, 8 * ((v18 - (_BYTE *)v16) >> 3));
        }
        goto LABEL_8;
      }
      *((_BYTE *)v4 + 72) = 1;
      if ( v17 == v18 )
      {
        std::vector<std::unique_ptr<SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice>>::_Emplace_reallocate<std::unique_ptr<SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice>>(
          (__int64 *)v27,
          (__int64)v17,
          (__int64 *)&v36);
        v18 = v28;
        v17 = *(char **)&v27[2];
      }
      else
      {
        v36 = 0LL;
        *(_QWORD *)v17 = v4;
        v17 += 8;
        *(_QWORD *)&v27[2] = v17;
      }
      if ( !*(_DWORD *)v19 )
        std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring const &>(
          v30,
          (__int64)v31,
          (char *)(v19 + 40));
      std::unique_ptr<SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice>::~unique_ptr<SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice>(
        &v36,
        v14);
      v19 += 104LL;
      v20 = (int)v35;
      v21 = v29;
    }
    wil::AcquireSRWLockExclusive(&v35, a1 + 48);
    a1[36].Ptr = 0LL;
    p_Ptr = &a1[41].Ptr;
    if ( &a1[41] == (RTL_SRWLOCK *)v27 )
    {
      v23 = *(void **)v27;
    }
    else
    {
      v23 = *p_Ptr;
      *p_Ptr = *(void **)v27;
      *(_QWORD *)v27 = v23;
      Ptr = (char *)a1[42].Ptr;
      a1[42].Ptr = v17;
      v17 = Ptr;
      *(_QWORD *)&v27[2] = Ptr;
      v25 = (char *)a1[43].Ptr;
      a1[43].Ptr = v18;
      v18 = v25;
      v28 = v25;
    }
    std::vector<MagnifierSpeech::VoiceInfo>::operator=(&a1[44].Ptr, a2);
    std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>(
      (__int64)v32,
      (__int64)v30);
    SystemSettings::DataModel::CMagnifierVoicesSingleton::SetNeuralVoices(v26, v32);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v35);
    std::unordered_set<std::wstring>::~unordered_set<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>,std::allocator<std::wstring>>((__int64)v30);
    if ( v23 )
    {
      std::_Destroy_range<std::allocator<std::unique_ptr<SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice>>>(
        (__int64)v23,
        (__int64)v17);
      std::_Deallocate<16,0>(v23, 8 * ((v18 - (_BYTE *)v23) >> 3));
    }
    std::vector<MagnifierSpeech::VoiceInfo>::_Tidy(a2);
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(v35) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x34F,
                     (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
                     v10);
    std::vector<MagnifierSpeech::VoiceInfo>::_Tidy(a2);
    return (unsigned int)v35;
  }
  return result;
}
