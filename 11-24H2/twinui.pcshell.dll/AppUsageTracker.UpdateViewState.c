/*
 * XREFs of ?UpdateViewState@AppUsageTracker@@AEAAXPEAUIApplicationView@@W4ViewState@AppLimits@FamilySafety@Internal@Windows@@@Z
 * Callers:
 *     ?EnumerateExistingViews@AppUsageTracker@@UEAAXXZ
 *     ?OnApplicationViewChanged@AppUsageTracker@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callees:
 *     ??$DebugInfo@AEAY0CK@$$CBG@AppUsageTelemetry@@SAXAEAY0CK@$$CBG@Z
 *     ??$try_com_query@UIWin32ApplicationView@@AEAPEAUIApplicationView@@@wil@@YA?AV?$com_ptr_t@UIWin32ApplicationView@@Uerr_exception_policy@wil@@@0@AEAPEAUIApplicationView@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
void __fastcall AppUsageTracker::UpdateViewState(__int64 a1, CWin32ApplicationView *a2, unsigned int a3)
{
  const WCHAR *v6; // rcx
  bool v7; // r14
  void *v8[2]; // [rsp+30h] [rbp-10h] BYREF
  CWin32ApplicationView *v9; // [rsp+78h] [rbp+38h] BYREF
  int v10; // [rsp+80h] [rbp+40h] BYREF
  __int64 v11; // [rsp+88h] [rbp+48h] BYREF

  v9 = a2;
  if ( a3 || (v10 = 0, (*(void (__fastcall **)(CWin32ApplicationView *, int *))(*(_QWORD *)a2 + 216LL))(a2, &v10), v10) )
  {
    v7 = *(_DWORD *)(a1 + 200) == 1;
    v11 = 0LL;
    (**(void (__fastcall ***)(CWin32ApplicationView *, GUID *, __int64 *))a2)(
      a2,
      &GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b,
      &v11);
    if ( v11 )
    {
      (*(void (__fastcall **)(_QWORD, CWin32ApplicationView *, _QWORD, _QWORD, bool))(**(_QWORD **)(a1 + 176) + 24LL))(
        *(_QWORD *)(a1 + 176),
        a2,
        a3,
        *(_QWORD *)(a1 + 192),
        v7);
    }
    else
    {
      wil::try_com_query<IWin32ApplicationView,IApplicationView * &>(v8, &v9);
      if ( v8[0] )
      {
        (*(void (__fastcall **)(_QWORD, CWin32ApplicationView *, _QWORD, _QWORD, bool))(**(_QWORD **)(a1 + 184) + 24LL))(
          *(_QWORD *)(a1 + 184),
          a2,
          a3,
          *(_QWORD *)(a1 + 192),
          v7);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v8);
    }
    if ( v11 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  else
  {
    AppUsageTelemetry::DebugInfo<unsigned short const (&)[42]>(v6);
  }
}
