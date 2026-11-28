/*
 * XREFs of ??$OnEvent@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microsoft@@QEAAJPEBU_EVENT_HEADER@@PEBXKAEA_NAEAV?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@1@@Z @ 0x18034AF4C
 * Callers:
 *     ?OnEvent@TdhFacade@Diagnostics@Microsoft@@QEAAJAEBU_EVENT_RECORD@@@Z @ 0x1800D9D3C (-OnEvent@TdhFacade@Diagnostics@Microsoft@@QEAAJAEBU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ?resize@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K_N@Z @ 0x1800A09BC (-resize@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K_N@Z.c)
 *     ?end@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@XZ @ 0x1800EC28C (-end@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I@s.c)
 *     ?IsManifestEvent@CEventSourceHandler@Performance@Windows@Microsoft@@QEBA_NAEBU_EVENT_DESCRIPTOR@@@Z @ 0x18011BD30 (-IsManifestEvent@CEventSourceHandler@Performance@Windows@Microsoft@@QEBA_NAEBU_EVENT_DESCRIPTOR@.c)
 *     ??_U@YAPEAX_K@Z @ 0x18019D63C (--_U@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x1801C5D79 (memcpy_0.c)
 *     ??$LoadProvider@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microsoft@@AEAAJPEBDKAEAV?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@1@@Z @ 0x18034AD50 (--$LoadProvider@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Mi.c)
 *     ??$_Find_lower_bound@U_GUID@@@?$_Tree@V?$_Tmap_traits@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@std@@@1@AEBU_GUID@@@Z @ 0x18034B1F8 (--$_Find_lower_bound@U_GUID@@@-$_Tree@V-$_Tmap_traits@U_GUID@@UCProviderState@CEventSourceHandle.c)
 *     ??$_Lower_bound_duplicate@U_GUID@@@?$_Tree@V?$_Tmap_traits@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEBA_NQEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@1@AEBU_GUID@@@Z @ 0x18034B268 (--$_Lower_bound_duplicate@U_GUID@@@-$_Tree@V-$_Tmap_traits@U_GUID@@UCProviderState@CEventSourceH.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@std@@_N@1@AEBU_GUID@@@Z @ 0x18034B29C (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Win.c)
 */

signed int __fastcall Microsoft::Windows::Performance::CEventSourceHandler::OnEvent<Performance::DelayLoad::CFakeSRWLock>(
        Microsoft::Windows::Performance::CEventSourceHandler *a1,
        __int64 a2,
        unsigned __int16 *a3,
        int a4,
        _BYTE *a5,
        __int64 a6)
{
  __int64 v10; // rcx
  __int64 v11; // r8
  unsigned int v12; // r9d
  unsigned __int16 v13; // ax
  __int64 v14; // r14
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rbx
  unsigned int v18; // r14d
  __int64 v19; // r10
  unsigned __int64 v20; // r9
  unsigned int v21; // r14d
  int v22; // r15d
  int v23; // r12d
  unsigned int v24; // ecx
  __int64 v25; // rcx
  unsigned __int64 v26; // r8
  unsigned __int64 v27; // rdx
  int v28; // eax
  unsigned __int64 v29; // r10
  _DWORD *v30; // r11
  char v31; // dl
  char v32; // cl
  unsigned __int64 i; // rax
  _QWORD *v34; // rax
  __int64 v35; // rcx
  __int64 v36; // r10
  __int64 v37; // r11
  unsigned int v38; // r8d
  signed int result; // eax
  __int128 v40; // [rsp+30h] [rbp-58h]
  __int128 v41; // [rsp+50h] [rbp-38h] BYREF
  __int64 v42; // [rsp+60h] [rbp-28h]

  *a5 = 0;
  if ( !Microsoft::Windows::Performance::CEventSourceHandler::IsManifestEvent(
          a1,
          (const struct _EVENT_DESCRIPTOR *)(a2 + 40))
    || v12 < 8
    || *(_BYTE *)(v11 + 3) != 91 )
  {
    return 1;
  }
  v13 = *(_WORD *)(v11 + 4);
  if ( !v13 || *(_WORD *)(v11 + 6) >= v13 )
    return -2147024883;
  if ( *(_BYTE *)(v11 + 1) != 1 || *(_BYTE *)v11 != 1 )
    return 1;
  v14 = a2 + 24;
  std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::_Find_lower_bound<_GUID>(
    v10,
    &v41,
    v14);
  if ( !(unsigned __int8)std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::_Lower_bound_duplicate<_GUID>(
                           v15,
                           v42,
                           v14)
    || v16 == *(_QWORD *)a1 )
  {
    try
    {
      v17 = *(_QWORD *)std::map<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>>::_Try_emplace<_GUID const &,>()
          + 48LL;
      std::vector<bool>::resize((unsigned __int64 *)v17, a3[2]);
      *(_QWORD *)(v17 + 48) = 65280LL;
      v18 = 65280 * a3[2];
      *(_QWORD *)(v17 + 32) = operator new[](v18);
      *(_DWORD *)(v17 + 40) = v18;
      *(_DWORD *)(v17 + 44) = 0;
    }
    catch ( std::bad_alloc )
    {
      return -2147024882;
    }
    catch ( std::length_error )
    {
      return -2147024883;
    }
  }
  else
  {
    v17 = v16 + 48;
  }
  v19 = a3[2];
  if ( v19 != *(_QWORD *)(v17 + 24) )
    return -2147024883;
  v20 = a3[3];
  if ( *(_QWORD *)(v17 + 24) < v20 )
    return -2147024883;
  if ( ((1 << (a3[3] & 0x1F)) & *(_DWORD *)(*(_QWORD *)v17 + 4 * ((unsigned __int64)a3[3] >> 5))) != 0 )
    return -2147024883;
  v21 = a4 - 8;
  v22 = v19 - 1;
  v23 = a3[3];
  v24 = *(_DWORD *)(v17 + 48);
  if ( v21 > v24 || (_DWORD)v20 != v22 && v21 != v24 )
    return -2147024883;
  v25 = (unsigned int)v20 * v24;
  if ( *(_DWORD *)(v17 + 40) < (unsigned int)v25 + v21 )
    return -2147024883;
  memcpy_0((void *)(*(_QWORD *)(v17 + 32) + v25), a3 + 4, v21);
  if ( v23 == v22 )
    *(_DWORD *)(v17 + 52) = v21;
  v26 = *(_QWORD *)v17;
  v27 = (unsigned __int64)a3[3] >> 5;
  v28 = *(_DWORD *)(*(_QWORD *)v17 + 4 * v27);
  _bittestandset(&v28, a3[3] & 0x1F);
  *(_DWORD *)(v26 + 4 * v27) = v28;
  v40 = *std::vector<bool>::end((unsigned __int64 *)v17, &v41);
  v29 = 0LL;
  v30 = *(_DWORD **)v17;
LABEL_21:
  v31 = 0;
  v32 = 0;
  for ( i = 0LL; ; v31 = i )
  {
    if ( v30 == (_DWORD *)v40 )
    {
      v32 = v31;
      if ( i == *((_QWORD *)&v40 + 1) )
        break;
    }
    if ( ((1 << v32) & *v30) == 0 )
      break;
    if ( v29 >= 0x1F )
    {
      v29 = 0LL;
      ++v30;
      goto LABEL_21;
    }
    i = v29 + 1;
    v29 = i;
    v32 = i;
  }
  v34 = std::vector<bool>::end((unsigned __int64 *)v17, &v41);
  if ( v37 == *v34 && v36 == v34[1] )
  {
    v38 = *(_DWORD *)(v17 + 52) + *(_DWORD *)(v17 + 48) * (*(_DWORD *)(v17 + 24) - 1);
    *(_DWORD *)(v17 + 44) = v38;
    result = Microsoft::Windows::Performance::CEventSourceHandler::LoadProvider<Performance::DelayLoad::CFakeSRWLock>(
               v35,
               *(const char **)(v17 + 32),
               v38,
               a6);
    if ( result < 0 )
      return result;
    *a5 = 1;
  }
  return 0;
}
