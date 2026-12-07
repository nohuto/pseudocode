/*
 * XREFs of ?SetInvokeVerbs@CRegistryVerbArray@@QEAAXQEBQEBGI@Z
 * Callers:
 *     ?SetInvokeVerbs@CRegistryVerbsContextMenu@@UEAAJQEBQEBGI@Z
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEAV10@AEAV?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@@Z
 *     ??$_Emplace_reallocate@AEAPEBG@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@QEAV21@AEAPEBG@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?reserve@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAX_K@Z
 *     __security_check_cookie
 */

void __fastcall CRegistryVerbArray::SetInvokeVerbs(
        CRegistryVerbArray *this,
        const unsigned __int16 *const *a2,
        unsigned int a3)
{
  unsigned __int64 v3; // rsi
  __int64 v6; // rdx
  const char *v7; // r9
  const unsigned __int16 *const *v8; // rsi
  unsigned __int16 *v9; // rdx
  unsigned __int16 *v10; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = a3;
  try
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs>::GetImpl'::`2'::impl);
    v6 = *((_QWORD *)this + 6);
    if ( *((_QWORD *)this + 5) != v6 )
    {
      std::_Destroy_range<std::allocator<std::wstring>>(*((_QWORD *)this + 5), v6);
      *((_QWORD *)this + 6) = *((_QWORD *)this + 5);
    }
    std::vector<std::wstring>::reserve((_QWORD *)this + 5, v3);
    v8 = &a2[v3];
    while ( a2 != v8 )
    {
      v9 = (unsigned __int16 *)*a2;
      v10 = v9;
      if ( v9 && *v9 )
      {
        if ( *((_QWORD *)this + 6) == *((_QWORD *)this + 7) )
        {
          std::vector<std::wstring>::_Emplace_reallocate<unsigned short const * &>(
            (_QWORD *)this + 5,
            *((_QWORD **)this + 6),
            &v10);
        }
        else
        {
          std::wstring::wstring(*((char ***)this + 6), v9);
          *((_QWORD *)this + 6) += 32LL;
        }
      }
      ++a2;
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x73,
      (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\registryverbarray.cpp",
      v7);
  }
}
