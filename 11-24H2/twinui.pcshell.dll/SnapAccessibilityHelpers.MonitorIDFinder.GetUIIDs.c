/*
 * XREFs of ?GetUIIDs@MonitorIDFinder@SnapAccessibilityHelpers@@QEBA?AV?$vector@IV?$allocator@I@std@@@std@@PEAUIImmersiveMonitor@@@Z
 * Callers:
 *     ?GetUIIDsForMonitor@SnapAccessibilityHelpers@@YA?AV?$vector@IV?$allocator@I@std@@@std@@PEAUIImmersiveMonitor@@@Z
 *     ?RaiseUiaNotificationForMonitorMove@HotkeyHandler@@AEAAXPEAUHWND__@@IUIntendedHotKeySnapInfo@1@@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEBI@?$vector@IV?$allocator@I@std@@@std@@AEAAPEAIQEAIAEBI@Z
 *     ??$_Sort_unchecked@PEAIU?$less@X@std@@@std@@YAXPEAI0_JU?$less@X@0@@Z
 *     ?equal_range@?$_Tree@V?$_Tmap_traits@IIU?$less@I@std@@V?$allocator@U?$pair@$$CBII@std@@@2@$00@std@@@std@@QEBA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBII@std@@@std@@@std@@@std@@V12@@2@AEBI@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SnapAccessibilityHelpers::MonitorIDFinder::GetUIIDs(__int64 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  float v7; // xmm8_4
  float v8; // xmm9_4
  float v9; // xmm6_4
  float v10; // xmm7_4
  __int64 v11; // r14
  __int64 i; // rdi
  __int64 *v13; // rbx
  _DWORD *v14; // r8
  _BYTE *v15; // rdx
  __int64 **v16; // rax
  __int64 *j; // rax
  __int64 *k; // rcx
  _QWORD v20[3]; // [rsp+30h] [rbp-41h] BYREF
  __int128 v21; // [rsp+48h] [rbp-29h] BYREF

  v20[2] = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  v21 = 0LL;
  (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)a3 + 72LL))(a3, &v21);
  v7 = (float)(HIDWORD(v21) - DWORD1(v21));
  v8 = (float)(DWORD2(v21) - v21);
  v9 = (float)SDWORD1(v21);
  v10 = (float)(int)v21;
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  v11 = a1[1];
  for ( i = *a1; i != v11; i += 64LL )
  {
    if ( (float)*(int *)(i + 16) == v8
      && (float)*(int *)(i + 20) == v7
      && (float)*(int *)(i + 28) == v10
      && (float)*(int *)(i + 32) == v9 )
    {
      std::_Tree<std::_Tmap_traits<unsigned int,unsigned int,std::less<unsigned int>,std::allocator<std::pair<unsigned int const,unsigned int>>,1>>::equal_range(
        a1 + 3,
        v20,
        (unsigned int *)(i + 4));
      v13 = (__int64 *)v20[0];
      while ( v13 != (__int64 *)v20[1] )
      {
        v14 = v13 + 4;
        v15 = *(_BYTE **)(a2 + 8);
        if ( v15 == *(_BYTE **)(a2 + 16) )
        {
          std::vector<unsigned int>::_Emplace_reallocate<unsigned int const &>((const void **)a2, v15, v14);
        }
        else
        {
          *(_DWORD *)v15 = *v14;
          *(_QWORD *)(a2 + 8) += 4LL;
        }
        v16 = (__int64 **)v13[2];
        if ( *((_BYTE *)v16 + 25) )
        {
          for ( j = (__int64 *)v13[1]; !*((_BYTE *)j + 25) && v13 == (__int64 *)j[2]; j = (__int64 *)j[1] )
          {
            v13 = j;
          }
          v13 = j;
        }
        else
        {
          v13 = (__int64 *)v13[2];
          for ( k = *v16; !*((_BYTE *)k + 25); k = (__int64 *)*k )
          {
            v13 = k;
          }
        }
      }
    }
  }
  std::_Sort_unchecked<unsigned int *,std::less<void>>(
    *(int **)a2,
    *(int **)(a2 + 8),
    (__int64)(*(_QWORD *)(a2 + 8) - *(_QWORD *)a2) >> 2,
    0LL);
  return a2;
}
