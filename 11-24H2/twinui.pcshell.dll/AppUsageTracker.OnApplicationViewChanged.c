/*
 * XREFs of ?OnApplicationViewChanged@AppUsageTracker@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61731871@@@details@wil@@QEAA_NXZ
 *     ?GetCurrentEngagementState@AppUsageTracker@@AEAA?AW4AppEngagementState@AppLimits@FamilySafety@Internal@Windows@@PEAUIApplicationView@@@Z
 *     ?GetInactiveEngagementState@AppUsageTracker@@AEAA?AW4AppEngagementState@AppLimits@FamilySafety@Internal@Windows@@PEAUIApplicationView@@@Z
 *     ?UpdateViewEngagementState@AppUsageTracker@@AEAAXPEAUIApplicationView@@W4AppEngagementState@AppLimits@FamilySafety@Internal@Windows@@@Z
 *     ?UpdateViewState@AppUsageTracker@@AEAAXPEAUIApplicationView@@W4ViewState@AppLimits@FamilySafety@Internal@Windows@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall AppUsageTracker::OnApplicationViewChanged(
        __int64 a1,
        CWin32ApplicationView *a2,
        int a3,
        void (__fastcall ***a4)(_QWORD, GUID *, _QWORD))
{
  HWND v8; // rcx
  const char *v9; // r9
  int v10; // ebx
  int v11; // ebx
  int v12; // ebx
  unsigned int v13; // r8d
  int v14; // ebx
  int v15; // ebx
  int v16; // ebx
  unsigned int InactiveEngagementState; // eax
  int v18; // ebx
  int v19; // ebx
  int v20; // ebx
  __int64 result; // rax
  void (__fastcall ***v22[3])(_QWORD, GUID *, _QWORD *); // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61731871>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61731871>::GetImpl'::`2'::impl) )
    {
      if ( a3 > 7 )
      {
        v14 = a3 - 9;
        if ( !v14 )
        {
          if ( a4 )
          {
            v22[0] = 0LL;
            (**a4)(a4, &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513, v22);
            if ( v22[0] )
            {
              AppUsageTracker::UpdateViewEngagementState(a1 - 16, v22[0], 1u);
            }
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v22);
          }
          goto LABEL_22;
        }
        v15 = v14 - 1;
        if ( !v15 )
        {
          goto LABEL_16;
        }
        v16 = v15 - 1;
        if ( v16 )
        {
          if ( v16 != 3 )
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
          v13 = 1;
LABEL_24:
          AppUsageTracker::UpdateViewEngagementState(a1 - 16, (void (__fastcall ***)(_QWORD, GUID *, _QWORD *))a2, v13);
          return 0LL;
        }
        if ( !a3 )
        {
          goto LABEL_16;
        }
        v10 = a3 - 1;
        if ( v10 )
        {
          v11 = v10 - 1;
          if ( v11 )
          {
            v12 = v11 - 1;
            if ( v12 )
            {
              if ( v12 == 1 )
              {
LABEL_22:
                InactiveEngagementState = AppUsageTracker::GetInactiveEngagementState(v8, a2);
                goto LABEL_23;
              }
              return 0LL;
            }
LABEL_16:
            InactiveEngagementState = AppUsageTracker::GetCurrentEngagementState(a1 - 16, a2);
LABEL_23:
            v13 = InactiveEngagementState;
            goto LABEL_24;
          }
        }
      }
      v13 = 3;
      goto LABEL_24;
    }
    if ( a3 )
    {
      v18 = a3 - 1;
      if ( !v18 )
      {
        goto LABEL_30;
      }
      v19 = v18 - 1;
      if ( !v19 )
      {
        goto LABEL_30;
      }
      v20 = v19 - 8;
      if ( v20 )
      {
        if ( v20 != 1 )
        {
          return 0LL;
        }
LABEL_30:
        AppUsageTracker::UpdateViewState(a1 - 16, a2, 1u);
        return 0LL;
      }
    }
    AppUsageTracker::UpdateViewState(a1 - 16, a2, 0);
    return 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x279,
                           (__int64)"pcshell\\twinui\\familyappusagemanager\\lib\\appusagetracker.cpp",
                           v9);
  }
  return result;
}
