/*
 * XREFs of ?BuildMonitorIndex@MonitorIDFinder@SnapAccessibilityHelpers@@QEAAXXZ
 * Callers:
 *     ??0MonitorIDFinder@SnapAccessibilityHelpers@@QEAA@XZ
 * Callees:
 *     ??$_Buyheadnode@V?$allocator@U?$_Tree_node@U?$pair@$$CBII@std@@PEAX@std@@@std@@@?$_Tree_node@U?$pair@$$CBII@std@@PEAX@std@@SAPEAU01@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBII@std@@PEAX@std@@@1@@Z
 *     ??$_Emplace@U?$pair@IH@std@@@?$_Tree@V?$_Tmap_traits@IIU?$less@I@std@@V?$allocator@U?$pair@$$CBII@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBII@std@@PEAX@std@@_N@1@$$QEAU?$pair@IH@1@@Z
 *     ??$_Emplace@U?$pair@II@std@@@?$_Tree@V?$_Tmap_traits@IIU?$less@I@std@@V?$allocator@U?$pair@$$CBII@std@@@2@$00@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBII@std@@PEAX@std@@_N@1@$$QEAU?$pair@II@1@@Z
 *     ??$_Emplace_reallocate@AEBUDISPLAYCONFIG_MODE_INFO@@@?$vector@UDISPLAYCONFIG_MODE_INFO@@V?$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@AEAAPEAUDISPLAYCONFIG_MODE_INFO@@QEAU2@AEBU2@@Z
 *     ??$_Erase_head@V?$allocator@U?$_Tree_node@U?$pair@$$CBII@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBII@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBII@std@@PEAX@std@@@1@@Z
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBIUSize@Foundation@Windows@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIUSize@Foundation@Windows@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBIUSize@Foundation@Windows@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBIUSize@Foundation@Windows@@@std@@PEAX@1@@Z
 *     ??$_Find_lower_bound@I@?$_Tree@V?$_Tset_traits@IU?$less@I@std@@V?$allocator@I@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@IPEAX@std@@@1@AEBI@Z
 *     ??1?$unique_ptr@$$BY0A@UDISPLAYCONFIG_PATH_INFO@@U?$default_delete@$$BY0A@UDISPLAYCONFIG_PATH_INFO@@@std@@@std@@QEAA@XZ
 *     ??_U@YAPEAX_K@Z
 *     ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z
 *     ?Create@?$CDSA_Base@U_AdapterInfo@@@@QEAAHH@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     DSA_GetItemPtr
 *     memset_0
 */

// Hidden C++ exception states: #wind=3
void __fastcall SnapAccessibilityHelpers::MonitorIDFinder::BuildMonitorIndex(
        SnapAccessibilityHelpers::MonitorIDFinder *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  _QWORD *v5; // r15
  _QWORD *v6; // rbx
  LONG DisplayConfigBufferSizes; // eax
  unsigned __int64 v8; // rbx
  DISPLAYCONFIG_PATH_INFO *v9; // r14
  unsigned __int64 v10; // rbx
  DISPLAYCONFIG_MODE_INFO *v11; // rsi
  LONG v12; // eax
  __int64 v13; // rdx
  int v14; // eax
  UINT32 i; // ebx
  DISPLAYCONFIG_MODE_INFO *v16; // r8
  __int64 v17; // rdx
  unsigned int v18; // edi
  HDSA v19; // rbx
  unsigned int v20; // eax
  PVOID ItemPtr; // r13
  int j; // esi
  struct _DSA *v23; // rcx
  int v24; // edx
  _DWORD *v25; // rax
  int v26; // ecx
  __int64 k; // rbx
  _DWORD *v28; // r8
  __int64 v29; // r10
  _DWORD *v30; // rcx
  const struct std::nothrow_t *v31; // rdx
  const struct std::nothrow_t *v32; // rdx
  int modeInfoArray; // [rsp+20h] [rbp-49h]
  int modeInfoArraya; // [rsp+20h] [rbp-49h]
  DISPLAYCONFIG_PATH_INFO *v35; // [rsp+50h] [rbp-19h] BYREF
  void *v36[2]; // [rsp+58h] [rbp-11h] BYREF
  _BYTE v37[16]; // [rsp+68h] [rbp-1h] BYREF
  __int64 v38; // [rsp+78h] [rbp+Fh] BYREF
  __int64 v39; // [rsp+88h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  UINT32 numModeInfoArrayElements; // [rsp+D0h] [rbp+67h] BYREF
  UINT32 numPathArrayElements; // [rsp+D8h] [rbp+6Fh] BYREF
  HDSA hdsa; // [rsp+E0h] [rbp+77h] BYREF
  DISPLAYCONFIG_MODE_INFO *v44; // [rsp+E8h] [rbp+7Fh] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  if ( *(_QWORD *)this != *((_QWORD *)this + 1) )
  {
    *((_QWORD *)this + 1) = *(_QWORD *)this;
  }
  v5 = (_QWORD *)((char *)this + 24);
  v6 = (_QWORD *)*((_QWORD *)this + 3);
  std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned int const,Windows::Foundation::Size>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<unsigned int const,Windows::Foundation::Size>,void *>>>(
    (__int64)this + 24,
    (__int64)this + 24,
    v6[1]);
  v6[1] = v6;
  *v6 = v6;
  v6[2] = v6;
  *((_QWORD *)this + 4) = 0LL;
  numPathArrayElements = 0;
  numModeInfoArrayElements = 0;
  DisplayConfigBufferSizes = GetDisplayConfigBufferSizes(0x51u, &numPathArrayElements, &numModeInfoArrayElements);
  if ( DisplayConfigBufferSizes < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      239LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapaccessibilityhelpers.cpp",
      (const char *)(unsigned int)DisplayConfigBufferSizes,
      modeInfoArray);
  }
  v8 = saturated_mul(numPathArrayElements, 0x48uLL);
  v9 = (DISPLAYCONFIG_PATH_INFO *)operator new[](v8);
  memset_0(v9, 0, v8);
  v35 = v9;
  v10 = saturated_mul(numModeInfoArrayElements, 0x40uLL);
  v11 = (DISPLAYCONFIG_MODE_INFO *)operator new[](v10);
  memset_0(v11, 0, v10);
  v44 = v11;
  v12 = QueryDisplayConfig(0x51u, &numPathArrayElements, v9, &numModeInfoArrayElements, v11, 0LL);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      244LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapaccessibilityhelpers.cpp",
      (const char *)(unsigned int)v12,
      modeInfoArraya);
  }
  hdsa = 0LL;
  CDSA_Base<_AdapterInfo>::Create(&hdsa);
  v14 = _BuildDisplayIndex((__int64)v9, v13, numPathArrayElements, &hdsa);
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      249LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapaccessibilityhelpers.cpp",
      (const char *)(unsigned int)v14,
      modeInfoArraya);
  }
  for ( i = 0; i < numModeInfoArrayElements; ++i )
  {
    v16 = &v11[(unsigned __int64)i];
    if ( v16->infoType == DISPLAYCONFIG_MODE_INFO_TYPE_SOURCE )
    {
      v17 = *((_QWORD *)this + 1);
      if ( v17 == *((_QWORD *)this + 2) )
      {
        std::vector<DISPLAYCONFIG_MODE_INFO>::_Emplace_reallocate<DISPLAYCONFIG_MODE_INFO const &>(
          (__int64)this,
          (char *)v17,
          v16);
      }
      else
      {
        *(_OWORD *)v17 = *(_OWORD *)&v16->infoType;
        *(_OWORD *)(v17 + 16) = *(_OWORD *)&v16->targetMode.targetVideoSignalInfo.pixelRate;
        *(_OWORD *)(v17 + 32) = *(_OWORD *)&v16->desktopImageInfo.DesktopImageRegion.right;
        *(_OWORD *)(v17 + 48) = *(_OWORD *)&v16->desktopImageInfo.DesktopImageClip.right;
        *((_QWORD *)this + 1) += 64LL;
      }
    }
  }
  v36[1] = 0LL;
  v36[0] = std::_Tree_node<std::pair<unsigned int const,unsigned int>,void *>::_Buyheadnode<std::allocator<std::_Tree_node<std::pair<unsigned int const,unsigned int>,void *>>>();
  v18 = 0;
  v19 = hdsa;
  while ( 1 )
  {
    v20 = v19 ? *(_DWORD *)v19 : 0;
    if ( v18 >= v20 )
    {
      break;
    }
    ItemPtr = g_pfn_DSA_GetItemPtr(v19, v18);
    for ( j = 0; ; ++j )
    {
      v23 = (struct _DSA *)*((_QWORD *)ItemPtr + 2);
      v24 = v23 ? *(_DWORD *)v23 : 0;
      if ( j >= v24 )
      {
        break;
      }
      v25 = g_pfn_DSA_GetItemPtr(v23, j);
      if ( *((_BYTE *)v25 + 8) )
      {
        v26 = v25[1] + 1;
        LODWORD(hdsa) = *v25;
        HIDWORD(hdsa) = v26;
        std::_Tree<std::_Tmap_traits<unsigned int,unsigned int,std::less<unsigned int>,std::allocator<std::pair<unsigned int const,unsigned int>>,0>>::_Emplace<std::pair<unsigned int,int>>(
          (__int64 *)v36,
          (__int64)v37,
          &hdsa);
      }
    }
    ++v18;
  }
  for ( k = 0LL; (unsigned int)k < numPathArrayElements; k = (unsigned int)(k + 1) )
  {
    if ( (v9[k].flags & 1) != 0 && (v9[k].targetInfo.statusFlags & 1) != 0 )
    {
      std::_Tree<std::_Tset_traits<unsigned int,std::less<unsigned int>,std::allocator<unsigned int>,0>>::_Find_lower_bound<unsigned int>(
        (__int64 *)v36,
        &v38,
        &v9[k].targetInfo.id);
      v30 = (_DWORD *)v39;
      if ( *(_BYTE *)(v39 + 25) || *v28 < *(_DWORD *)(v39 + 28) )
      {
        v30 = v36[0];
      }
      if ( v30 == v36[0] )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          297LL,
          (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapaccessibilityhelpers.cpp",
          (const char *)0x8000FFFFLL,
          modeInfoArraya);
      }
      LODWORD(hdsa) = *(&v9->sourceInfo.id + 2 * v29);
      HIDWORD(hdsa) = v30[8];
      std::_Tree<std::_Tmap_traits<unsigned int,unsigned int,std::less<unsigned int>,std::allocator<std::pair<unsigned int const,unsigned int>>,1>>::_Emplace<std::pair<unsigned int,unsigned int>>(
        v5,
        (__int64)v37,
        &hdsa);
    }
  }
  std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned int const,unsigned int>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<unsigned int const,unsigned int>,void *>>>(
    v36,
    (__int64)v36);
  std::unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>::~unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>((void **)&v44, v31);
  std::unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>::~unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>((void **)&v35, v32);
}
