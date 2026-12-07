/*
 * XREFs of ?UpdateViewState@AppUsageTracker@@AEAAXPEAUIApplicationView@@W4ViewState@AppLimits@FamilySafety@Internal@Windows@@W4AppActivationIntent@4567@@Z
 * Callers:
 *     ?EnumerateExistingViews@AppUsageTracker@@UEAAXXZ
 *     ?OnApplicationViewChanged@AppUsageTracker@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callees:
 *     ??$DebugInfo@AEAY0CK@$$CBG@AppUsageTelemetry@@SAXAEAY0CK@$$CBG@Z
 *     ??$try_com_query@UIWin32ApplicationView@@AEAPEAUIApplicationView@@@wil@@YA?AV?$com_ptr_t@UIWin32ApplicationView@@Uerr_exception_policy@wil@@@0@AEAPEAUIApplicationView@@@Z
 *     ??$try_com_query@UIWinRTApplicationView@@AEAPEAUIApplicationView@@@wil@@YA?AV?$com_ptr_t@UIWinRTApplicationView@@Uerr_exception_policy@wil@@@0@AEAPEAUIApplicationView@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void __fastcall AppUsageTracker::UpdateViewState(
        __int64 a1,
        void (__fastcall ***a2)(_QWORD, GUID *, _QWORD *),
        unsigned int a3,
        int a4)
{
  const WCHAR *v8; // rcx
  bool v9; // r15
  void *v10; // [rsp+40h] [rbp-10h] BYREF
  __int64 v11; // [rsp+48h] [rbp-8h] BYREF
  void (__fastcall ***v12)(_QWORD, GUID *, _QWORD *); // [rsp+88h] [rbp+38h] BYREF
  int v13; // [rsp+90h] [rbp+40h] BYREF

  v12 = a2;
  if ( a3
    || (v13 = 0, ((void (__fastcall *)(void (__fastcall ***)(_QWORD, GUID *, _QWORD *), int *))(*a2)[27])(a2, &v13), v13)
    || a4 == 2 )
  {
    v9 = *(_DWORD *)(a1 + 168) == 1;
    wil::try_com_query<IWinRTApplicationView,IApplicationView * &>(&v11, &v12);
    if ( v11 )
    {
      (*(void (__fastcall **)(_QWORD, void (__fastcall ***)(_QWORD, GUID *, _QWORD *), _QWORD, _QWORD, bool, int))(**(_QWORD **)(a1 + 144) + 24LL))(
        *(_QWORD *)(a1 + 144),
        a2,
        a3,
        *(_QWORD *)(a1 + 160),
        v9,
        a4);
    }
    else
    {
      wil::try_com_query<IWin32ApplicationView,IApplicationView * &>(&v10, (CWin32ApplicationView **)&v12);
      if ( v10 )
      {
        (*(void (__fastcall **)(_QWORD, void (__fastcall ***)(_QWORD, GUID *, _QWORD *), _QWORD, _QWORD, bool, _DWORD))(**(_QWORD **)(a1 + 152) + 24LL))(
          *(_QWORD *)(a1 + 152),
          a2,
          a3,
          *(_QWORD *)(a1 + 160),
          v9,
          0);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v10);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v11);
  }
  else
  {
    AppUsageTelemetry::DebugInfo<unsigned short const (&)[42]>(v8);
  }
}
