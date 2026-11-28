/*
 * XREFs of ??$OnEvent@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microsoft@@QEAAJPEBU_EVENT_HEADER@@PEBXKAEA_NAEAV?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@1@@Z @ 0x18035D46C
 * Callers:
 *     ?OnEvent@TdhFacade@Diagnostics@Microsoft@@QEAAJAEBU_EVENT_RECORD@@@Z @ 0x18010E868 (-OnEvent@TdhFacade@Diagnostics@Microsoft@@QEAAJAEBU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ?resize@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K_N@Z @ 0x1800BF66C (-resize@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K_N@Z.c)
 *     ?end@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@XZ @ 0x180150174 (-end@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I@s.c)
 *     ?IsManifestEvent@CEventSourceHandler@Performance@Windows@Microsoft@@QEBA_NAEBU_EVENT_DESCRIPTOR@@@Z @ 0x180160A88 (-IsManifestEvent@CEventSourceHandler@Performance@Windows@Microsoft@@QEBA_NAEBU_EVENT_DESCRIPTOR@.c)
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 *     ??_U@YAPEAX_K@Z @ 0x180201848 (--_U@YAPEAX_K@Z.c)
 *     ??$LoadProvider@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microsoft@@AEAAJPEBDKAEAV?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@1@@Z @ 0x18035D26C (--$LoadProvider@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Mi.c)
 *     ??$_Find_lower_bound@U_GUID@@@?$_Tree@V?$_Tmap_traits@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@std@@@1@AEBU_GUID@@@Z @ 0x18035D724 (--$_Find_lower_bound@U_GUID@@@-$_Tree@V-$_Tmap_traits@U_GUID@@UCProviderState@CEventSourceHandle.c)
 *     ??$_Lower_bound_duplicate@U_GUID@@@?$_Tree@V?$_Tmap_traits@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEBA_NQEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@1@AEBU_GUID@@@Z @ 0x18035D794 (--$_Lower_bound_duplicate@U_GUID@@@-$_Tree@V-$_Tmap_traits@U_GUID@@UCProviderState@CEventSourceH.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@std@@_N@1@AEBU_GUID@@@Z @ 0x18035D7C8 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Win.c)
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
  __int64 v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // rax
  char v18; // r8
  unsigned int v19; // esi
  __int64 v20; // r9
  unsigned __int64 v21; // r8
  int v22; // ecx
  unsigned int v23; // esi
  int v24; // r14d
  int v25; // r15d
  unsigned int v26; // ecx
  __int64 v27; // rcx
  unsigned __int64 v28; // r8
  __int64 v29; // rcx
  int v30; // eax
  unsigned __int64 v31; // r10
  _DWORD *v32; // r11
  unsigned __int64 v33; // r9
  unsigned __int64 v34; // rdx
  char v35; // r8
  char v36; // cl
  unsigned __int64 v37; // rax
  _QWORD *v38; // rax
  __int64 v39; // rcx
  __int64 v40; // r10
  __int64 v41; // r11
  unsigned int v42; // r8d
  signed int result; // eax
  __int128 v44; // [rsp+30h] [rbp-58h]
  _QWORD v45[2]; // [rsp+50h] [rbp-38h] BYREF
  __int64 v46; // [rsp+60h] [rbp-28h]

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
    v45,
    v14);
  v15 = v46;
  if ( !(unsigned __int8)std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::_Lower_bound_duplicate<_GUID>(
                           v16,
                           v46,
                           v14)
    || v15 == *(_QWORD *)a1 )
  {
    try
    {
      v17 = std::map<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>>::_Try_emplace<_GUID const &,>();
      v15 = *(_QWORD *)v17;
      std::vector<bool>::resize((unsigned __int64 *)(*(_QWORD *)v17 + 48LL), a3[2], v18);
      *(_QWORD *)(v15 + 96) = 65280LL;
      v19 = 65280 * a3[2];
      *(_QWORD *)(v15 + 80) = operator new[](v19);
      *(_DWORD *)(v15 + 88) = v19;
      *(_DWORD *)(v15 + 92) = 0;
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
  v20 = a3[2];
  if ( v20 != *(_QWORD *)(v15 + 72) )
    return -2147024883;
  v21 = a3[3];
  if ( *(_QWORD *)(v15 + 72) < v21 )
    return -2147024883;
  v22 = *(_DWORD *)(*(_QWORD *)(v15 + 48) + 4 * ((unsigned __int64)a3[3] >> 5));
  if ( _bittest(&v22, v21 & 0x1F) )
    return -2147024883;
  v23 = a4 - 8;
  v24 = v20 - 1;
  v25 = a3[3];
  v26 = *(_DWORD *)(v15 + 96);
  if ( v23 > v26 || (_DWORD)v21 != v24 && v23 != v26 )
    return -2147024883;
  v27 = (unsigned int)v21 * v26;
  if ( *(_DWORD *)(v15 + 88) < (unsigned int)v27 + v23 )
    return -2147024883;
  memcpy_0((void *)(*(_QWORD *)(v15 + 80) + v27), a3 + 4, v23);
  if ( v25 == v24 )
    *(_DWORD *)(v15 + 100) = v23;
  v28 = (unsigned __int64)a3[3] >> 5;
  v29 = *(_QWORD *)(v15 + 48);
  v30 = *(_DWORD *)(v29 + 4 * v28);
  _bittestandset(&v30, a3[3] & 0x1F);
  *(_DWORD *)(v29 + 4 * v28) = v30;
  v44 = *(_OWORD *)std::vector<bool>::end((__int64 *)(v15 + 48), v45);
  v31 = 0LL;
  v32 = *(_DWORD **)(v15 + 48);
LABEL_20:
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0;
  v36 = 0;
  v37 = 0LL;
  while ( 1 )
  {
    if ( v32 == (_DWORD *)v44 )
    {
      v36 = v35;
      v34 = v33;
      if ( v37 == *((_QWORD *)&v44 + 1) )
        break;
    }
    if ( ((1 << v36) & *v32) == 0 )
      break;
    if ( v34 >= 0x1F )
    {
      v31 = 0LL;
      ++v32;
      goto LABEL_20;
    }
    v37 = ++v31;
    v36 = v31;
    v35 = v31;
    v34 = v31;
    v33 = v31;
  }
  v38 = std::vector<bool>::end((__int64 *)(v15 + 48), v45);
  if ( v41 == *v38 && v40 == v38[1] )
  {
    v42 = *(_DWORD *)(v15 + 100) + *(_DWORD *)(v15 + 96) * (*(_DWORD *)(v15 + 72) - 1);
    *(_DWORD *)(v15 + 92) = v42;
    result = Microsoft::Windows::Performance::CEventSourceHandler::LoadProvider<Performance::DelayLoad::CFakeSRWLock>(
               v39,
               *(const char **)(v15 + 80),
               v42,
               a6);
    if ( result < 0 )
      return result;
    *a5 = 1;
  }
  return 0;
}
