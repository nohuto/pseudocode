/*
 * XREFs of ?AddEffectPackConfigurationIfApplicable@CEndpointCharacteristics@@QEAAJAEAV?$shared_ptr@$$CBUEffectPackConfiguration@@@std@@PEA_N@Z
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_6ce6f5b5c48dd15f085b9d66d99ef51d__long_CEndpointCharacteristics___::_Do_call
 *     std::_Func_impl_no_alloc__lambda_9c91384c0692fbb0a23d5e4f7048f590__long_std::shared_ptr_EffectPackConfiguration_const___&_::_Do_call
 * Callees:
 *     ??$emplace_back@AEAV?$shared_ptr@VEffectPack@@@std@@@?$vector@V?$shared_ptr@VEffectPack@@@std@@V?$allocator@V?$shared_ptr@VEffectPack@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@VEffectPack@@@1@AEAV21@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?CreateInstanceFromConfiguration@EffectPack@@SAJAEAV?$shared_ptr@$$CBUEffectPackConfiguration@@@std@@PEAVCEndpointCharacteristics@@PEBU_tlgProvider_t@@AEAV?$shared_ptr@VEffectPack@@@3@@Z
 *     ?IsEffectPackConfigurationApplicableToEndpoint@CEndpointCharacteristics@@AEAAJAEAV?$shared_ptr@$$CBUEffectPackConfiguration@@@std@@PEA_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     memcmp_0
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CEndpointCharacteristics::AddEffectPackConfigurationIfApplicable(__int64 a1, __int64 *a2, _BYTE *a3)
{
  int IsEffectPackConfigurationApplicableToEndpoint; // eax
  const char *v7; // r9
  unsigned int v8; // ebx
  __int64 result; // rax
  int InstanceFromConfiguration; // eax
  unsigned int v11; // ebx
  std::_Ref_count_base *v12; // r14
  std::_Ref_count_base **v13; // rdx
  std::_Ref_count_base *v14; // rbx
  int v15; // [rsp+20h] [rbp-48h] BYREF
  _RTL_CRITICAL_SECTION *v16; // [rsp+28h] [rbp-40h] BYREF
  std::_Ref_count_base *v17[2]; // [rsp+30h] [rbp-38h] BYREF
  __int128 Buf1; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( a3 )
  {
    *a3 = 0;
  }
  LOBYTE(v15) = 0;
  try
  {
    IsEffectPackConfigurationApplicableToEndpoint = CEndpointCharacteristics::IsEffectPackConfigurationApplicableToEndpoint(
                                                      (CEndpointCharacteristics *)a1,
                                                      a2,
                                                      &v15);
    v8 = IsEffectPackConfigurationApplicableToEndpoint;
    if ( IsEffectPackConfigurationApplicableToEndpoint >= 0 )
    {
      if ( (_BYTE)v15 )
      {
        *(_OWORD *)v17 = 0LL;
        InstanceFromConfiguration = EffectPack::CreateInstanceFromConfiguration(a2, a1, *(_QWORD *)(a1 + 8288), v17);
        v11 = InstanceFromConfiguration;
        if ( InstanceFromConfiguration >= 0 )
        {
          v12 = v17[0];
          Buf1 = *(_OWORD *)*((_QWORD *)v17[0] + 196);
          if ( !memcmp_0(&Buf1, &CLSID_VOCAAudioEffectPackID, 0x10uLL) )
          {
            *((_BYTE *)v12 + 1592) = 1;
          }
          EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 320));
          v16 = (_RTL_CRITICAL_SECTION *)(a1 + 320);
          v13 = *(std::_Ref_count_base ***)(a1 + 360);
          if ( v13 == *(std::_Ref_count_base ***)(a1 + 368) )
          {
LABEL_19:
            std::vector<std::shared_ptr<EffectPack>>::emplace_back<std::shared_ptr<EffectPack> &>(
              (char **)(a1 + 360),
              v17);
            v14 = v17[1];
          }
          else
          {
            Buf1 = *(_OWORD *)*((_QWORD *)v12 + 196);
            while ( __PAIR128__(
                      _mm_srli_si128(*(__m128i *)*((_QWORD *)*v13 + 196), 8).m128i_u64[0],
                      **((_QWORD **)*v13 + 196)) != Buf1 )
            {
              v13 += 2;
              if ( v13 == *(std::_Ref_count_base ***)(a1 + 368) )
              {
                goto LABEL_19;
              }
            }
            *v13 = v12;
            v14 = v13[1];
            v13[1] = v17[1];
          }
          if ( a3 )
          {
            *a3 = 1;
          }
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v16);
          if ( v14 )
          {
            std::_Ref_count_base::_Decref(v14);
          }
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1414LL,
            (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
            (const char *)(unsigned int)InstanceFromConfiguration);
          if ( v17[1] )
          {
            std::_Ref_count_base::_Decref(v17[1]);
          }
          result = v11;
        }
      }
      else
      {
        result = 0LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1404LL,
        (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
        (const char *)(unsigned int)IsEffectPackConfigurationApplicableToEndpoint);
      result = v8;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x5AF,
                           (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
                           v7);
  }
  return result;
}
