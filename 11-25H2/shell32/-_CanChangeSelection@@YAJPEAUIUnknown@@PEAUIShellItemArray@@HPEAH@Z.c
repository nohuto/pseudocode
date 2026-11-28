/*
 * XREFs of ?_CanChangeSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x180019100
 * Callers:
 *     ?GetState@CCommonCommandState@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180018FD0 (-GetState@CCommonCommandState@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     ?Release@CDefView@@UEAAKXZ @ 0x180017570 (-Release@CDefView@@UEAAKXZ.c)
 *     ?GetCurrentInfo@CDefView@@UEAAJPEAUFOLDERSETTINGS@@@Z @ 0x1800193B0 (-GetCurrentInfo@CDefView@@UEAAJPEAUFOLDERSETTINGS@@@Z.c)
 *     ?GetStatus@CDefView@@UEAAJPEAW4DEFVIEWSTATUS@@@Z @ 0x180019780 (-GetStatus@CDefView@@UEAAJPEAW4DEFVIEWSTATUS@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _CanChangeSelection(struct IUnknown *a1, struct IShellItemArray *a2, __int64 a3, int *a4)
{
  __int64 (__fastcall *v5)(CDefView *__hidden, struct FOLDERSETTINGS *); // rax
  int v6; // eax
  __int64 (__fastcall *v7)(CDefView *__hidden, enum DEFVIEWSTATUS *); // rax
  int Status; // eax
  void (*v9)(void); // rax
  CDefView *v11; // [rsp+20h] [rbp-30h] BYREF
  int v12; // [rsp+28h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-20h] BYREF
  struct FOLDERSETTINGS v14; // [rsp+38h] [rbp-18h] BYREF

  *a4 = 1;
  ppvOut = 0LL;
  if ( IUnknown_QueryService(a1, &IID_IFolderView, &GUID_000214e3_0000_0000_c000_000000000046, &ppvOut) >= 0 )
  {
    v14 = 0LL;
    v5 = *(__int64 (__fastcall **)(CDefView *__hidden, struct FOLDERSETTINGS *))(*(_QWORD *)ppvOut + 88LL);
    v6 = v5 == CDefView::GetCurrentInfo
       ? CDefView::GetCurrentInfo((CDefView *)ppvOut, &v14)
       : v5((CDefView *)ppvOut, &v14);
    if ( v6 >= 0 && (v14.fFlags & 0x40) == 0 )
    {
      v11 = 0LL;
      if ( (**(int (__fastcall ***)(void *, GUID *, CDefView **))ppvOut)(
             ppvOut,
             &GUID_9365ff5e_c1f5_499e_b81f_586bfc067e48,
             &v11) < 0 )
      {
        *a4 = 0;
      }
      else
      {
        v12 = 0;
        v7 = *(__int64 (__fastcall **)(CDefView *__hidden, enum DEFVIEWSTATUS *))(*(_QWORD *)v11 + 24LL);
        if ( v7 == CDefView::GetStatus )
          Status = CDefView::GetStatus(v11, (enum DEFVIEWSTATUS *)&v12);
        else
          Status = v7(v11, (enum DEFVIEWSTATUS *)&v12);
        if ( Status >= 0 && (v12 & 2) == 0 )
          *a4 = 0;
        v9 = *(void (**)(void))(*(_QWORD *)v11 + 16LL);
        if ( (char *)v9 == (char *)CDefView::Release )
          CDefView::Release(v11);
        else
          v9();
      }
    }
  }
  if ( ppvOut )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  return 0LL;
}
