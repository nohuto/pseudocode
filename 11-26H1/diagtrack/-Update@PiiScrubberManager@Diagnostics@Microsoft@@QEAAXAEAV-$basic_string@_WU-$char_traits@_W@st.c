/*
 * XREFs of ?Update@PiiScrubberManager@Diagnostics@Microsoft@@QEAAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x1800D49B0
 * Callers:
 *     ?PiiScrubbing@UtcJsonEtwReader@@AEAA_NAEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801AC930 (-PiiScrubbing@UtcJsonEtwReader@@AEAA_NAEBUFieldInfo@JsonEventReaderBase@@V-$span@$$CBW4byte@gsl@.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180033218 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ @ 0x18003B39C (-GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800600D8 (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??$SafeAddInplace@_K@Math@Utils@Diagnostics@Microsoft@@SA_KAEA_K_K@Z @ 0x1800B1C58 (--$SafeAddInplace@_K@Math@Utils@Diagnostics@Microsoft@@SA_KAEA_K_K@Z.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800BCB40 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?GetPiiScrubbingMode@PiiScrubberManager@Diagnostics@Microsoft@@QEBA?AVPiiScrubbingMode@23@XZ @ 0x1800BD540 (-GetPiiScrubbingMode@PiiScrubberManager@Diagnostics@Microsoft@@QEBA-AVPiiScrubbingMode@23@XZ.c)
 *     ?DoMatch@PiiScrubberManager@Diagnostics@Microsoft@@AEAA_NAEAV?$unique_ptr@VIPrivacyGuardPattern@Diagnostics@Microsoft@@U?$default_delete@VIPrivacyGuardPattern@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800D4CBC (-DoMatch@PiiScrubberManager@Diagnostics@Microsoft@@AEAA_NAEAV-$unique_ptr@VIPrivacyGuardPattern@.c)
 *     ?IsReportingEnabled@PiiScrubberManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800D4CF4 (-IsReportingEnabled@PiiScrubberManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x1800D4D20 (-ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?IsReplacementEnabled@PiiScrubberManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18015EB38 (-IsReplacementEnabled@PiiScrubberManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??$_Try_emplace@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_KU?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@PEAX@std@@_N@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1801E4AC0 (--$_Try_emplace@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@_ea_1801E4AC0.c)
 *     ??$_Emplace_one_at_back@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEBV21@@Z @ 0x1801ED3C0 (--$_Emplace_one_at_back@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$v.c)
 *     ?DoScrub@PiiScrubberManager@Diagnostics@Microsoft@@AEAAXAEAV?$unique_ptr@VIPrivacyGuardPattern@Diagnostics@Microsoft@@U?$default_delete@VIPrivacyGuardPattern@Diagnostics@Microsoft@@@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1802F8954 (-DoScrub@PiiScrubberManager@Diagnostics@Microsoft@@AEAAXAEAV-$unique_ptr@VIPrivacyGuardPattern@D.c)
 */

// Hidden C++ exception states: #wind=2
int __fastcall Microsoft::Diagnostics::PiiScrubberManager::Update(
        Microsoft::Diagnostics::PiiScrubberManager *this,
        _QWORD *a2,
        __int64 a3)
{
  _BYTE *PiiScrubbingMode; // rax
  _BYTE *v7; // rbx
  __int64 *v8; // rsi
  unsigned __int64 CurrentThreadCycleTime; // r12
  const wchar_t *v10; // rcx
  __int64 v11; // rcx
  const wchar_t *v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  _QWORD *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  const char *v18; // r9
  struct Microsoft::Diagnostics::UsageAnalyzer *UsageAnalyzer; // r13
  unsigned __int64 v20; // rax
  __int64 v21; // r12
  __int64 v22; // rsi
  __int64 v23; // rax
  _QWORD *v24; // rax
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rcx
  __int128 v30; // [rsp+28h] [rbp-39h] BYREF
  _QWORD v31[2]; // [rsp+38h] [rbp-29h] BYREF
  _QWORD v32[2]; // [rsp+48h] [rbp-19h] BYREF
  _Mtx_t v33; // [rsp+58h] [rbp-9h] BYREF
  char v34; // [rsp+60h] [rbp-1h]
  _BYTE v35[16]; // [rsp+68h] [rbp+7h] BYREF
  _BYTE v36[16]; // [rsp+78h] [rbp+17h] BYREF
  _BYTE v37[16]; // [rsp+88h] [rbp+27h] BYREF
  _BYTE *v38; // [rsp+E0h] [rbp+7Fh] BYREF

  PiiScrubbingMode = (_BYTE *)Microsoft::Diagnostics::PiiScrubberManager::GetPiiScrubbingMode(
                                (__int64)this,
                                (__int64)&v38);
  if ( *PiiScrubbingMode )
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v33, (__int64)this + 8);
    PiiScrubbingMode = (_BYTE *)**((_QWORD **)this + 11);
    v38 = PiiScrubbingMode;
    while ( !PiiScrubbingMode[25] )
    {
      v7 = PiiScrubbingMode + 32;
      v8 = (__int64 *)(PiiScrubbingMode + 64);
      CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
      v10 = (const wchar_t *)v7;
      if ( *((_QWORD *)v7 + 3) > 7uLL )
        v10 = *(const wchar_t **)v7;
      if ( !std::_Traits_equal<std::char_traits<wchar_t>>(
              v10,
              *((_QWORD *)v7 + 2),
              L"UserName",
              _mm_srli_si128(*(__m128i *)&off_1803928E8, 8).m128i_i64[0]) )
      {
        v12 = (const wchar_t *)v7;
        if ( *((_QWORD *)v7 + 3) > 7uLL )
          v12 = *(const wchar_t **)v7;
        if ( !std::_Traits_equal<std::char_traits<wchar_t>>(
                v12,
                *((_QWORD *)v7 + 2),
                L"DeviceName",
                _mm_srli_si128(*(__m128i *)&off_1803928F8, 8).m128i_i64[0]) )
          goto LABEL_36;
      }
      v24 = a2;
      if ( a2[3] > 7uLL )
        v24 = (_QWORD *)*a2;
      v31[0] = v24;
      v31[1] = a2[2];
      if ( (unsigned __int8)Microsoft::Diagnostics::PiiScrubberManager::DoMatch(v11, v8, v31) )
      {
        if ( a3 && Microsoft::Diagnostics::PiiScrubberManager::IsReportingEnabled(this) )
          std::vector<std::wstring>::_Emplace_one_at_back<std::wstring const &>(a3, *v8 + 8);
        if ( Microsoft::Diagnostics::PiiScrubberManager::IsReplacementEnabled(this) )
        {
          v25 = std::wstring::operator std::wstring_view(v7, v35);
          if ( std::_Traits_equal<std::char_traits<wchar_t>>(
                 *(const wchar_t **)v25,
                 *(_QWORD *)(v25 + 8),
                 L"UserName",
                 _mm_srli_si128(*(__m128i *)&off_1803928E8, 8).m128i_i64[0]) )
          {
            v30 = *(_OWORD *)&Microsoft::Diagnostics::PiiScrubberManager::k_userNameReplacement;
            ((void (__fastcall *)(__int64, __int64 *, _QWORD *, __int128 *))Microsoft::Diagnostics::PiiScrubberManager::DoScrub)(
              v26,
              v8,
              a2,
              &v30);
          }
          v27 = std::wstring::operator std::wstring_view(v7, v36);
          if ( std::_Traits_equal<std::char_traits<wchar_t>>(
                 *(const wchar_t **)v27,
                 *(_QWORD *)(v27 + 8),
                 L"DeviceName",
                 _mm_srli_si128(*(__m128i *)&off_1803928F8, 8).m128i_i64[0]) )
          {
            v30 = *(_OWORD *)&Microsoft::Diagnostics::PiiScrubberManager::k_deviceNameReplacement;
            ((void (__fastcall *)(__int64, __int64 *, _QWORD *, __int128 *))Microsoft::Diagnostics::PiiScrubberManager::DoScrub)(
              v28,
              v8,
              a2,
              &v30);
          }
        }
      }
      else
      {
LABEL_36:
        if ( a3 && Microsoft::Diagnostics::PiiScrubberManager::IsReportingEnabled(this) )
        {
          v15 = a2;
          if ( a2[3] > 7uLL )
            v15 = (_QWORD *)*a2;
          v32[0] = v15;
          v32[1] = a2[2];
          if ( (unsigned __int8)Microsoft::Diagnostics::PiiScrubberManager::DoMatch(v14, v8, v32) )
            std::vector<std::wstring>::_Emplace_one_at_back<std::wstring const &>(a3, *v8 + 8);
          UsageAnalyzer = Microsoft::Diagnostics::LifetimeManager::GetUsageAnalyzer(
                            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                            v16,
                            v17,
                            v18);
          v20 = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
          v21 = Microsoft::Diagnostics::Utils::Os::ThreadCycleTimeDelta(CurrentThreadCycleTime, v20);
          v22 = *v8;
          if ( v21 )
          {
            *(_QWORD *)&v30 = (char *)UsageAnalyzer + 1256;
            std::_Mutex_base::lock((struct Microsoft::Diagnostics::UsageAnalyzer *)((char *)UsageAnalyzer + 1256));
            v23 = std::map<std::wstring,unsigned __int64>::_Try_emplace<std::wstring const &,>(
                    (char *)UsageAnalyzer + 1520,
                    v37,
                    v22 + 8);
            Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned __int64>(
              (unsigned __int64 *)(*(_QWORD *)v23 + 64LL),
              v21);
            _Mtx_unlock((struct Microsoft::Diagnostics::UsageAnalyzer *)((char *)UsageAnalyzer + 1256));
          }
        }
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(
        (__int64 *)&v38,
        v13);
      PiiScrubbingMode = v38;
    }
    if ( v34 )
      LODWORD(PiiScrubbingMode) = _Mtx_unlock(v33);
  }
  return (int)PiiScrubbingMode;
}
