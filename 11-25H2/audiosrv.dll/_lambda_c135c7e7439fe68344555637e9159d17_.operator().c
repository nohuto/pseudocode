/*
 * XREFs of _lambda_c135c7e7439fe68344555637e9159d17_::operator()
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_c135c7e7439fe68344555637e9159d17__long_SystemEffectDescriptor___SystemEffectChainDescriptor___::_Do_call
 * Callees:
 *     ??A?$span@VCAudioSignalProcessingModeArray@@$0?0@gsl@@QEBAAEAVCAudioSignalProcessingModeArray@@_K@Z
 *     ?Add@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAHAEBU_GUID@@@Z
 *     ?Find@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEBAHAEBU_GUID@@@Z
 *     ?GetDelayedAECInsertionPolicy@EffectPolicy@@SAJPEAVEffectPack@@PEAUIPropertyStore@@PEAVSystemEffectDescriptor@@U_GUID@@PEAW4INBOX_AEC_INSERTION_POLICY@@AEAU_AEC_POLICY_RESULTS@@@Z
 *     ?IsInterleavedLoopbackSupported@CEndpointCharacteristics@@QEAAHXZ
 *     ?LogAecEffectPolicyInsertion@@YAXPEBU_tlgProvider_t@@AEBU_AEC_POLICY_RESULTS@@PEBGU_GUID@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?PersistAECPolicy@CEndpointCharacteristics@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@AEBU_tagpropertykey@@PEBU_AEC_POLICY_RESULTS@@@Z
 *     ?Remove@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAHAEBU_GUID@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateEffectsInOverridingChain@SystemEffectDescriptor@@QEAAJPEAVSystemEffectChainDescriptor@@IPEBU_GUID@@W4SED_APOPLACEMENT@@W4ConnectorSupportsMode@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_b5d2e7512e0cec9d80c41e9eebd2b3f7_::operator()
 *     _lambda_e14f3e19bcc637b124e623d61c2a7031_::operator()
 */

__int64 __fastcall lambda_c135c7e7439fe68344555637e9159d17_::operator()(
        __int64 *a1,
        int *a2,
        SystemEffectChainDescriptor *a3)
{
  __int64 v4; // rax
  int DelayedAECInsertionPolicy; // ebx
  BYTE *pData; // r15
  __int64 v9; // r14
  __int64 v10; // rax
  struct EffectPack *v11; // rcx
  int v12; // ebx
  GUID *v13; // rax
  unsigned __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  int updated; // r14d
  int v21; // ebx
  int v22; // ebx
  __int64 v23; // r13
  unsigned __int64 v24; // rbx
  __int64 v25; // rax
  int v26; // eax
  __int64 v27; // rax
  struct _GUID *v28; // rax
  __int64 v29; // rax
  __int64 v30; // rbx
  unsigned __int64 *v31; // r13
  __int64 v32; // rax
  struct _GUID *v33; // rax
  __int64 v34; // rax
  int v35; // eax
  struct _GUID *v36; // rax
  __int64 v37; // rbx
  enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 v38; // edi
  struct _GUID v39; // xmm0
  int v40; // [rsp+30h] [rbp-50h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-48h] BYREF
  SystemEffectChainDescriptor *v42; // [rsp+50h] [rbp-30h]
  struct _GUID v43; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v40 = 0;
  v4 = *a1;
  memset(&pvar, 0, sizeof(pvar));
  v42 = a3;
  DelayedAECInsertionPolicy = (*(__int64 (__fastcall **)(_QWORD, __int64 *, PROPVARIANT *))(**(_QWORD **)(*(_QWORD *)(v4 + 1584) + 72LL)
                                                                                          + 40LL))(
                                *(_QWORD *)(*(_QWORD *)(v4 + 1584) + 72LL),
                                a1 + 1,
                                &pvar);
  if ( DelayedAECInsertionPolicy < 0 )
  {
    goto LABEL_37;
  }
  pData = pvar.bstrblobVal.pData;
  if ( pvar.vt != 65 || pvar.lVal != 68 || *pvar.cal.pElems != 5 )
  {
    goto LABEL_36;
  }
  v9 = *a1;
  v10 = *(_QWORD *)(*a1 + 1584);
  v11 = (struct EffectPack *)*a1;
  v43 = (struct _GUID)*((_OWORD *)a1 + 6);
  DelayedAECInsertionPolicy = EffectPolicy::GetDelayedAECInsertionPolicy(
                                v11,
                                *(struct IPropertyStore **)(v10 + 72),
                                (struct SystemEffectDescriptor *)a2,
                                &v43,
                                (enum INBOX_AEC_INSERTION_POLICY *)&v40,
                                (struct _AEC_POLICY_RESULTS *)pvar.bstrblobVal.pData);
  if ( DelayedAECInsertionPolicy < 0 )
  {
LABEL_6:
    PropVariantClear(&pvar);
    goto LABEL_37;
  }
  v12 = v40;
  if ( v40 == 2 )
  {
    if ( *((_DWORD *)a1 + 28) != 3
      || (unsigned int)CEndpointCharacteristics::IsInterleavedLoopbackSupported(*(CEndpointCharacteristics **)(v9 + 1584)) )
    {
      v13 = &GUID_73fb9979_623f_41a6_bf1c_ba817c519c4f;
    }
    else
    {
      v13 = &GUID_7ecead6d_6452_4ded_b567_7bb9947d7669;
    }
  }
  else
  {
    v13 = &GUID_f82eff51_99fa_4393_a31d_6d5d9f3972c3;
  }
  v14 = *((int *)a1 + 28);
  v43 = *v13;
  v15 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[]((unsigned __int64 *)(v9 + 1712), v14);
  if ( (unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(
                       v15,
                       &GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf) == -1 )
  {
    if ( !v12 )
    {
      goto LABEL_34;
    }
    updated = lambda_e14f3e19bcc637b124e623d61c2a7031_::operator()((int *)a1 + 30, v16, v17, v18);
    if ( updated < 0 )
    {
LABEL_16:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3414LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)(unsigned int)updated);
      return (unsigned int)updated;
    }
  }
  if ( v12 )
  {
    v21 = v12 - 1;
    if ( v21 )
    {
      v22 = v21 - 1;
      if ( v22 )
      {
        if ( v22 == 1 )
        {
          v23 = *a1;
          v24 = *((int *)a1 + 28);
          v25 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[]((unsigned __int64 *)(*a1 + 1712), v24);
          v26 = ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(v25, a1 + 12);
          updated = SystemEffectDescriptor::UpdateEffectsInOverridingChain(
                      (__int64)a2,
                      v42,
                      1u,
                      (__int64)&v43,
                      1,
                      v26 != -1);
          if ( updated < 0 )
          {
            PropVariantClear(&pvar);
            goto LABEL_16;
          }
          v27 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[]((unsigned __int64 *)(v23 + 1984), v24);
          if ( (unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(v27, a1 + 12) != -1 )
          {
            v28 = (struct _GUID *)gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](
                                    (unsigned __int64 *)(v23 + 1712),
                                    v24);
            if ( !(unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Add(v28, (_OWORD *)a1 + 6) )
            {
LABEL_25:
              DelayedAECInsertionPolicy = -2147024882;
              goto LABEL_37;
            }
            v29 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[]((unsigned __int64 *)(v23 + 1984), v24);
            ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Remove(v29, a1 + 12);
          }
          goto LABEL_34;
        }
LABEL_36:
        PropVariantClear(&pvar);
        DelayedAECInsertionPolicy = -2147418113;
        goto LABEL_37;
      }
    }
    DelayedAECInsertionPolicy = SystemEffectDescriptor::UpdateEffectsInOverridingChain(
                                  (__int64)a2,
                                  a3,
                                  1u,
                                  (__int64)&v43,
                                  2,
                                  0);
    if ( DelayedAECInsertionPolicy < 0 )
    {
      goto LABEL_6;
    }
    v30 = *a1;
    v31 = (unsigned __int64 *)(*a1 + 1712);
    v32 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](v31, a2[12]);
    if ( (unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(v32, a1 + 12) != -1 )
    {
      v33 = (struct _GUID *)gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](
                              (unsigned __int64 *)(v30 + 1984),
                              *((int *)a1 + 28));
      if ( !(unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Add(v33, (_OWORD *)a1 + 6) )
      {
        goto LABEL_25;
      }
      v34 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](v31, a2[12]);
      ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Remove(v34, a1 + 12);
    }
    if ( *((_DWORD *)pData + 16) == 8 )
    {
      v35 = *(_DWORD *)(v30 + 2112);
      if ( v35 )
      {
        *(_DWORD *)(v30 + 2112) = v35 - 1;
        *((_DWORD *)v42 + 4) = 1;
      }
    }
  }
LABEL_34:
  v36 = lambda_b5d2e7512e0cec9d80c41e9eebd2b3f7_::operator()((__int64)(a1 + 19), &v43);
  v37 = *a1;
  v38 = *((_DWORD *)a1 + 28);
  v39 = *v36;
  v43 = (struct _GUID)*((_OWORD *)a1 + 6);
  *(struct _GUID *)(pData + 44) = v39;
  LogAecEffectPolicyInsertion(
    *(const struct _tlgProvider_t **)(v37 + 2120),
    (const struct _AEC_POLICY_RESULTS *)pData,
    *(const unsigned __int16 **)(*(_QWORD *)(v37 + 1584) + 48LL),
    &v43,
    v38);
  DelayedAECInsertionPolicy = CEndpointCharacteristics::PersistAECPolicy(
                                *(CEndpointCharacteristics **)(v37 + 1584),
                                v38,
                                (const struct _tagpropertykey *)(a1 + 1),
                                (const struct _AEC_POLICY_RESULTS *)pData);
  PropVariantClear(&pvar);
  if ( DelayedAECInsertionPolicy >= 0 )
  {
    return 0LL;
  }
LABEL_37:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    3414LL,
    (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
    (const char *)(unsigned int)DelayedAECInsertionPolicy);
  return (unsigned int)DelayedAECInsertionPolicy;
}
