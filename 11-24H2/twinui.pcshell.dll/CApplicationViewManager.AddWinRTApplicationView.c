/*
 * XREFs of ?AddWinRTApplicationView@CApplicationViewManager@@UEAAJPEAUIImmersiveApplication@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CWinRTApplicationView@@QEAA@PEAUIImmersiveApplication@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_AddApplicationView@CApplicationViewManager@@AEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCApplicationViewBase@@UIWinRTApplicationView@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RuntimeClassInitialize@CWinRTApplicationView@@QEAAJXZ
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CApplicationViewManager::AddWinRTApplicationView(
        RTL_SRWLOCK *this,
        struct IImmersiveApplication *a2,
        struct IUnknown *a3)
{
  CWinRTApplicationView *v6; // rdi
  CWinRTApplicationView *v7; // rax
  CWinRTApplicationView *v8; // rax
  __int64 v9; // rbx
  int v11; // eax
  unsigned int v12; // esi
  __int64 v13; // rcx
  int v14; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v6 = 0LL;
  v7 = (CWinRTApplicationView *)operator new(240LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
  {
    v8 = CWinRTApplicationView::CWinRTApplicationView(v7, a2);
    v6 = v8;
    v9 = (__int64)v8;
  }
  else
  {
    v9 = 0LL;
    v8 = 0LL;
  }
  if ( v8 )
  {
    v11 = CWinRTApplicationView::RuntimeClassInitialize(v6);
    v12 = v11;
    if ( v11 >= 0 )
    {
      AcquireSRWLockExclusive(this + 49);
      v14 = CApplicationViewManager::_AddApplicationView(this - 17, v6, a3);
      v12 = v14;
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          534LL,
          (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appviewmanager.cpp",
          (const char *)(unsigned int)v14);
      }
      if ( this != (RTL_SRWLOCK *)-392LL )
      {
        ReleaseSRWLockExclusive(this + 49);
      }
      if ( !v6 )
      {
        return v12;
      }
      v13 = (__int64)v6;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        531LL,
        (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appviewmanager.cpp",
        (const char *)(unsigned int)v11);
      if ( !v9 )
      {
        return v12;
      }
      v13 = v9;
    }
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CApplicationViewBase,IWinRTApplicationView,Microsoft::WRL::FtmBase>::Release(v13);
    return v12;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    530LL,
    (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appviewmanager.cpp",
    (const char *)0x8007000ELL);
  if ( v9 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CApplicationViewBase,IWinRTApplicationView,Microsoft::WRL::FtmBase>::Release(v9);
  }
  return 2147942414LL;
}
