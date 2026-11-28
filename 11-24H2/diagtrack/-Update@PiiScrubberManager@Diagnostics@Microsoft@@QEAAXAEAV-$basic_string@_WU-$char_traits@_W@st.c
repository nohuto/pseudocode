/*
 * XREFs of ?Update@PiiScrubberManager@Diagnostics@Microsoft@@QEAAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x1800484C4
 * Callers:
 *     ?PiiScrubbing@UtcJsonEtwReader@@AEAA_NAEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18016FA2C (-PiiScrubbing@UtcJsonEtwReader@@AEAA_NAEBUFieldInfo@JsonEventReaderBase@@V-$span@$$CBW4byte@gsl@.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800158EC (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ @ 0x18003D400 (-GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800404DC (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??$SafeAddInplace@_K@Math@Utils@Diagnostics@Microsoft@@SA_KAEA_K_K@Z @ 0x180048798 (--$SafeAddInplace@_K@Math@Utils@Diagnostics@Microsoft@@SA_KAEA_K_K@Z.c)
 *     ?IsReportingEnabled@PiiScrubberManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800487BC (-IsReportingEnabled@PiiScrubberManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?DoMatch@PiiScrubberManager@Diagnostics@Microsoft@@AEAA_NAEAV?$unique_ptr@VIPrivacyGuardPattern@Diagnostics@Microsoft@@U?$default_delete@VIPrivacyGuardPattern@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800487E0 (-DoMatch@PiiScrubberManager@Diagnostics@Microsoft@@AEAA_NAEAV-$unique_ptr@VIPrivacyGuardPattern@.c)
 *     ?ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x180048820 (-ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x180048850 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?GetPiiScrubbingMode@PiiScrubberManager@Diagnostics@Microsoft@@QEBA?AVPiiScrubbingMode@23@XZ @ 0x180053168 (-GetPiiScrubbingMode@PiiScrubberManager@Diagnostics@Microsoft@@QEBA-AVPiiScrubbingMode@23@XZ.c)
 *     ?IsReplacementEnabled@PiiScrubberManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180054E9C (-IsReplacementEnabled@PiiScrubberManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$_Try_emplace@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_KU?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@PEAX@std@@_N@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x180181378 (--$_Try_emplace@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$$V@-$map@V-.c)
 *     ??$_Emplace_one_at_back@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEBV21@@Z @ 0x1801F9E98 (--$_Emplace_one_at_back@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$v.c)
 *     ?DoScrub@PiiScrubberManager@Diagnostics@Microsoft@@AEAAXAEAV?$unique_ptr@VIPrivacyGuardPattern@Diagnostics@Microsoft@@U?$default_delete@VIPrivacyGuardPattern@Diagnostics@Microsoft@@@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1802D8F50 (-DoScrub@PiiScrubberManager@Diagnostics@Microsoft@@AEAAXAEAV-$unique_ptr@VIPrivacyGuardPattern@D.c)
 */

// Hidden C++ exception states: #wind=2
int __fastcall Microsoft::Diagnostics::PiiScrubberManager::Update(
        Microsoft::Diagnostics::PiiScrubberManager *this,
        __int64 a2,
        __int64 a3)
{
  _BYTE *PiiScrubbingMode; // rax
  __int64 v7; // rax
  __int64 v8; // r13
  __int64 *v9; // rbx
  unsigned __int64 CurrentThreadCycleTime; // r12
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // r8
  const char *v17; // r9
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // r13
  __int64 v20; // r12
  struct _Mtx_internal_imp_t *v21; // rbx
  _QWORD *v22; // rax
  __int64 v23; // rax
  __int64 v24; // rcx
  _QWORD *v25; // rax
  __int64 v26; // rcx
  _QWORD *v27; // rax
  __int64 v28; // rcx
  __int128 v30; // [rsp+28h] [rbp-49h] BYREF
  __int64 v31; // [rsp+38h] [rbp-39h] BYREF
  __int128 v32; // [rsp+48h] [rbp-29h]
  __int128 v33; // [rsp+58h] [rbp-19h]
  char *v34; // [rsp+68h] [rbp-9h]
  char v35; // [rsp+70h] [rbp-1h]
  _BYTE v36[16]; // [rsp+98h] [rbp+27h] BYREF
  struct Microsoft::Diagnostics::UsageAnalyzer *UsageAnalyzer; // [rsp+F0h] [rbp+7Fh] BYREF

  PiiScrubbingMode = (_BYTE *)Microsoft::Diagnostics::PiiScrubberManager::GetPiiScrubbingMode(this, &UsageAnalyzer);
  if ( *PiiScrubbingMode )
  {
    v34 = (char *)this + 8;
    std::_Mutex_base::lock((Microsoft::Diagnostics::PiiScrubberManager *)((char *)this + 8));
    v35 = 1;
    v7 = **((_QWORD **)this + 5);
    v31 = v7;
    while ( !*(_BYTE *)(v7 + 25) )
    {
      v8 = v7 + 32;
      v9 = (__int64 *)(v7 + 64);
      CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
      v11 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v8);
      if ( ((unsigned __int8)std::_Traits_equal<std::char_traits<wchar_t>>(v11, *(_QWORD *)(v8 + 16), L"UserName", 8LL)
         || (v12 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v8),
             (unsigned __int8)std::_Traits_equal<std::char_traits<wchar_t>>(
                                v12,
                                *(_QWORD *)(v8 + 16),
                                L"DeviceName",
                                10LL)))
        && (v23 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a2),
            v24 = *(_QWORD *)(a2 + 16),
            *(_QWORD *)&v32 = v23,
            *((_QWORD *)&v32 + 1) = v24,
            v30 = v32,
            (unsigned __int8)Microsoft::Diagnostics::PiiScrubberManager::DoMatch(v24, v9, &v30)) )
      {
        if ( a3 && Microsoft::Diagnostics::PiiScrubberManager::IsReportingEnabled(this) )
          std::vector<std::wstring>::_Emplace_one_at_back<std::wstring const &>(a3, *v9 + 8);
        if ( Microsoft::Diagnostics::PiiScrubberManager::IsReplacementEnabled(this) )
        {
          v25 = std::wstring::operator std::wstring_view(v8);
          if ( (unsigned __int8)std::_Traits_equal<std::char_traits<wchar_t>>(*v25, v25[1], L"UserName", 8LL) )
          {
            v30 = *(_OWORD *)&Microsoft::Diagnostics::PiiScrubberManager::k_userNameReplacement;
            ((void (__fastcall *)(__int64, __int64 *, __int64, __int128 *))Microsoft::Diagnostics::PiiScrubberManager::DoScrub)(
              v26,
              v9,
              a2,
              &v30);
          }
          v27 = std::wstring::operator std::wstring_view(v8);
          if ( (unsigned __int8)std::_Traits_equal<std::char_traits<wchar_t>>(*v27, v27[1], L"DeviceName", 10LL) )
          {
            v30 = *(_OWORD *)&Microsoft::Diagnostics::PiiScrubberManager::k_deviceNameReplacement;
            ((void (__fastcall *)(__int64, __int64 *, __int64, __int128 *))Microsoft::Diagnostics::PiiScrubberManager::DoScrub)(
              v28,
              v9,
              a2,
              &v30);
          }
        }
      }
      else if ( a3 && Microsoft::Diagnostics::PiiScrubberManager::IsReportingEnabled(this) )
      {
        v13 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a2);
        v14 = *(_QWORD *)(a2 + 16);
        *(_QWORD *)&v33 = v13;
        *((_QWORD *)&v33 + 1) = v14;
        v30 = v33;
        if ( (unsigned __int8)Microsoft::Diagnostics::PiiScrubberManager::DoMatch(v14, v9, &v30) )
          std::vector<std::wstring>::_Emplace_one_at_back<std::wstring const &>(a3, *v9 + 8);
        UsageAnalyzer = Microsoft::Diagnostics::LifetimeManager::GetUsageAnalyzer(
                          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                          v15,
                          v16,
                          v17);
        v18 = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
        v19 = Microsoft::Diagnostics::Utils::Os::ThreadCycleTimeDelta(CurrentThreadCycleTime, v18);
        v20 = *v9;
        if ( v19 )
        {
          v21 = (struct Microsoft::Diagnostics::UsageAnalyzer *)((char *)UsageAnalyzer + 872);
          *(_QWORD *)&v30 = (char *)UsageAnalyzer + 872;
          std::_Mutex_base::lock((struct Microsoft::Diagnostics::UsageAnalyzer *)((char *)UsageAnalyzer + 872));
          v22 = (_QWORD *)std::map<std::wstring,unsigned __int64>::_Try_emplace<std::wstring const &,>(
                            (char *)UsageAnalyzer + 1088,
                            v36,
                            v20 + 8);
          Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned __int64>(*v22 + 64LL, v19);
          _Mtx_unlock(v21);
        }
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v31);
      v7 = v31;
    }
    LODWORD(PiiScrubbingMode) = _Mtx_unlock((Microsoft::Diagnostics::PiiScrubberManager *)((char *)this + 8));
  }
  return (int)PiiScrubbingMode;
}
