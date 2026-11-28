/*
 * XREFs of ?IncludeItems@CDefView@@UEAAJPEAH@Z @ 0x180149690
 * Callers:
 *     ?GetState@CNewItemCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180149580 (-GetState@CNewItemCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     ?DoesTopViewSupportNewFolders@@YAHPEAUIShellItem@@@Z @ 0x180149860 (-DoesTopViewSupportNewFolders@@YAHPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefView::IncludeItems(CDefView *this, int *a2)
{
  unsigned int v4; // edi
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0;
  *a2 = 3;
  v6 = 0LL;
  if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 58))(
         *((_QWORD *)this + 58),
         &GUID_dcb07fdc_3bb5_451c_90be_966644fed7b0,
         &v6) >= 0 )
    v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 24LL))(v6, a2);
  if ( !(unsigned int)DoesTopViewSupportNewFolders(*((struct IShellItem **)this + 82)) )
    *a2 &= ~2u;
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return v4;
}
