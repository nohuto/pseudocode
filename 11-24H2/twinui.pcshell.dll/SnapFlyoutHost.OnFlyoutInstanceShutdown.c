/*
 * XREFs of ?OnFlyoutInstanceShutdown@SnapFlyoutHost@@AEAAXAEBUSnapFlyoutInstance@SnapComponent@Shell@Internal@Windows@winrt@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@V?$shared_ptr@UFlyoutInstanceRecord@SnapFlyoutHost@@@std@@PEAX@std@@@std@@@?$_List_node@V?$shared_ptr@UFlyoutInstanceRecord@SnapFlyoutHost@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@V?$shared_ptr@UFlyoutInstanceRecord@SnapFlyoutHost@@@std@@PEAX@std@@@1@PEAU01@@Z
 *     ??$SnapFlyout_InstanceShutdown@I@SnapFlyoutTelemetry@@SAX$$QEAI@Z
 *     ??1?$test_data_control@V?$merged_data@U_tip_SnapFlyoutShowTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??4?$shared_ptr@UKBViewInfo@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??B?$tip_test@V?$merged_data@U_tip_SearchHomeRenderTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ
 *     ??C?$tip_test@V?$merged_data@U_tip_SnapFlyoutShowTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_SnapFlyoutShowTest@@U1@@details@tip2@@@1@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?complete@?$tip_test@V?$merged_data@U_tip_GamingPostureControllerStateChangeTest@@U1@@details@tip2@@@tip2@@QEAAXXZ
 *     ?erase@?$vector@V?$shared_ptr@UFlyoutInstanceRecord@SnapFlyoutHost@@@std@@V?$allocator@V?$shared_ptr@UFlyoutInstanceRecord@SnapFlyoutHost@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UFlyoutInstanceRecord@SnapFlyoutHost@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UFlyoutInstanceRecord@SnapFlyoutHost@@@std@@@std@@@std@@@2@0@Z
 *     ?Id@?$consume_Windows_Internal_Shell_SnapComponent_ISnapFlyoutInstance@UISnapFlyoutInstance@SnapComponent@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?RemoveInstanceFromMonitorMap@SnapFlyoutHost@@AEAAXAEBUSnapFlyoutInstance@SnapComponent@Shell@Internal@Windows@winrt@@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 *     ?SnapControlType@?$consume_Windows_Internal_Shell_SnapComponent_ISnapFlyoutInstance@UISnapFlyoutInstance@SnapComponent@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?TryGetFlyoutInstance@SnapFlyoutHost@@AEAA?AV?$shared_ptr@UFlyoutInstanceRecord@SnapFlyoutHost@@@std@@AEBUSnapFlyoutInstance@SnapComponent@Shell@Internal@Windows@winrt@@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 *     _lambda_859f4926c3ab381d440196e95fb695e7_::operator()
 *     _lambda_d3d99d077aa6088e001c766fa29bfd0f_::operator()
 */

// Hidden C++ exception states: #wind=2
void __fastcall SnapFlyoutHost::OnFlyoutInstanceShutdown(
        RTL_SRWLOCK *this,
        const struct winrt::Windows::Internal::Shell::SnapComponent::SnapFlyoutInstance *a2)
{
  _QWORD *v4; // rax
  volatile signed __int32 **v5; // rbx
  __int64 *Ptr; // rsi
  HSTRING_HEADER *v7; // rbx
  HSTRING_HEADER *i; // rdi
  __int64 *v9; // r8
  __int64 *v10; // rsi
  HSTRING_HEADER *v11; // rbx
  HSTRING_HEADER *j; // rdi
  __int64 v13; // rcx
  __int64 v14; // rcx
  volatile signed __int32 **v15; // [rsp+20h] [rbp-30h] BYREF
  std::_Ref_count_base *v16; // [rsp+28h] [rbp-28h]
  RTL_SRWLOCK **v17; // [rsp+30h] [rbp-20h]
  __int128 v18; // [rsp+40h] [rbp-10h] BYREF
  RTL_SRWLOCK *v19; // [rsp+90h] [rbp+40h] BYREF
  const struct winrt::Windows::Internal::Shell::SnapComponent::SnapFlyoutInstance *v20; // [rsp+98h] [rbp+48h] BYREF

  LODWORD(v19) = winrt::impl::consume_Windows_Internal_Shell_SnapComponent_ISnapFlyoutInstance<winrt::Windows::Internal::Shell::SnapComponent::ISnapFlyoutInstance>::Id((__int64 *)a2);
  SnapFlyoutTelemetry::SnapFlyout_InstanceShutdown<unsigned int>((int *)&v19);
  v18 = 0LL;
  v4 = std::_Allocate<16,std::_Default_allocate_traits,0>(32LL);
  *v4 = v4;
  v4[1] = v4;
  *(_QWORD *)&v18 = v4;
  wil::AcquireSRWLockExclusive(&v19, this + 22);
  SnapFlyoutHost::TryGetFlyoutInstance((__int64)this, &v15, (__int64 *)a2);
  v5 = v15;
  if ( v15
    && tip2::tip_test<tip2::details::merged_data<_tip_SearchHomeRenderTest,_tip_SearchHomeRenderTest>>::operator bool((__int64 *)v15) )
  {
    *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>>::operator->(
                  v5,
                  (volatile signed __int32 **)&v20)
    + 274) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>>::~test_data_control<tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>>((volatile signed __int32 **)&v20);
    tip2::tip_test<tip2::details::merged_data<_tip_GamingPostureControllerStateChangeTest,_tip_GamingPostureControllerStateChangeTest>>::complete((IUnknown *)v5);
  }
  if ( v16 )
  {
    std::_Ref_count_base::_Decref(v16);
  }
  Ptr = (__int64 *)this[4].Ptr;
  v7 = (HSTRING_HEADER *)this[3].Ptr;
  v15 = (volatile signed __int32 **)a2;
  v20 = a2;
  while ( v7 != (HSTRING_HEADER *)Ptr
       && !lambda_859f4926c3ab381d440196e95fb695e7_::operator()((__int64 **)&v20, (__int64)v7) )
  {
    v7 = (HSTRING_HEADER *)((char *)v7 + 16);
  }
  if ( v7 != (HSTRING_HEADER *)Ptr )
  {
    for ( i = (HSTRING_HEADER *)&v7->Reserved.Reserved2[16];
          i != (HSTRING_HEADER *)Ptr;
          i = (HSTRING_HEADER *)((char *)i + 16) )
    {
      if ( !lambda_859f4926c3ab381d440196e95fb695e7_::operator()((__int64 **)&v15, (__int64)i) )
      {
        std::shared_ptr<KBViewInfo>::operator=(v7, i);
        v7 = (HSTRING_HEADER *)((char *)v7 + 16);
      }
    }
  }
  std::vector<std::shared_ptr<SnapFlyoutHost::FlyoutInstanceRecord>>::erase(
    (__int64)&this[3],
    (__int64 **)&v20,
    (__int64 *)v7,
    Ptr);
  if ( (unsigned int)winrt::impl::consume_Windows_Internal_Shell_SnapComponent_ISnapFlyoutInstance<winrt::Windows::Internal::Shell::SnapComponent::ISnapFlyoutInstance>::SnapControlType((__int64 *)a2) == 2 )
  {
    SnapFlyoutHost::RemoveInstanceFromMonitorMap((__int64)this, (__int64 *)a2, v9);
    v10 = (__int64 *)this[4].Ptr;
    v11 = (HSTRING_HEADER *)this[3].Ptr;
    v15 = (volatile signed __int32 **)&v18;
    v16 = (std::_Ref_count_base *)this;
    v17 = &v19;
    while ( v11 != (HSTRING_HEADER *)v10 && !lambda_d3d99d077aa6088e001c766fa29bfd0f_::operator()((__int64 *)&v15, v11) )
    {
      v11 = (HSTRING_HEADER *)((char *)v11 + 16);
    }
    if ( v11 != (HSTRING_HEADER *)v10 )
    {
      for ( j = (HSTRING_HEADER *)&v11->Reserved.Reserved2[16];
            j != (HSTRING_HEADER *)v10;
            j = (HSTRING_HEADER *)((char *)j + 16) )
      {
        if ( !lambda_d3d99d077aa6088e001c766fa29bfd0f_::operator()((__int64 *)&v15, j) )
        {
          std::shared_ptr<KBViewInfo>::operator=(v11, j);
          v11 = (HSTRING_HEADER *)((char *)v11 + 16);
        }
      }
    }
    std::vector<std::shared_ptr<SnapFlyoutHost::FlyoutInstanceRecord>>::erase(
      (__int64)&this[3],
      (__int64 **)&v20,
      (__int64 *)v11,
      v10);
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v19);
  std::_List_node<std::shared_ptr<SnapFlyoutHost::FlyoutInstanceRecord>,void *>::_Free_non_head<std::allocator<std::_List_node<std::shared_ptr<SnapFlyoutHost::FlyoutInstanceRecord>,void *>>>(
    v13,
    (_QWORD **)v18);
  *(_QWORD *)v18 = v18;
  *(_QWORD *)(v18 + 8) = v18;
  *((_QWORD *)&v18 + 1) = 0LL;
  std::_List_node<std::shared_ptr<SnapFlyoutHost::FlyoutInstanceRecord>,void *>::_Free_non_head<std::allocator<std::_List_node<std::shared_ptr<SnapFlyoutHost::FlyoutInstanceRecord>,void *>>>(
    v14,
    (_QWORD **)v18);
  std::_Deallocate<16,0>((void *)v18, (const struct std::nothrow_t *)0x20);
}
