/*
 * XREFs of _lambda_68362e5c940cad5d70924bd93a4e53c9_::operator()
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_68362e5c940cad5d70924bd93a4e53c9__long_SystemEffectDescriptor___SystemEffectChainDescriptor___::_Do_call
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
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_aa98b00bee71d8174c5dd09b0aa4257e_::operator()
 *     _lambda_b5d2e7512e0cec9d80c41e9eebd2b3f7_::operator()
 */

__int64 __fastcall lambda_68362e5c940cad5d70924bd93a4e53c9_::operator()(
        struct _GUID *a1,
        enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 *a2,
        void **a3)
{
  __int64 v3; // rax
  int DelayedAECInsertionPolicy; // edi
  BYTE *pData; // r12
  struct EffectPack *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // esi
  struct _GUID *v14; // r14
  GUID *v15; // rax
  unsigned __int64 Data1; // rdx
  unsigned __int64 *v17; // rcx
  __int64 v18; // rax
  struct _GUID *v19; // r15
  enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 *v20; // rdi
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  int v24; // esi
  int v25; // esi
  __int64 v26; // rax
  int v27; // eax
  int updated; // esi
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // r8
  __int64 v34; // r9
  int v35; // ebx
  __int64 v36; // rax
  enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 *v37; // r14
  __int64 v38; // r8
  __int64 v39; // r9
  __int64 v40; // rax
  __int64 v41; // rax
  __int64 v42; // r8
  __int64 v43; // r9
  __int64 v44; // rax
  int v45; // eax
  __int64 v46; // r8
  const struct _tlgProvider_t *v47; // rcx
  enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 v48; // [rsp+20h] [rbp-40h]
  struct _GUID v49; // [rsp+30h] [rbp-30h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  int v52; // [rsp+A0h] [rbp+40h] BYREF
  enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 *v53; // [rsp+A8h] [rbp+48h]
  void **v54; // [rsp+B0h] [rbp+50h]

  v54 = a3;
  v53 = a2;
  v52 = 0;
  v3 = *(_QWORD *)&a1->Data1;
  memset(&pvar, 0, sizeof(pvar));
  DelayedAECInsertionPolicy = (*(__int64 (__fastcall **)(_QWORD, unsigned __int8 *, PROPVARIANT *))(**(_QWORD **)(*(_QWORD *)(v3 + 1584) + 72LL)
                                                                                                  + 40LL))(
                                *(_QWORD *)(*(_QWORD *)(v3 + 1584) + 72LL),
                                a1->Data4,
                                &pvar);
  if ( DelayedAECInsertionPolicy < 0 )
  {
    goto LABEL_2;
  }
  pData = pvar.bstrblobVal.pData;
  if ( pvar.vt != 65 || pvar.lVal != 68 || *pvar.cal.pElems != 5 )
  {
    goto LABEL_37;
  }
  v9 = *(struct EffectPack **)&a1->Data1;
  v10 = *(_QWORD *)(*(_QWORD *)&a1->Data1 + 1584LL);
  v49 = a1[6];
  DelayedAECInsertionPolicy = EffectPolicy::GetDelayedAECInsertionPolicy(
                                v9,
                                *(struct IPropertyStore **)(v10 + 72),
                                a2,
                                &v49,
                                (enum INBOX_AEC_INSERTION_POLICY *)&v52,
                                (struct _AEC_POLICY_RESULTS *)pvar.bstrblobVal.pData);
  if ( DelayedAECInsertionPolicy < 0 )
  {
    PropVariantClear(&pvar);
LABEL_2:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3353LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)(unsigned int)DelayedAECInsertionPolicy);
    return (unsigned int)DelayedAECInsertionPolicy;
  }
  v13 = v52;
  v14 = a1 + 7;
  if ( v52 == 2 )
  {
    if ( v14->Data1 != 3
      || (unsigned int)CEndpointCharacteristics::IsInterleavedLoopbackSupported(*(CEndpointCharacteristics **)(*(_QWORD *)&a1->Data1 + 1584LL)) )
    {
      v15 = &GUID_73fb9979_623f_41a6_bf1c_ba817c519c4f;
    }
    else
    {
      v15 = &GUID_7ecead6d_6452_4ded_b567_7bb9947d7669;
    }
  }
  else
  {
    v15 = &GUID_f82eff51_99fa_4393_a31d_6d5d9f3972c3;
  }
  Data1 = (int)v14->Data1;
  v17 = (unsigned __int64 *)(*(_QWORD *)&a1->Data1 + 1712LL);
  v49 = *v15;
  v18 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](v17, Data1, v11, v12);
  v19 = a1 + 6;
  v20 = (enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 *)&a1[7];
  if ( (unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(
                       v18,
                       &GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf) == -1 )
  {
    if ( !v13 )
    {
      goto LABEL_35;
    }
    DelayedAECInsertionPolicy = lambda_aa98b00bee71d8174c5dd09b0aa4257e_::operator()((int *)a1[7].Data4, v21, v22, v23);
    if ( DelayedAECInsertionPolicy < 0 )
    {
      goto LABEL_2;
    }
    v20 = (enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 *)&a1[7];
  }
  if ( v13 )
  {
    v24 = v13 - 1;
    if ( v24 )
    {
      v25 = v24 - 1;
      if ( v25 )
      {
        if ( v25 == 1 )
        {
          v26 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](
                  (unsigned __int64 *)(*(_QWORD *)&a1->Data1 + 1712LL),
                  (int)v14->Data1,
                  v22,
                  v23);
          v27 = ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(v26, &a1[6].Data1);
          updated = SystemEffectDescriptor::UpdateEffectsInOverridingChain(
                      (__int64)v53,
                      v54,
                      1u,
                      (__int64)&v49,
                      1,
                      v27 != -1);
          if ( updated >= 0 )
          {
            v31 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](
                    (unsigned __int64 *)(*(_QWORD *)&a1->Data1 + 1984LL),
                    (int)v14->Data1,
                    v29,
                    v30);
            if ( (unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(v31, v19) != -1 )
            {
              v32 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](
                      (unsigned __int64 *)(*(_QWORD *)&a1->Data1 + 1712LL),
                      *(int *)v20,
                      v22,
                      v23);
              if ( !(unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Add(v32, v19) )
              {
LABEL_25:
                v35 = -2147024882;
                goto LABEL_38;
              }
              v36 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](
                      (unsigned __int64 *)(*(_QWORD *)&a1->Data1 + 1984LL),
                      *(int *)v20,
                      v33,
                      v34);
              ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Remove(v36, &a1[6].Data1);
              v20 = (enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 *)&a1[7];
            }
            goto LABEL_35;
          }
LABEL_28:
          PropVariantClear(&pvar);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            3353LL,
            (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
            (const char *)(unsigned int)updated);
          return (unsigned int)updated;
        }
LABEL_37:
        PropVariantClear(&pvar);
        v35 = -2147418113;
        goto LABEL_38;
      }
    }
    v37 = v53;
    updated = SystemEffectDescriptor::UpdateEffectsInOverridingChain((__int64)v53, v54, 1u, (__int64)&v49, 2, 0);
    if ( updated < 0 )
    {
      goto LABEL_28;
    }
    v40 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](
            (unsigned __int64 *)(*(_QWORD *)&a1->Data1 + 1712LL),
            *((int *)v37 + 12),
            v38,
            v39);
    if ( (unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Find(v40, v19) != -1 )
    {
      v41 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](
              (unsigned __int64 *)(*(_QWORD *)&a1->Data1 + 1984LL),
              *(int *)v20,
              v22,
              v23);
      if ( !(unsigned int)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Add(v41, v19) )
      {
        goto LABEL_25;
      }
      v44 = gsl::span<CAudioSignalProcessingModeArray,-1>::operator[](
              (unsigned __int64 *)(*(_QWORD *)&a1->Data1 + 1712LL),
              *((int *)v37 + 12),
              v42,
              v43);
      ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::Remove(v44, &a1[6].Data1);
      v20 = (enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 *)&a1[7];
    }
    if ( *((_DWORD *)pData + 16) == 8 )
    {
      v45 = *(_DWORD *)(*(_QWORD *)&a1->Data1 + 2112LL);
      if ( v45 )
      {
        *(_DWORD *)(*(_QWORD *)&a1->Data1 + 2112LL) = v45 - 1;
        *((_DWORD *)v54 + 4) = 1;
      }
    }
  }
LABEL_35:
  *(struct _GUID *)(pData + 44) = *lambda_b5d2e7512e0cec9d80c41e9eebd2b3f7_::operator()(
                                     (__int64)a1[9].Data4,
                                     &v49,
                                     v22,
                                     v23);
  v48 = a1[7].Data1;
  v46 = *(_QWORD *)(*(_QWORD *)&a1->Data1 + 1584LL);
  v47 = *(const struct _tlgProvider_t **)(*(_QWORD *)&a1->Data1 + 2120LL);
  v49 = a1[6];
  LogAecEffectPolicyInsertion(
    v47,
    (const struct _AEC_POLICY_RESULTS *)pData,
    *(const unsigned __int16 **)(v46 + 48),
    &v49,
    v48);
  v35 = CEndpointCharacteristics::PersistAECPolicy(
          *(CEndpointCharacteristics **)(*(_QWORD *)&a1->Data1 + 1584LL),
          *v20,
          (const struct _tagpropertykey *)a1->Data4,
          (const struct _AEC_POLICY_RESULTS *)pData);
  PropVariantClear(&pvar);
  if ( v35 >= 0 )
  {
    return 0LL;
  }
LABEL_38:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    3353LL,
    (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
    (const char *)(unsigned int)v35);
  return (unsigned int)v35;
}
