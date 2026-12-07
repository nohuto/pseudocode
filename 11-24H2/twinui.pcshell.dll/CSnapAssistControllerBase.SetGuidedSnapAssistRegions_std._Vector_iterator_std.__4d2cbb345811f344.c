/*
 * XREFs of ??$SetGuidedSnapAssistRegions@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCRect@Geometry@@@std@@@std@@@std@@@CSnapAssistControllerBase@@IEAAXV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCRect@Geometry@@@std@@@std@@@std@@0@Z
 * Callers:
 *     ?StartGuidedSnapAssist@CSnapAssistControllerBase@@UEAAJIPEAURect@Foundation@Windows@@@Z
 *     ?TriggerSnapAssistFromApplicationArrangedNotification@CSnapAssistControllerBase@@UEAAJPEAUIApplicationView@@W4WINDOW_SNAPPING_MODE@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z
 *     ?TriggerSnapAssistWithRegions@CSnapAssistControllerBase@@UEAAJPEAUIApplicationView@@W4SNAP_ASSIST_VIEW_FLAGS@@PEBUtagRECT@@I@Z
 * Callees:
 *     ??$_Emplace_back_internal@AEAUCRect@Geometry@@@?$deque@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@AEAAXAEAUCRect@Geometry@@@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@1@XZ
 *     ?EndGuidedSnapAssist@CSnapAssistControllerBase@@IEAAXW4GuidedSnapAssistResult@1@V?$vector@_KV?$allocator@_K@std@@@std@@@Z
 *     ?start@?$tip_test@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall CSnapAssistControllerBase::SetGuidedSnapAssistRegions<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<Geometry::CRect>>>>(
        __int64 a1,
        _OWORD *a2,
        _OWORD *a3)
{
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 i; // rdx
  int v10; // edi
  __int128 v11; // [rsp+20h] [rbp-38h] BYREF
  __int64 v12; // [rsp+30h] [rbp-28h]
  volatile signed __int32 *v13; // [rsp+60h] [rbp+8h] BYREF
  RTL_SRWLOCK *v14; // [rsp+68h] [rbp+10h] BYREF

  v11 = 0LL;
  v12 = 0LL;
  CSnapAssistControllerBase::EndGuidedSnapAssist(a1, 0, &v11);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 168));
  v14 = (RTL_SRWLOCK *)(a1 + 168);
  v6 = *(_QWORD *)(a1 + 200);
  v7 = v6 + *(_QWORD *)(a1 + 208);
  while ( 1 )
  {
    if ( v6 == v7 )
    {
      while ( a2 != a3 )
      {
        std::deque<tagRECT>::_Emplace_back_internal<Geometry::CRect &>((_QWORD *)(a1 + 176), a2++);
      }
      goto LABEL_12;
    }
    if ( a2 == a3 )
    {
      break;
    }
    *(_OWORD *)*(_QWORD *)(*(_QWORD *)(a1 + 184) + 8 * (v6++ & (*(_QWORD *)(a1 + 192) - 1LL))) = *a2++;
  }
  for ( i = v7 - v6; i; --i )
  {
    if ( (*(_QWORD *)(a1 + 208))-- == 1LL )
    {
      *(_QWORD *)(a1 + 200) = 0LL;
    }
  }
LABEL_12:
  v10 = *(_DWORD *)(a1 + 208);
  if ( v10 )
  {
    tip2::tip_test<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>::start(
      (volatile signed __int32 **)(a1 + 240),
      &v11);
    *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>::operator->(
                   (volatile signed __int32 **)(a1 + 240),
                   (__int64 *)&v13)
              + 272) = v10;
    tip2::test_data_control<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>::~test_data_control<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>(&v13);
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v14);
  }
  else if ( a1 != -168 )
  {
    ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 168));
  }
}
