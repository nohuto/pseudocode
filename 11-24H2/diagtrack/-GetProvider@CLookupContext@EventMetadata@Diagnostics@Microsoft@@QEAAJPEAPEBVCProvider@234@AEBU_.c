/*
 * XREFs of ?GetProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJPEAPEBVCProvider@234@AEBU_GUID@@@Z @ 0x1800423D8
 * Callers:
 *     ?GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@PEAVEtwDecodingFailureSite@23@@Z @ 0x180040FD0 (-GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformat.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UlessGuid@CLookupContext@EventMetadata@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x1800D9D04 (-find@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2.c)
 *     ??R?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@QEBAXPEBVCProvider@EventMetadata@Diagnostics@Microsoft@@@Z @ 0x1800DAA3C (--R-$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@QEBAXPEBVCProvider.c)
 *     ??$_Emplace@AEBU_GUID@@V?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@?$_Tree@V?$_Tmap_traits@U_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@UlessGuid@3456@V?$allocator@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBU_GUID@@$$QEAV?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1800DAA94 (--$_Emplace@AEBU_GUID@@V-$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U-$defa.c)
 *     ?OpenProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@CAJAEAV?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@AEBU_GUID@@PEB_W@Z @ 0x180120C30 (-OpenProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@CAJAEAV-$unique_ptr@$$CBVCProv.c)
 *     memcmp_0 @ 0x1801C5ECD (memcmp_0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::EventMetadata::CLookupContext::GetProvider(
        PSRWLOCK SRWLock,
        const struct Microsoft::Diagnostics::EventMetadata::CProvider **a2,
        const struct _GUID *a3)
{
  char *Ptr; // r13
  char *v7; // rdi
  char *v8; // rbx
  __int64 v9; // rdi
  unsigned int v10; // ebx
  __int64 v11; // rdx
  __int64 result; // rax
  const struct Microsoft::Diagnostics::EventMetadata::CProvider *v13; // rcx
  __int64 v14; // [rsp+20h] [rbp-58h] BYREF
  int v15; // [rsp+2Ch] [rbp-4Ch]
  ULONGLONG v16; // [rsp+80h] [rbp+8h] BYREF
  char *v17; // [rsp+88h] [rbp+10h] BYREF
  PSRWLOCK v18; // [rsp+98h] [rbp+20h]

  *a2 = 0LL;
  v16 = 0LL;
  QueryUnbiasedInterruptTime(&v16);
  v18 = SRWLock;
  AcquireSRWLockExclusive(SRWLock);
  try
  {
    Ptr = (char *)SRWLock[1].Ptr;
    v7 = (char *)*((_QWORD *)Ptr + 1);
    v15 = 0;
    v8 = Ptr;
    while ( !v7[25] )
    {
      if ( memcmp_0(v7 + 32, a3, 0x10uLL) >= 0 )
      {
        v8 = v7;
        v7 = *(char **)v7;
      }
      else
      {
        v7 = (char *)*((_QWORD *)v7 + 2);
      }
    }
    v9 = 0LL;
    if ( v8[25] || memcmp_0(a3, v8 + 32, 0x10uLL) < 0 || v8 == Ptr )
    {
      std::_Tree<std::_Tmap_traits<_GUID,std::wstring,Microsoft::Diagnostics::EventMetadata::CLookupContext::lessGuid,std::allocator<std::pair<_GUID const,std::wstring>>,0>>::find(
        &SRWLock[3],
        &v17,
        a3);
      if ( v17 != SRWLock[3].Ptr )
        v9 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v17 + 48);
      v17 = 0LL;
      v10 = Microsoft::Diagnostics::EventMetadata::CLookupContext::OpenProvider(&v17, a3, v9);
      std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo,Microsoft::Diagnostics::EventMetadata::CLookupContext::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo>>,0>>::_Emplace<_GUID const &,std::unique_ptr<Microsoft::Diagnostics::EventMetadata::CProvider const>>(
        &SRWLock[1],
        &v14,
        a3,
        &v17);
      v11 = v14;
      *(_QWORD *)(v14 + 56) = v16;
      *a2 = *(const struct Microsoft::Diagnostics::EventMetadata::CProvider **)(v11 + 48);
      if ( v17 )
        std::default_delete<Microsoft::Diagnostics::EventMetadata::CProvider const>::operator()();
      ReleaseSRWLockExclusive(SRWLock);
      result = v10;
    }
    else
    {
      v13 = (const struct Microsoft::Diagnostics::EventMetadata::CProvider *)*((_QWORD *)v8 + 6);
      *((_QWORD *)v8 + 7) = v16;
      if ( v13 )
      {
        *a2 = v13;
        ReleaseSRWLockExclusive(SRWLock);
        result = 0LL;
      }
      else
      {
        ReleaseSRWLockExclusive(SRWLock);
        result = 2147943568LL;
      }
    }
  }
  catch ( std::bad_alloc )
  {
    return 2147942414LL;
  }
  return result;
}
