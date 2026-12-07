/*
 * XREFs of ?GetEndpointCharacteristics@CEndpointCharacteristicsCache@@UEAAJPEBGHHPEAPEAVCEndpointCharacteristics@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_ForceSanitizationOfEndpointId@@@details@wil@@QEAA_NXZ
 *     ?GetEndpointCharacteristics_sanitizedId@CEndpointCharacteristicsCache@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HHPEAPEAVCEndpointCharacteristics@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CEndpointCharacteristicsCache::GetEndpointCharacteristics(
        CEndpointCharacteristicsCache *this,
        unsigned __int16 *a2,
        int a3,
        int a4,
        struct CEndpointCharacteristics **a5)
{
  void **v8; // rcx
  void **v9; // rdi
  void **v10; // rcx
  void **v11; // rsi
  void **v12; // rbx
  unsigned int EndpointCharacteristics_sanitizedId; // ebx
  const char *v14; // r9
  const struct std::nothrow_t *v15; // rdx
  void *v16; // r8
  __int64 result; // rax
  void *v18[3]; // [rsp+38h] [rbp-50h] BYREF
  unsigned __int64 v19; // [rsp+50h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  try
  {
    std::wstring::wstring((char **)v18, a2);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_ForceSanitizationOfEndpointId>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_ForceSanitizationOfEndpointId>::GetImpl'::`2'::impl) )
    {
      v8 = v18;
      if ( v19 > 7 )
      {
        v8 = (void **)v18[0];
      }
      if ( (unsigned int)GetClassFromEndpointId((__int64)v8) != 3 )
      {
        v9 = v18;
        if ( v19 > 7 )
        {
          v9 = (void **)v18[0];
        }
        v10 = v18;
        if ( v19 > 7 )
        {
          v10 = (void **)v18[0];
        }
        v11 = (void **)((char *)v10 + 2 * (__int64)v18[2]);
        v12 = v18;
        if ( v19 > 7 )
        {
          v12 = (void **)v18[0];
        }
        while ( v12 != v11 )
        {
          *(_WORD *)v9 = _o_towlower(*(unsigned __int16 *)v12);
          v12 = (void **)((char *)v12 + 2);
          v9 = (void **)((char *)v9 + 2);
        }
      }
    }
    EndpointCharacteristics_sanitizedId = CEndpointCharacteristicsCache::GetEndpointCharacteristics_sanitizedId(
                                            (__int64)this,
                                            (wchar_t *)v18,
                                            a3,
                                            a4,
                                            a5);
    if ( v19 > 7 )
    {
      v15 = (const struct std::nothrow_t *)(2 * v19 + 2);
      v16 = v18[0];
      if ( (unsigned __int64)v15 >= 0x1000 )
      {
        v15 = (const struct std::nothrow_t *)(2 * v19 + 41);
        v16 = (void *)*((_QWORD *)v18[0] - 1);
        if ( (unsigned __int64)((char *)v18[0] - (char *)v16 - 8) > 0x1F )
        {
          _invoke_watson(0LL, 0LL, 0LL, 0, 0LL);
        }
      }
      operator delete(v16, v15);
    }
    result = EndpointCharacteristics_sanitizedId;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1493,
                           (unsigned int)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
                           v14);
  }
  return result;
}
