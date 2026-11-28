/*
 * XREFs of ?SetInvokeVerbs@CRegistryVerbArray@@QEAAXQEBQEBGI@Z @ 0x1801EE3F8
 * Callers:
 *     ?SetInvokeVerbs@CRegistryVerbsContextMenu@@UEAAJQEBQEBGI@Z @ 0x1803AE9E0 (-SetInvokeVerbs@CRegistryVerbsContextMenu@@UEAAJQEBQEBGI@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800ACBAC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?reserve@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAX_K@Z @ 0x1801EE4C4 (-reserve@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801EE5F4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ContextMenu_FilterIn_ea_1801EE5F4.c)
 *     ??$_Destroy_range@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEAV10@AEAV?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@@Z @ 0x18020DF80 (--$_Destroy_range@V-$allocator@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@st.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$_Emplace_reallocate@AEAPEBG@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@QEAV21@AEAPEBG@Z @ 0x1805C3050 (--$_Emplace_reallocate@AEAPEBG@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@.c)
 */

void __fastcall CRegistryVerbArray::SetInvokeVerbs(
        CRegistryVerbArray *this,
        const unsigned __int16 *const *a2,
        unsigned int a3)
{
  __int64 v3; // rsi
  const char *v6; // r9
  const unsigned __int16 *const *v7; // rsi
  unsigned __int16 *v8; // rdx
  unsigned __int16 *v9; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = a3;
  try
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs>::GetImpl'::`2'::impl);
    if ( *((_QWORD *)this + 5) != *((_QWORD *)this + 6) )
    {
      std::_Destroy_range<std::allocator<std::wstring>>(*((_QWORD *)this + 5));
      *((_QWORD *)this + 6) = *((_QWORD *)this + 5);
    }
    std::vector<std::wstring>::reserve((char *)this + 40, v3);
    v7 = &a2[v3];
    while ( a2 != v7 )
    {
      v8 = (unsigned __int16 *)*a2;
      v9 = v8;
      if ( v8 && *v8 )
      {
        if ( *((_QWORD *)this + 6) == *((_QWORD *)this + 7) )
        {
          std::vector<std::wstring>::_Emplace_reallocate<unsigned short const * &>(
            (char *)this + 40,
            *((_QWORD *)this + 6),
            &v9);
        }
        else
        {
          std::wstring::wstring(*((char ***)this + 6), v8);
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
      (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\registryverbarray.cpp",
      v6);
  }
}
