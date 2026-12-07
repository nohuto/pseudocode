/*
 * XREFs of ?GetEndpointCharacteristics@CEndpointCharacteristicsCache@@UEAAJPEBGHHPEAPEAVCEndpointCharacteristics@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Construct@$00PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXQEBG_K@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_ForceSanitizationOfEndpointId@@@details@wil@@QEAA_NXZ
 *     ?GetEndpointCharacteristics_sanitizedId@CEndpointCharacteristicsCache@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HHPEAPEAVCEndpointCharacteristics@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CEndpointCharacteristicsCache::GetEndpointCharacteristics(
        CEndpointCharacteristicsCache *this,
        const unsigned __int16 *a2,
        int a3,
        int a4,
        struct CEndpointCharacteristics **a5)
{
  unsigned __int64 v8; // r8
  __int128 *v9; // rcx
  __int128 *v10; // rdi
  __int128 *v11; // rcx
  unsigned __int16 *v12; // rsi
  unsigned __int16 *v13; // rbx
  unsigned int EndpointCharacteristics_sanitizedId; // ebx
  const char *v15; // r9
  const struct std::nothrow_t *v16; // rdx
  void *v17; // rcx
  __int64 result; // rax
  __int128 v19; // [rsp+38h] [rbp-50h] BYREF
  __int128 v20; // [rsp+48h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v19 = 0LL;
  v20 = 0LL;
  v8 = -1LL;
  do
  {
    ++v8;
  }
  while ( a2[v8] );
  try
  {
    std::wstring::_Construct<1,unsigned short const *>((char **)&v19, a2, v8);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_ForceSanitizationOfEndpointId>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_ForceSanitizationOfEndpointId>::GetImpl'::`2'::impl) )
    {
      v9 = &v19;
      if ( *((_QWORD *)&v20 + 1) > 7uLL )
      {
        v9 = (__int128 *)v19;
      }
      if ( (unsigned int)GetClassFromEndpointId((__int64)v9) != 3 )
      {
        v10 = &v19;
        if ( *((_QWORD *)&v20 + 1) > 7uLL )
        {
          v10 = (__int128 *)v19;
        }
        v11 = &v19;
        if ( *((_QWORD *)&v20 + 1) > 7uLL )
        {
          v11 = (__int128 *)v19;
        }
        v12 = (unsigned __int16 *)v11 + v20;
        v13 = (unsigned __int16 *)&v19;
        if ( *((_QWORD *)&v20 + 1) > 7uLL )
        {
          v13 = (unsigned __int16 *)v19;
        }
        while ( v13 != v12 )
        {
          *(_WORD *)v10 = _o_towlower(*v13++);
          v10 = (__int128 *)((char *)v10 + 2);
        }
      }
    }
    EndpointCharacteristics_sanitizedId = CEndpointCharacteristicsCache::GetEndpointCharacteristics_sanitizedId(
                                            (__int64)this,
                                            (__int64)&v19,
                                            a3,
                                            a4,
                                            a5);
    if ( *((_QWORD *)&v20 + 1) > 7uLL )
    {
      v16 = (const struct std::nothrow_t *)(2LL * *((_QWORD *)&v20 + 1) + 2);
      v17 = (void *)v19;
      if ( (unsigned __int64)v16 >= 0x1000 )
      {
        v16 = (const struct std::nothrow_t *)(2LL * *((_QWORD *)&v20 + 1) + 41);
        v17 = *(void **)(v19 - 8);
        if ( (unsigned __int64)(v19 - (_QWORD)v17 - 8) > 0x1F )
        {
          _o__invalid_parameter_noinfo_noreturn(v17, v16);
          __debugbreak();
        }
      }
      operator delete(v17, v16);
    }
    result = EndpointCharacteristics_sanitizedId;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x14D7,
                           (unsigned int)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
                           v15);
  }
  return result;
}
