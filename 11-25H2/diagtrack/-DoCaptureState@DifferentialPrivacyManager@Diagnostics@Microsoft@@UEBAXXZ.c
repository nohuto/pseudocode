/*
 * XREFs of ?DoCaptureState@DifferentialPrivacyManager@Diagnostics@Microsoft@@UEBAXXZ @ 0x1802DC610
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@33@Z @ 0x180004718 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180025F94 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180031BC0 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_stri.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1324 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ?Get@?$DynamicConfig@_K@Diagnostics@Microsoft@@QEBA_KXZ @ 0x180133E30 (-Get@-$DynamicConfig@_K@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     ?Get@?$DynamicConfig@N@Diagnostics@Microsoft@@QEBANXZ @ 0x1802147E8 (-Get@-$DynamicConfig@N@Diagnostics@Microsoft@@QEBANXZ.c)
 *     ?LogDomainDistributionMemoizationData@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEBAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUDomainDistributionMemoizationData@23@@Z @ 0x1802DC988 (-LogDomainDistributionMemoizationData@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEBAXV-$.c)
 *     ?LogNumericMeanMemoizationData@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEBAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUNumericMeanMemoizationData@23@@Z @ 0x1802DCA4C (-LogNumericMeanMemoizationData@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEBAXV-$basic_s.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::DifferentialPrivacyManager::DoCaptureState(
        Microsoft::Diagnostics::DifferentialPrivacyManager *this)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 *v5; // rax
  __int64 v6; // rcx
  __int64 *v7; // rax
  __int64 v8; // rcx
  const char *v9; // r9
  __int128 v10; // [rsp+40h] [rbp-38h] BYREF
  _BYTE v11[16]; // [rsp+50h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  __int64 *v13; // [rsp+80h] [rbp+8h] BYREF
  double v14; // [rsp+88h] [rbp+10h] BYREF
  double v15; // [rsp+90h] [rbp+18h] BYREF

  if ( (unsigned int)dword_1804643B0 > 4 && tlgKeywordOn((__int64)&dword_1804643B0, 0x80000LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1804643B0,
      byte_18040CDFE);
  try
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v11,
      (Microsoft::Diagnostics::DifferentialPrivacyManager *)((char *)this + 632));
    if ( (unsigned int)dword_1804643B0 > 4 && tlgKeywordOn((__int64)&dword_1804643B0, 0x80000LL) )
    {
      v13 = (__int64 *)Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::Get((__int64)this + 392);
      v14 = Microsoft::Diagnostics::DynamicConfig<double>::Get((unsigned __int16 *)this + 100);
      v15 = Microsoft::Diagnostics::DynamicConfig<double>::Get((unsigned __int16 *)this + 4);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
        v2,
        (__int64)&unk_18040CD6E,
        v3,
        v4,
        (__int64)&v15,
        (__int64)&v14,
        (__int64)&v13);
    }
    v5 = (__int64 *)**((_QWORD **)this + 83);
    v13 = v5;
    while ( !*((_BYTE *)v5 + 25) )
    {
      v10 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)(v5 + 4));
      Microsoft::Diagnostics::DifferentialPrivacyManager::LogNumericMeanMemoizationData(v6, &v10, v6 + 32);
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>>,std::_Iterator_base0>::operator++(&v13);
      v5 = v13;
    }
    v7 = (__int64 *)**((_QWORD **)this + 85);
    v13 = v7;
    while ( !*((_BYTE *)v7 + 25) )
    {
      v10 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)(v7 + 4));
      Microsoft::Diagnostics::DifferentialPrivacyManager::LogDomainDistributionMemoizationData(v8, &v10, v8 + 32);
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>>,std::_Iterator_base0>::operator++(&v13);
      v7 = v13;
    }
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v11);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x26E,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\differentialprivacymanager.cpp",
      v9);
  }
  if ( (unsigned int)dword_1804643B0 > 4 )
  {
    if ( tlgKeywordOn((__int64)&dword_1804643B0, 0x80000LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_1804643B0,
        byte_18040CEB9);
  }
}
