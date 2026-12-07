/*
 * XREFs of ?ComputeOcclusionErrorThresholdForView@SnapRectHelpers@@YAHPEAUIApplicationView@@@Z
 * Callers:
 *     ?IsUnoccluded@SnapLayoutHelpers@@YAJPEAUIApplicationView@@PEAUIObjectArray@@0PEA_N@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?GetMonitor@CWin32ApplicationView@@UEAAJPEAPEAUIImmersiveMonitor@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SnapRectHelpers::ComputeOcclusionErrorThresholdForView(
        SnapRectHelpers *this,
        struct IApplicationView *a2)
{
  __int64 (__fastcall *v2)(CWin32ApplicationView *, struct IImmersiveMonitor **); // rax
  int Monitor; // eax
  unsigned int v4; // ebx
  int nNumerator; // [rsp+30h] [rbp+8h] BYREF
  struct IImmersiveMonitor *v7; // [rsp+38h] [rbp+10h] BYREF

  v2 = *(__int64 (__fastcall **)(CWin32ApplicationView *, struct IImmersiveMonitor **))(*(_QWORD *)this + 80LL);
  v7 = 0LL;
  if ( v2 == CWin32ApplicationView::GetMonitor )
  {
    Monitor = CWin32ApplicationView::GetMonitor(this, &v7);
  }
  else
  {
    Monitor = v2(this, &v7);
  }
  if ( Monitor < 0 )
  {
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v7);
    return 5LL;
  }
  else
  {
    nNumerator = 0;
    if ( (*(int (__fastcall **)(struct IImmersiveMonitor *, int *, int *))(*(_QWORD *)v7 + 112LL))(
           v7,
           &nNumerator,
           &nNumerator) < 0 )
    {
      v4 = 5;
    }
    else
    {
      v4 = MulDiv(5, nNumerator, 96);
    }
    if ( v7 )
    {
      (*(void (__fastcall **)(struct IImmersiveMonitor *))(*(_QWORD *)v7 + 16LL))(v7);
    }
    return v4;
  }
}
