/*
 * XREFs of ?OnViewAddedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z
 * Callers:
 *     ?OnViewAddedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@@Z
 * Callees:
 *     ?ContainsVirtualDesktop@CVirtualDesktopCollection@@UEAA_NPEAUIVirtualDesktop@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CVirtualDesktopManager::_OnViewAdded__lambda_058dc74540245a9114b8bdb39be5b82d___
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
  int v10[2]; // [rsp+20h] [rbp-28h] BYREF
  struct IApplicationView **v11; // [rsp+28h] [rbp-20h]
  struct IVirtualDesktop **v12; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct IApplicationView *v14; // [rsp+58h] [rbp+10h] BYREF
  struct IVirtualDesktop *v15; // [rsp+60h] [rbp+18h] BYREF

  v15 = a3;
  v14 = a2;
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
    v9 = 1383LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      (const char *)v7);
    return v7;
  }
  v11 = &v14;
  *(_QWORD *)v10 = (char *)this - 8;
  v12 = &v15;
  v7 = CVirtualDesktopManager::_OnViewAdded__lambda_058dc74540245a9114b8bdb39be5b82d___(
         (CVirtualDesktopManager *)((char *)this - 8),
         v14,
         (struct IApplicationView ***)v10);
  if ( (v7 & 0x80000000) != 0 )
  {
    v9 = 1389LL;
    goto LABEL_9;
  }
  return v7;
}
