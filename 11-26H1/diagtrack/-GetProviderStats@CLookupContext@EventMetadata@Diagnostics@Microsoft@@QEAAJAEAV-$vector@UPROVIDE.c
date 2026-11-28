/*
 * XREFs of ?GetProviderStats@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEAV?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18010F648
 * Callers:
 *     ?GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@PEAVEtwDecodingFailureSite@23@@Z @ 0x180073A88 (-GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformat.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180033218 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??$_Reallocate@$0A@@?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@AEAAXAEA_K@Z @ 0x18031293C (--$_Reallocate@$0A@@-$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V-$allocator@U.c)
 *     ??$emplace_back@AEBU_GUID@@IAEB_K@?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@AEBU_GUID@@$$QEAIAEB_K@Z @ 0x1803129D4 (--$emplace_back@AEBU_GUID@@IAEB_K@-$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::EventMetadata::CLookupContext::GetProviderStats(
        PSRWLOCK SRWLock,
        __int64 *a2)
{
  __int64 v4; // rcx
  unsigned __int64 Ptr; // rdx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 *v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  int v11; // eax
  __int64 result; // rax
  unsigned __int64 v13; // [rsp+30h] [rbp+8h] BYREF
  __int64 v14; // [rsp+38h] [rbp+10h] BYREF
  PSRWLOCK v15; // [rsp+40h] [rbp+18h]

  try
  {
    v4 = *a2;
    if ( *a2 != a2[1] )
      a2[1] = v4;
    Ptr = (unsigned __int64)SRWLock[2].Ptr;
    v13 = Ptr;
    if ( Ptr > (a2[2] - v4) >> 5 )
    {
      if ( Ptr > 0x7FFFFFFFFFFFFFFLL )
        std::_Xlength_error("vector too long");
      std::vector<Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS>::_Reallocate<0>(a2, &v13);
    }
    v15 = SRWLock;
    AcquireSRWLockExclusive(SRWLock);
    v6 = *(_QWORD *)SRWLock[1].Ptr;
    v14 = v6;
    while ( !*(_BYTE *)(v6 + 25) )
    {
      v7 = v6 + 32;
      v8 = *(__int64 **)(v6 + 48);
      if ( v8 )
      {
        v9 = *v8;
        if ( v9 && (v10 = v9 + 120) != 0 )
          v11 = *(_DWORD *)(v10 + 24);
        else
          v11 = 0;
        LODWORD(v13) = v11;
        std::vector<Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS>::emplace_back<_GUID const &,unsigned int,unsigned __int64 const &>(
          a2,
          v7,
          &v13,
          v7 + 24);
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(
        &v14,
        v7);
      v6 = v14;
    }
    ReleaseSRWLockExclusive(SRWLock);
    result = 0LL;
  }
  catch ( std::bad_alloc )
  {
    return 2147942414LL;
  }
  return result;
}
