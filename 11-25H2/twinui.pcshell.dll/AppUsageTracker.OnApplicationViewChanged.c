/*
 * XREFs of ?OnApplicationViewChanged@AppUsageTracker@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61731871@@@details@wil@@QEAA_NXZ
 *     ?GetCurrentEngagementState@AppUsageTracker@@AEAA?AW4AppEngagementState@AppLimits@FamilySafety@Internal@Windows@@PEAUIApplicationView@@@Z
 *     ?GetInactiveEngagementState@AppUsageTracker@@AEAA?AW4AppEngagementState@AppLimits@FamilySafety@Internal@Windows@@PEAUIApplicationView@@@Z
 *     ?GetWinRtActivationIntent@AppLimits@FamilySafety@Internal@Windows@@YA?AW4AppActivationIntent@1234@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 *     ?UpdateViewEngagementState@AppUsageTracker@@AEAAXPEAUIApplicationView@@W4AppEngagementState@AppLimits@FamilySafety@Internal@Windows@@W4AppActivationIntent@4567@@Z
 *     ?UpdateViewState@AppUsageTracker@@AEAAXPEAUIApplicationView@@W4ViewState@AppLimits@FamilySafety@Internal@Windows@@W4AppActivationIntent@4567@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall AppUsageTracker::OnApplicationViewChanged(
        __int64 a1,
        CWin32ApplicationView *a2,
        int a3,
        void (__fastcall ***a4)(_QWORD, GUID *, struct Windows::Foundation::Collections::IPropertySet **))
{
  int WinRtActivationIntent; // eax
  int v9; // r14d
  HWND v10; // rcx
  const char *v11; // r9
  int v12; // ebx
  int v13; // ebx
  int v14; // ebx
  unsigned int v15; // r8d
  int v16; // ebx
  int v17; // ebx
  int v18; // ebx
  unsigned int InactiveEngagementState; // eax
  int v20; // ebx
  int v21; // ebx
  int v22; // ebx
  __int64 result; // rax
  void (__fastcall ***v24[3])(_QWORD, GUID *, _QWORD *); // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  WinRtActivationIntent = Windows::Internal::FamilySafety::AppLimits::GetWinRtActivationIntent(a3, a4);
  v9 = WinRtActivationIntent;
  try
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61731871>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61731871>::GetImpl'::`2'::impl) )
    {
      if ( a3 > 7 )
      {
        v16 = a3 - 9;
        if ( !v16 )
        {
          if ( a4 )
          {
            v24[0] = 0LL;
            (**a4)(
              a4,
              &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513,
              (struct Windows::Foundation::Collections::IPropertySet **)v24);
            if ( v24[0] )
            {
              AppUsageTracker::UpdateViewEngagementState(a1 - 16, v24[0], 1u, v9);
            }
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v24);
          }
          goto LABEL_22;
        }
        v17 = v16 - 1;
        if ( !v17 )
        {
          goto LABEL_16;
        }
        v18 = v17 - 1;
        if ( v18 )
        {
          if ( v18 != 3 )
          {
            return 0LL;
          }
          goto LABEL_16;
        }
      }
      else
      {
        if ( a3 == 7 )
        {
          v15 = 1;
LABEL_24:
          AppUsageTracker::UpdateViewEngagementState(
            a1 - 16,
            (void (__fastcall ***)(_QWORD, GUID *, _QWORD *))a2,
            v15,
            v9);
          return 0LL;
        }
        if ( !a3 )
        {
          goto LABEL_16;
        }
        v12 = a3 - 1;
        if ( v12 )
        {
          v13 = v12 - 1;
          if ( v13 )
          {
            v14 = v13 - 1;
            if ( v14 )
            {
              if ( v14 == 1 )
              {
LABEL_22:
                InactiveEngagementState = AppUsageTracker::GetInactiveEngagementState(v10, a2);
                goto LABEL_23;
              }
              return 0LL;
            }
LABEL_16:
            InactiveEngagementState = AppUsageTracker::GetCurrentEngagementState(a1 - 16, a2);
LABEL_23:
            v15 = InactiveEngagementState;
            goto LABEL_24;
          }
        }
      }
      v15 = 3;
      goto LABEL_24;
    }
    if ( a3 )
    {
      v20 = a3 - 1;
      if ( !v20 )
      {
        goto LABEL_30;
      }
      v21 = v20 - 1;
      if ( !v21 )
      {
        goto LABEL_30;
      }
      v22 = v21 - 8;
      if ( v22 )
      {
        if ( v22 != 1 )
        {
          return 0LL;
        }
LABEL_30:
        AppUsageTracker::UpdateViewState(a1 - 16, (void (__fastcall ***)(_QWORD, GUID *, _QWORD *))a2, 1u, v9);
        return 0LL;
      }
    }
    AppUsageTracker::UpdateViewState(a1 - 16, (void (__fastcall ***)(_QWORD, GUID *, _QWORD *))a2, 0, v9);
    return 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x333,
                           (__int64)"pcshell\\twinui\\familyappusagemanager\\lib\\appusagetracker.cpp",
                           v11);
  }
  return result;
}
