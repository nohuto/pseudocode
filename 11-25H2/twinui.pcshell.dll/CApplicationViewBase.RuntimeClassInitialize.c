/*
 * XREFs of ?RuntimeClassInitialize@CApplicationViewBase@@QEAAJXZ
 * Callers:
 *     ?RuntimeClassInitialize@CWin32ApplicationView@@QEAAJXZ
 *     ?RuntimeClassInitialize@CWinRTApplicationView@@QEAAJXZ
 * Callees:
 *     ?GetViewId@CWin32ApplicationView@@UEAAJPEAPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     GlobalsUtility::CGlobals_ApplicationViewManagement::CGlobals_::Get__lambda_1b0c182535871ea6c5139e310f080a01___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CApplicationViewBase::RuntimeClassInitialize(CApplicationViewBase *this)
{
  CWin32ApplicationView *v2; // rcx
  __int64 (__fastcall *v3)(CWin32ApplicationView *, unsigned __int16 **); // rax
  int ViewId; // eax
  unsigned int v5; // ebx
  _QWORD v7[2]; // [rsp+20h] [rbp-38h] BYREF
  LPVOID pv[5]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  pv[0] = 0LL;
  v2 = (CApplicationViewBase *)((char *)this + 16);
  v3 = *(__int64 (__fastcall **)(CWin32ApplicationView *, unsigned __int16 **))(*(_QWORD *)v2 + 32LL);
  pv[1] = (LPVOID)-1LL;
  pv[2] = (LPVOID)-1LL;
  if ( v3 == CWin32ApplicationView::GetViewId )
  {
    ViewId = CWin32ApplicationView::GetViewId(v2, (unsigned __int16 **)pv);
  }
  else
  {
    ViewId = v3(v2, (unsigned __int16 **)pv);
  }
  v5 = ViewId;
  if ( ViewId < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      24LL,
      (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appviewbase.cpp",
      (const char *)(unsigned int)ViewId);
    if ( pv[0] )
    {
      CoTaskMemFree(pv[0]);
    }
    return v5;
  }
  else
  {
    v7[0] = pv;
    v7[1] = this;
    GlobalsUtility::CGlobals_ApplicationViewManagement::CGlobals_::Get__lambda_1b0c182535871ea6c5139e310f080a01___((__int64)v7);
    if ( (unsigned int)EdpGetIsManaged() )
    {
      *((_BYTE *)this + 56) = 1;
    }
    if ( pv[0] )
    {
      CoTaskMemFree(pv[0]);
    }
    return 0LL;
  }
}
