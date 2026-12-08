/*
 * XREFs of ?AugmentOEMSpeechProcessingSupport@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@@Z
 * Callers:
 *     ?AddOsProcessingModeSupport@EffectPack@@AEAAJXZ
 * Callees:
 *     ??$LogAecEffectPolicy@$07@@YAXPEBU_tlgProvider_t@@AEBU_AEC_POLICY_RESULTS@@PEBGU_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ??$LogAecEffectPolicy@$0EAAAAAAAAAAI@@@YAXPEBU_tlgProvider_t@@AEBU_AEC_POLICY_RESULTS@@PEBGU_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ??A?$span@H$0?0@gsl@@QEBAAEAH_K@Z
 *     ??A?$span@VCAudioSignalProcessingModeArray@@$0?0@gsl@@QEBAAEAVCAudioSignalProcessingModeArray@@_K@Z
 *     ??A?$span@VSystemEffectDescriptor@@$0?0@gsl@@QEBAAEAVSystemEffectDescriptor@@_K@Z
 *     ?Add@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAHAEBU_GUID@@@Z
 *     ?CreateOverridingChain@SystemEffectDescriptor@@QEAAJU_GUID@@IPEBU2@W4SED_APOPLACEMENT@@W4ConnectorSupportsMode@@V?$function@$$A6AJPEAVSystemEffectDescriptor@@PEAVSystemEffectChainDescriptor@@@Z@std@@@Z
 *     ?Find@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEBAHAEBU_GUID@@@Z
 *     ?GetAECInsertionPolicy@EffectPolicy@@SAJPEAVEffectPack@@PEAUIPropertyStore@@PEAVSystemEffectDescriptor@@U_GUID@@PEAW4INBOX_AEC_INSERTION_POLICY@@AEAU_AEC_POLICY_RESULTS@@@Z
 *     ?IsConnectorModeSupported@EffectPack@@QEAAHW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@W4FXEnablementConsideration@@U_GUID@@@Z
 *     ?IsInterleavedLoopbackSupported@CEndpointCharacteristics@@QEAAHXZ
 *     ?PersistAECPolicy@CEndpointCharacteristics@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@AEBU_tagpropertykey@@PEBU_AEC_POLICY_RESULTS@@@Z
 *     ?Remove@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAHAEBU_GUID@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_b5d2e7512e0cec9d80c41e9eebd2b3f7_::operator()
 *     _lambda_c135c7e7439fe68344555637e9159d17_::_lambda_c135c7e7439fe68344555637e9159d17_
 *     _lambda_e14f3e19bcc637b124e623d61c2a7031_::_lambda_e14f3e19bcc637b124e623d61c2a7031_
 *     _lambda_e14f3e19bcc637b124e623d61c2a7031_::operator()
 *     memset_0
 *     std::function_long___cdecl(SystemEffectDescriptor___SystemEffectChainDescriptor__)_::function_long___cdecl(SystemEffectDescriptor___SystemEffectChainDescriptor__)___lambda_c135c7e7439fe68344555637e9159d17__0_
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall EffectPack::AugmentOEMSpeechProcessingSupport(
        EffectPack *this,
        enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 a2,
        struct _GUID *a3)
{
  unsigned __int64 v4; // r15
  struct _tagpropertykey *v6; // rcx
  __int64 v7; // rcx
  BOOL v8; // eax
  unsigned __int64 *v9; // r12
  __int64 v10; // r8
  __int64 v11; // r9
  struct SystemEffectDescriptor *v12; // rax
  struct IPropertyStore *v13; // rdx
  int AECInsertionPolicy; // ebx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rdx
  int v19; // ebx
  GUID *v20; // rax
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // r8
  __int64 v25; // r9
  int v26; // r12d
  __int64 v27; // rdx
  SystemEffectDescriptor *v28; // rax
  int v29; // eax
  unsigned int v30; // edi
  __int64 v31; // rax
  __int64 v32; // rdx
  __int64 v33; // r8
  __int64 v34; // r9
  SystemEffectDescriptor *v35; // rdi
  _OWORD *v36; // rax
  __int64 v37; // rbx
  int IsConnectorModeSupported; // eax
  SystemEffectDescriptor *v39; // rbx
  __int64 v40; // rax
  int v41; // eax
  SystemEffectDescriptor *v42; // rax
  __int64 v43; // rax
  struct _GUID *v44; // rax
  __int64 v45; // rax
  const WCHAR *v46; // r8
  _DWORD *v47; // rcx
  struct _GUID v48; // [rsp+40h] [rbp-C0h] BYREF
  struct _GUID v49; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v50[64]; // [rsp+60h] [rbp-A0h] BYREF
  int v51[4]; // [rsp+A0h] [rbp-60h] BYREF
  int v52[14]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v53; // [rsp+E8h] [rbp-18h]
  struct _tagpropertykey v54; // [rsp+F0h] [rbp-10h] BYREF
  EffectPack *v55; // [rsp+108h] [rbp+8h] BYREF
  int v56; // [rsp+110h] [rbp+10h]
  struct _GUID v57; // [rsp+114h] [rbp+14h]
  int v58[11]; // [rsp+130h] [rbp+30h] BYREF
  struct _GUID v59; // [rsp+15Ch] [rbp+5Ch]
  int v60; // [rsp+16Ch] [rbp+6Ch]
  _BYTE v61[192]; // [rsp+180h] [rbp+80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+188h]

  v4 = a2;
  v49.Data1 = a2;
  if ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 198) + 56LL))(*((_QWORD *)this + 198)) == 1 )
  {
    if ( (_DWORD)v4 == 3 )
    {
      v6 = (struct _tagpropertykey *)&PKEY_KeywordSpeechAecPolicyResults;
    }
    else
    {
      v7 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&GUID_fc1cfc9b_b9d6_4cfa_b5e0_4bb2166878b2.Data1;
      if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&GUID_fc1cfc9b_b9d6_4cfa_b5e0_4bb2166878b2.Data1 )
      {
        v7 = *(_QWORD *)a3->Data4 - *(_QWORD *)GUID_fc1cfc9b_b9d6_4cfa_b5e0_4bb2166878b2.Data4;
      }
      v8 = v7 == 0;
      v6 = (struct _tagpropertykey *)&PKEY_SpeechAecPolicyResults;
      if ( !v8 )
      {
        v6 = (struct _tagpropertykey *)&PKEY_CommunicationsAecPolicyResults;
      }
    }
    v54 = *v6;
    v55 = this;
    v56 = v4;
    v57 = *a3;
    lambda_e14f3e19bcc637b124e623d61c2a7031_::_lambda_e14f3e19bcc637b124e623d61c2a7031_(
      (__int64)v52,
      &v49,
      (__int128 *)a3,
      (__int64)this);
    v51[0] = 0;
    memset_0(v58, 255, 0x44uLL);
    v58[0] = 5;
    v9 = (unsigned __int64 *)((char *)this + 1456);
    v12 = (struct SystemEffectDescriptor *)gsl::span<SystemEffectDescriptor,-1>::operator[](
                                             (unsigned __int64 *)this + 182,
                                             v4,
                                             v10,
                                             v11);
    v48 = *a3;
    AECInsertionPolicy = EffectPolicy::GetAECInsertionPolicy(
                           this,
                           v13,
                           v12,
                           &v48,
                           (enum INBOX_AEC_INSERTION_POLICY *)v51,
                           (struct _AEC_POLICY_RESULTS *)v58);
    if ( AECInsertionPolicy < 0 )
    {
      v17 = 3276LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v17,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)(unsigned int)AECInsertionPolicy);
      return (unsigned int)AECInsertionPolicy;
    }
    v19 = v51[0];
    if ( v51[0] )
    {
      if ( v51[0] == 2 )
      {
        if ( (_DWORD)v4 != 3
          || (unsigned int)CEndpointCharacteristics::IsInterleavedLoopbackSupported(*((CEndpointCharacteristics **)this
                                                                                    + 198)) )
        {
          v20 = &GUID_73fb9979_623f_41a6_bf1c_ba817c519c4f;
        }
        else
        {
          v20 = &GUID_7ecead6d_6452_4ded_b567_7bb9947d7669;
        }
      }
      else
      {
        v20 = &GUID_f82eff51_99fa_4393_a31d_6d5d9f3972c3;
      }
      *(GUID *)v51 = *v20;
      if ( *(_DWORD *)gsl::span<int,-1>::operator[]((unsigned __int64 *)this + 202, v4, v15, v16) )
      {
        v31 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[]((unsigned __int64 *)this + 214, v4);
        if ( (unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(
                             v31,
                             &GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf) == -1
          && v19 != 4 )
        {
          v26 = lambda_e14f3e19bcc637b124e623d61c2a7031_::operator()(v52, v32, v33, v34);
          if ( v26 < 0 )
          {
            v27 = 3295LL;
            goto LABEL_21;
          }
          v9 = (unsigned __int64 *)((char *)this + 1456);
        }
        if ( v19 != 1 && v19 != 2 )
        {
          if ( v19 != 3 )
          {
            if ( v19 != 4 )
            {
              AECInsertionPolicy = -2147418113;
              v17 = 3418LL;
              goto LABEL_10;
            }
            v35 = (SystemEffectDescriptor *)gsl::span<SystemEffectDescriptor,-1>::operator[](v9, v4, v33, v34);
            *(_QWORD *)v51 = v50;
            v36 = (_OWORD *)lambda_c135c7e7439fe68344555637e9159d17_::_lambda_c135c7e7439fe68344555637e9159d17_(
                              (__int64)v61,
                              (__int64)this,
                              &v54,
                              (__int64)v58,
                              a3,
                              &v49,
                              v52,
                              &v55);
            v37 = std::function_long___cdecl_SystemEffectDescriptor___SystemEffectChainDescriptor____::function_long___cdecl_SystemEffectDescriptor___SystemEffectChainDescriptor______lambda_c135c7e7439fe68344555637e9159d17__0_(
                    (__int64)v50,
                    v36);
            v48 = *a3;
            v49 = v48;
            IsConnectorModeSupported = EffectPack::IsConnectorModeSupported(this, (unsigned int)v4, 0LL, &v48);
            AECInsertionPolicy = SystemEffectDescriptor::CreateOverridingChain(
                                   v35,
                                   &v49,
                                   0,
                                   0LL,
                                   1u,
                                   IsConnectorModeSupported != 0,
                                   v37);
            if ( AECInsertionPolicy < 0 )
            {
              v17 = 3414LL;
              goto LABEL_10;
            }
            goto LABEL_46;
          }
          v39 = (SystemEffectDescriptor *)gsl::span<SystemEffectDescriptor,-1>::operator[](v9, v4, v33, v34);
          v53 = 0LL;
          v40 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[]((unsigned __int64 *)this + 214, v4);
          v48 = *a3;
          v41 = ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(v40, a3);
          AECInsertionPolicy = SystemEffectDescriptor::CreateOverridingChain(
                                 v39,
                                 &v48,
                                 1u,
                                 (__int64)v51,
                                 1u,
                                 v41 != -1,
                                 (__int64)v52);
          if ( AECInsertionPolicy < 0 )
          {
            v17 = 3302LL;
            goto LABEL_10;
          }
LABEL_45:
          v59 = *lambda_b5d2e7512e0cec9d80c41e9eebd2b3f7_::operator()((__int64)&v55, &v48);
LABEL_46:
          v46 = *(const WCHAR **)(*((_QWORD *)this + 198) + 48LL);
          v47 = (_DWORD *)*((_QWORD *)this + 265);
          v48 = *a3;
          if ( v60 == 4 )
          {
            LogAecEffectPolicy<8>(v47, (__int64)v58, (__int64)v46, (__int64)&v48, v4);
          }
          else
          {
            LogAecEffectPolicy<70368744177672>((__int64)v47, v58, v46, (__int64)&v48, v4);
          }
          AECInsertionPolicy = CEndpointCharacteristics::PersistAECPolicy(
                                 *((CEndpointCharacteristics **)this + 198),
                                 (enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001)v4,
                                 &v54,
                                 (const struct _AEC_POLICY_RESULTS *)v58);
          if ( AECInsertionPolicy < 0 )
          {
            v17 = 3433LL;
            goto LABEL_10;
          }
          return 0LL;
        }
        v42 = (SystemEffectDescriptor *)gsl::span<SystemEffectDescriptor,-1>::operator[](v9, v4, v33, v34);
        v53 = 0LL;
        v48 = *a3;
        v26 = SystemEffectDescriptor::CreateOverridingChain(v42, &v48, 1u, (__int64)v51, 2u, 0, (__int64)v52);
        if ( v26 < 0 )
        {
          v27 = 3308LL;
          goto LABEL_21;
        }
        v43 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[]((unsigned __int64 *)this + 214, v4);
        if ( (unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(v43, a3) != -1 )
        {
          v44 = (struct _GUID *)gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](
                                  (unsigned __int64 *)this + 248,
                                  v4);
          if ( !(unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Add(v44, a3) )
          {
            AECInsertionPolicy = -2147024882;
            v17 = 3312LL;
            goto LABEL_10;
          }
          v45 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[]((unsigned __int64 *)this + 214, v4);
          ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Remove(v45, a3);
        }
      }
      else
      {
        v26 = lambda_e14f3e19bcc637b124e623d61c2a7031_::operator()(v52, v21, v22, v23);
        if ( v26 < 0 )
        {
          v27 = 3287LL;
LABEL_21:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v27,
            (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
            (const char *)(unsigned int)v26);
          return (unsigned int)v26;
        }
        v28 = (SystemEffectDescriptor *)gsl::span<SystemEffectDescriptor,-1>::operator[](
                                          (unsigned __int64 *)this + 182,
                                          v4,
                                          v24,
                                          v25);
        v53 = 0LL;
        v48 = *a3;
        v29 = SystemEffectDescriptor::CreateOverridingChain(v28, &v48, 1u, (__int64)v51, 2u, 0, (__int64)v52);
        v30 = v29;
        if ( v29 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            3288LL,
            (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
            (const char *)(unsigned int)v29);
          return v30;
        }
      }
    }
    if ( (v19 & 0xFFFFFFFB) == 0 )
    {
      goto LABEL_46;
    }
    goto LABEL_45;
  }
  return 0LL;
}
