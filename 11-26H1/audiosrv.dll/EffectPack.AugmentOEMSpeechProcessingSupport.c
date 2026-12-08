/*
 * XREFs of ?AugmentOEMSpeechProcessingSupport@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@@Z
 * Callers:
 *     ?AddOsProcessingModeSupport@EffectPack@@AEAAJXZ
 * Callees:
 *     ??A?$span@H$0?0@gsl@@QEBAAEAH_K@Z
 *     ??A?$span@VCAudioSignalProcessingModeArray@@$0?0@gsl@@QEBAAEAVCAudioSignalProcessingModeArray@@_K@Z
 *     ??A?$span@VSystemEffectDescriptor@@$0?0@gsl@@QEBAAEAVSystemEffectDescriptor@@_K@Z
 *     ?Add@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAHAEBU_GUID@@@Z
 *     ?CreateOverridingChain@SystemEffectDescriptor@@QEAAJU_GUID@@IPEBU2@W4SED_APOPLACEMENT@@W4ConnectorSupportsMode@@V?$function@$$A6AJPEAVSystemEffectDescriptor@@PEAVSystemEffectChainDescriptor@@@Z@std@@@Z
 *     ?Find@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEBAHAEBU_GUID@@@Z
 *     ?GetAECInsertionPolicy@EffectPolicy@@SAJPEAVEffectPack@@PEAUIPropertyStore@@PEAVSystemEffectDescriptor@@U_GUID@@PEAW4INBOX_AEC_INSERTION_POLICY@@AEAU_AEC_POLICY_RESULTS@@@Z
 *     ?IsConnectorModeSupported@EffectPack@@QEAAHW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@W4FXEnablementConsideration@@U_GUID@@@Z
 *     ?IsInterleavedLoopbackSupported@CEndpointCharacteristics@@QEAAHXZ
 *     ?LogAecEffectPolicyInsertion@@YAXPEBU_tlgProvider_t@@AEBU_AEC_POLICY_RESULTS@@PEBGU_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?PersistAECPolicy@CEndpointCharacteristics@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@AEBU_tagpropertykey@@PEBU_AEC_POLICY_RESULTS@@@Z
 *     ?Remove@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAHAEBU_GUID@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_aa98b00bee71d8174c5dd09b0aa4257e_::operator()
 *     _lambda_b5d2e7512e0cec9d80c41e9eebd2b3f7_::operator()
 *     memcmp_0
 *     memset_0
 *     std::_Global_new_std::_Func_impl_no_alloc__lambda_68362e5c940cad5d70924bd93a4e53c9__long_SystemEffectDescriptor___SystemEffectChainDescriptor_____lambda_68362e5c940cad5d70924bd93a4e53c9___
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall EffectPack::AugmentOEMSpeechProcessingSupport(
        EffectPack *this,
        enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 a2,
        struct _GUID *a3)
{
  unsigned __int64 v4; // r15
  struct _tagpropertykey *v6; // rax
  BOOL v7; // ecx
  _RTL_CRITICAL_SECTION *v8; // r12
  struct SystemEffectDescriptor *v9; // rax
  struct IPropertyStore *v10; // rdx
  int AECInsertionPolicy; // ebx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rdx
  int v16; // ebx
  GUID *v17; // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r9
  int v21; // r12d
  __int64 v22; // rdx
  SystemEffectDescriptor *v23; // rax
  int OverridingChain; // eax
  unsigned int v25; // r14d
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // r9
  SystemEffectDescriptor *v30; // rbx
  int IsConnectorModeSupported; // eax
  SystemEffectDescriptor *v32; // rbx
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 v35; // rax
  int v36; // eax
  SystemEffectDescriptor *v37; // rax
  __int64 v38; // r8
  __int64 v39; // r9
  __int64 v40; // rax
  __int64 v41; // rax
  __int64 v42; // r8
  __int64 v43; // r9
  __int64 v44; // rax
  int v45[4]; // [rsp+40h] [rbp-C0h] BYREF
  struct _GUID v46; // [rsp+50h] [rbp-B0h] BYREF
  __m256i v47; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v48[56]; // [rsp+80h] [rbp-80h] BYREF
  char *v49; // [rsp+B8h] [rbp-48h]
  struct _tagpropertykey v50; // [rsp+C0h] [rbp-40h] BYREF
  __m256i v51; // [rsp+D8h] [rbp-28h] BYREF
  _OWORD v52[2]; // [rsp+100h] [rbp+0h] BYREF
  __m256i v53; // [rsp+120h] [rbp+20h]
  int v54; // [rsp+140h] [rbp+40h]
  EffectPack *v55; // [rsp+150h] [rbp+50h] BYREF
  struct _tagpropertykey v56; // [rsp+158h] [rbp+58h]
  __int128 v57; // [rsp+16Ch] [rbp+6Ch]
  __int128 v58; // [rsp+17Ch] [rbp+7Ch]
  __m256i v59; // [rsp+18Ch] [rbp+8Ch]
  int v60; // [rsp+1ACh] [rbp+ACh]
  struct _GUID v61; // [rsp+1B0h] [rbp+B0h]
  int v62; // [rsp+1C0h] [rbp+C0h]
  __m256i v63; // [rsp+1C8h] [rbp+C8h]
  __m256i v64; // [rsp+1E8h] [rbp+E8h]
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+158h]

  v4 = a2;
  if ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 198) + 56LL))(*((_QWORD *)this + 198)) == 1 )
  {
    if ( (_DWORD)v4 == 3 )
    {
      v6 = (struct _tagpropertykey *)&PKEY_KeywordSpeechAecPolicyResults;
    }
    else
    {
      v7 = memcmp_0(a3, &GUID_fc1cfc9b_b9d6_4cfa_b5e0_4bb2166878b2, 0x10uLL) == 0;
      v6 = (struct _tagpropertykey *)&PKEY_SpeechAecPolicyResults;
      if ( !v7 )
      {
        v6 = (struct _tagpropertykey *)&PKEY_CommunicationsAecPolicyResults;
      }
    }
    v50 = *v6;
    v51.m256i_i64[0] = (__int64)this;
    v51.m256i_i32[2] = v4;
    *(struct _GUID *)((char *)&v51.m256i_u64[1] + 4) = *a3;
    v47.m256i_i32[0] = v4;
    *(_OWORD *)((char *)v47.m256i_i64 + 4) = *(_OWORD *)((char *)&v51.m256i_u64[1] + 4);
    v47.m256i_i64[3] = (__int64)this;
    v45[0] = 0;
    memset_0(v52, 255, 0x44uLL);
    LODWORD(v52[0]) = 5;
    v8 = (_RTL_CRITICAL_SECTION *)((char *)this + 1456);
    v9 = (struct SystemEffectDescriptor *)gsl::span<SystemEffectDescriptor,-1>::operator[](
                                            (_RTL_CRITICAL_SECTION *)((char *)this + 1456),
                                            v4);
    v46 = *a3;
    AECInsertionPolicy = EffectPolicy::GetAECInsertionPolicy(
                           this,
                           v10,
                           v9,
                           &v46,
                           (enum INBOX_AEC_INSERTION_POLICY *)v45,
                           (struct _AEC_POLICY_RESULTS *)v52);
    if ( AECInsertionPolicy < 0 )
    {
      v14 = 3215LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v14,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)(unsigned int)AECInsertionPolicy);
      return (unsigned int)AECInsertionPolicy;
    }
    v16 = v45[0];
    if ( v45[0] )
    {
      if ( v45[0] == 2 )
      {
        if ( (_DWORD)v4 != 3
          || (unsigned int)CEndpointCharacteristics::IsInterleavedLoopbackSupported(*((CEndpointCharacteristics **)this
                                                                                    + 198)) )
        {
          v17 = &GUID_73fb9979_623f_41a6_bf1c_ba817c519c4f;
        }
        else
        {
          v17 = &GUID_7ecead6d_6452_4ded_b567_7bb9947d7669;
        }
      }
      else
      {
        v17 = &GUID_f82eff51_99fa_4393_a31d_6d5d9f3972c3;
      }
      v46 = *v17;
      if ( *(_DWORD *)gsl::span<int,-1>::operator[]((unsigned __int64 *)this + 202, v4, v12, v13) )
      {
        v26 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[]((unsigned __int64 *)this + 214, v4, v19, v20);
        if ( (unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(
                             v26,
                             &GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf) == -1
          && v16 != 4 )
        {
          v21 = lambda_aa98b00bee71d8174c5dd09b0aa4257e_::operator()(v47.m256i_i32, v27, v28, v29);
          if ( v21 < 0 )
          {
            v22 = 3234LL;
            goto LABEL_19;
          }
          v8 = (_RTL_CRITICAL_SECTION *)((char *)this + 1456);
        }
        if ( v16 != 1 && v16 != 2 )
        {
          if ( v16 != 3 )
          {
            if ( v16 != 4 )
            {
              AECInsertionPolicy = -2147418113;
              v14 = 3357LL;
              goto LABEL_8;
            }
            v30 = (SystemEffectDescriptor *)gsl::span<SystemEffectDescriptor,-1>::operator[](v8, v4);
            *(_QWORD *)v45 = v48;
            v55 = this;
            v56 = v50;
            v57 = v52[0];
            v58 = v52[1];
            v59 = v53;
            v60 = v54;
            v61 = *a3;
            v62 = v4;
            v63 = v47;
            v64 = v51;
            v49 = 0LL;
            v49 = std::_Global_new_std::_Func_impl_no_alloc__lambda_68362e5c940cad5d70924bd93a4e53c9__long_SystemEffectDescriptor___SystemEffectChainDescriptor_____lambda_68362e5c940cad5d70924bd93a4e53c9___(&v55);
            v46 = *a3;
            *(struct _GUID *)v47.m256i_i8 = v46;
            IsConnectorModeSupported = EffectPack::IsConnectorModeSupported(this, (unsigned int)v4, 0LL, &v46);
            AECInsertionPolicy = SystemEffectDescriptor::CreateOverridingChain(
                                   v30,
                                   &v47,
                                   0,
                                   0LL,
                                   1,
                                   IsConnectorModeSupported != 0,
                                   (__int64)v48);
            if ( AECInsertionPolicy < 0 )
            {
              v14 = 3353LL;
              goto LABEL_8;
            }
            goto LABEL_44;
          }
          v32 = (SystemEffectDescriptor *)gsl::span<SystemEffectDescriptor,-1>::operator[](v8, v4);
          v49 = 0LL;
          v35 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[]((unsigned __int64 *)this + 214, v4, v33, v34);
          *(struct _GUID *)v47.m256i_i8 = *a3;
          v36 = ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(v35, a3);
          AECInsertionPolicy = SystemEffectDescriptor::CreateOverridingChain(
                                 v32,
                                 &v47,
                                 1u,
                                 (__int64)&v46,
                                 1,
                                 v36 != -1,
                                 (__int64)v48);
          if ( AECInsertionPolicy < 0 )
          {
            v14 = 3241LL;
            goto LABEL_8;
          }
LABEL_43:
          *(struct _GUID *)((char *)&v53.m256i_u64[1] + 4) = *lambda_b5d2e7512e0cec9d80c41e9eebd2b3f7_::operator()(
                                                                (__int64)&v51,
                                                                (struct _GUID *)&v47,
                                                                v12,
                                                                v13);
LABEL_44:
          *(struct _GUID *)v47.m256i_i8 = *a3;
          LogAecEffectPolicyInsertion(
            *((const struct _tlgProvider_t **)this + 265),
            (const struct _AEC_POLICY_RESULTS *)v52,
            *(const unsigned __int16 **)(*((_QWORD *)this + 198) + 48LL),
            (struct _GUID *)&v47,
            (enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001)v4);
          AECInsertionPolicy = CEndpointCharacteristics::PersistAECPolicy(
                                 *((CEndpointCharacteristics **)this + 198),
                                 (enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001)v4,
                                 &v50,
                                 (const struct _AEC_POLICY_RESULTS *)v52);
          if ( AECInsertionPolicy < 0 )
          {
            v14 = 3372LL;
            goto LABEL_8;
          }
          return 0LL;
        }
        v37 = (SystemEffectDescriptor *)gsl::span<SystemEffectDescriptor,-1>::operator[](v8, v4);
        v49 = 0LL;
        *(struct _GUID *)v47.m256i_i8 = *a3;
        v21 = SystemEffectDescriptor::CreateOverridingChain(v37, &v47, 1u, (__int64)&v46, 2, 0, (__int64)v48);
        if ( v21 < 0 )
        {
          v22 = 3247LL;
          goto LABEL_19;
        }
        v40 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[]((unsigned __int64 *)this + 214, v4, v38, v39);
        if ( (unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(v40, a3) != -1 )
        {
          v41 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[]((unsigned __int64 *)this + 248, v4, v12, v13);
          if ( !(unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Add(v41, a3) )
          {
            AECInsertionPolicy = -2147024882;
            v14 = 3251LL;
            goto LABEL_8;
          }
          v44 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[]((unsigned __int64 *)this + 214, v4, v42, v43);
          ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Remove(v44, a3);
        }
      }
      else
      {
        v21 = lambda_aa98b00bee71d8174c5dd09b0aa4257e_::operator()(v47.m256i_i32, v18, v19, v20);
        if ( v21 < 0 )
        {
          v22 = 3226LL;
LABEL_19:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v22,
            (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
            (const char *)(unsigned int)v21);
          return (unsigned int)v21;
        }
        v23 = (SystemEffectDescriptor *)gsl::span<SystemEffectDescriptor,-1>::operator[](
                                          (_RTL_CRITICAL_SECTION *)((char *)this + 1456),
                                          v4);
        v49 = 0LL;
        *(struct _GUID *)v45 = *a3;
        OverridingChain = SystemEffectDescriptor::CreateOverridingChain(v23, v45, 1u, (__int64)&v46, 2, 0, (__int64)v48);
        v25 = OverridingChain;
        if ( OverridingChain < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            3227LL,
            (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
            (const char *)(unsigned int)OverridingChain);
          return v25;
        }
      }
    }
    if ( (v16 & 0xFFFFFFFB) == 0 )
    {
      goto LABEL_44;
    }
    goto LABEL_43;
  }
  return 0LL;
}
