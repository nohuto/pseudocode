/*
 * XREFs of ?GetProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJPEAPEBVCProvider@234@AEBU_GUID@@@Z @ 0x18010D5B4
 * Callers:
 *     ?GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@PEAVEtwDecodingFailureSite@23@@Z @ 0x180073A88 (-GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformat.c)
 * Callees:
 *     ??R?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@QEBAXPEBVCProvider@EventMetadata@Diagnostics@Microsoft@@@Z @ 0x18010D528 (--R-$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@QEBAXPEBVCProvider.c)
 *     ??$_Emplace@AEBU_GUID@@V?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@?$_Tree@V?$_Tmap_traits@U_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@UlessGuid@3456@V?$allocator@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBU_GUID@@$$QEAV?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x18010D788 (--$_Emplace@AEBU_GUID@@V-$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U-$defa.c)
 *     ?OpenProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@CAJAEAV?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@AEBU_GUID@@PEB_W@Z @ 0x18010D8D0 (-OpenProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@CAJAEAV-$unique_ptr@$$CBVCProv.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UlessGuid@CLookupContext@EventMetadata@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x18010E810 (-find@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2.c)
 *     memcmp_0 @ 0x1801FF948 (memcmp_0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::EventMetadata::CLookupContext::GetProvider(
        PSRWLOCK SRWLock,
        const struct Microsoft::Diagnostics::EventMetadata::CProvider **a2,
        const struct _GUID *a3)
{
  char *Ptr; // r13
  char *v7; // rsi
  char *v8; // rbx
  char v9; // cl
  char **v10; // rax
  const struct Microsoft::Diagnostics::EventMetadata::CProvider *v11; // rcx
  __int64 result; // rax
  _QWORD *v13; // rsi
  unsigned int v14; // ebx
  __int64 v15; // rdx
  const struct Microsoft::Diagnostics::EventMetadata::CProvider *v16; // rcx
  __int64 v17; // [rsp+20h] [rbp-58h] BYREF
  int v18; // [rsp+2Ch] [rbp-4Ch]
  ULONGLONG v19; // [rsp+80h] [rbp+8h] BYREF
  Microsoft::Diagnostics::EventMetadata::CProvider *v20; // [rsp+88h] [rbp+10h] BYREF
  PSRWLOCK v21; // [rsp+98h] [rbp+20h]

  *a2 = 0LL;
  v19 = 0LL;
  QueryUnbiasedInterruptTime(&v19);
  v21 = SRWLock;
  AcquireSRWLockExclusive(SRWLock);
  Ptr = (char *)SRWLock[1].Ptr;
  v7 = (char *)*((_QWORD *)Ptr + 1);
  v18 = 0;
  v8 = Ptr;
  while ( !v7[25] )
  {
    if ( memcmp_0(v7 + 32, a3, 0x10uLL) < 0 )
    {
      v9 = 1;
    }
    else
    {
      v9 = 0;
      v8 = v7;
    }
    v10 = (char **)(v7 + 16);
    if ( !v9 )
      v10 = (char **)v7;
    v7 = *v10;
  }
  if ( v8[25] || memcmp_0(a3, v8 + 32, 0x10uLL) < 0 || v8 == Ptr )
  {
    v13 = 0LL;
    std::_Tree<std::_Tmap_traits<_GUID,std::wstring,Microsoft::Diagnostics::EventMetadata::CLookupContext::lessGuid,std::allocator<std::pair<_GUID const,std::wstring>>,0>>::find(
      &SRWLock[3],
      &v20,
      a3);
    try
    {
      if ( v20 != SRWLock[3].Ptr )
      {
        v13 = (_QWORD *)((char *)v20 + 48);
        if ( *((_QWORD *)v20 + 9) > 7uLL )
          v13 = (_QWORD *)*v13;
      }
      v20 = 0LL;
      v14 = Microsoft::Diagnostics::EventMetadata::CLookupContext::OpenProvider(&v20, a3, v13);
      std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo,Microsoft::Diagnostics::EventMetadata::CLookupContext::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo>>,0>>::_Emplace<_GUID const &,std::unique_ptr<Microsoft::Diagnostics::EventMetadata::CProvider const>>(
        &SRWLock[1],
        &v17,
        a3,
        &v20);
      v15 = v17;
      *(_QWORD *)(v17 + 56) = v19;
      v16 = *(const struct Microsoft::Diagnostics::EventMetadata::CProvider **)(v15 + 48);
      *a2 = v16;
      if ( v20 )
        std::default_delete<Microsoft::Diagnostics::EventMetadata::CProvider const>::operator()((__int64)v16, v20);
      ReleaseSRWLockExclusive(SRWLock);
      result = v14;
    }
    catch ( std::bad_alloc )
    {
      return 2147942414LL;
    }
  }
  else
  {
    v11 = (const struct Microsoft::Diagnostics::EventMetadata::CProvider *)*((_QWORD *)v8 + 6);
    *((_QWORD *)v8 + 7) = v19;
    if ( v11 )
    {
      *a2 = v11;
      ReleaseSRWLockExclusive(SRWLock);
      return 0LL;
    }
    else
    {
      ReleaseSRWLockExclusive(SRWLock);
      return 2147943568LL;
    }
  }
  return result;
}
