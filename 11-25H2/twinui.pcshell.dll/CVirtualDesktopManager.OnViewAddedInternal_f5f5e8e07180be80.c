/*
 * XREFs of ?OnViewAddedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z
 * Callers:
 *     ?OnViewAddedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@@Z
 * Callees:
 *     ??0_lambda_19e03c8e42132b9889cd2e32b251bfc4_@@QEAA@AEAP8CPinnedList@@EAAJW4TaskbarLayoutType@@@ZAEAW42@AEAJ@Z
 *     ?ContainsVirtualDesktop@CVirtualDesktopCollection@@UEAA_NPEAUIVirtualDesktop@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CVirtualDesktopManager::_OnViewAdded__lambda_68abc619c74d32b0739b03047e3b83e8___
 */

__int64 __fastcall CVirtualDesktopManager::OnViewAddedInternal(
        CVirtualDesktopManager *this,
        struct IApplicationView *a2,
        struct IVirtualDesktop *a3)
{
  CVirtualDesktopCollection *v4; // rcx
  char (__fastcall *v5)(CVirtualDesktopCollection *, struct IVirtualDesktop *); // rax
  char v6; // al
  unsigned int v7; // ebx
  __int64 v9; // rdx
  _QWORD *v10[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct IApplicationView *v12; // [rsp+58h] [rbp+10h] BYREF
  struct IVirtualDesktop *v13; // [rsp+60h] [rbp+18h] BYREF

  v13 = a3;
  v12 = a2;
  v4 = (CVirtualDesktopCollection *)*((_QWORD *)this + 12);
  v5 = *(char (__fastcall **)(CVirtualDesktopCollection *, struct IVirtualDesktop *))(*(_QWORD *)v4 + 32LL);
  if ( v5 == CVirtualDesktopCollection::ContainsVirtualDesktop )
  {
    v6 = CVirtualDesktopCollection::ContainsVirtualDesktop(v4, a3);
  }
  else
  {
    v6 = v5(v4, a3);
  }
  if ( !v6 )
  {
    v7 = -2147024809;
    v9 = 1281LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      (const char *)v7);
    return v7;
  }
  _lambda_19e03c8e42132b9889cd2e32b251bfc4_::_lambda_19e03c8e42132b9889cd2e32b251bfc4_(
    v10,
    (__int64)this - 8,
    (__int64)&v12,
    (__int64)&v13);
  v7 = CVirtualDesktopManager::_OnViewAdded__lambda_68abc619c74d32b0739b03047e3b83e8___(
         (CVirtualDesktopManager *)((char *)this - 8),
         v12,
         v10);
  if ( (v7 & 0x80000000) != 0 )
  {
    v9 = 1287LL;
    goto LABEL_9;
  }
  return v7;
}
