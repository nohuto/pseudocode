/*
 * XREFs of ?_GetViewModeAndIconSizeFromSite@@YAJPEAUIUnknown@@PEAW4FOLDERVIEWMODE@@PEAH@Z @ 0x180019414
 * Callers:
 *     ?GetState@CSelectIconSizeCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18015F590 (-GetState@CSelectIconSizeCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?GetState@?$CColumnListCommand@VCAddColumnCommand@@@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180460F30 (-GetState@-$CColumnListCommand@VCAddColumnCommand@@@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?Preview@CSelectIconSizeCommand@@UEAAJPEAUIShellItemArray@@@Z @ 0x180461780 (-Preview@CSelectIconSizeCommand@@UEAAJPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?GetViewModeAndIconSize@CDefView@@UEAAJPEAW4FOLDERVIEWMODE@@PEAH@Z @ 0x1800194F0 (-GetViewModeAndIconSize@CDefView@@UEAAJPEAW4FOLDERVIEWMODE@@PEAH@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _GetViewModeAndIconSizeFromSite(struct IUnknown *a1, enum FOLDERVIEWMODE *a2, int *a3)
{
  HRESULT v5; // ebx
  __int64 (__fastcall *v6)(CDefView *__hidden, enum FOLDERVIEWMODE *, int *); // rax
  HRESULT ViewModeAndIconSize; // eax
  enum FOLDERVIEWMODE v9; // [rsp+20h] [rbp-20h] BYREF
  int v10; // [rsp+24h] [rbp-1Ch] BYREF
  void *ppvOut; // [rsp+28h] [rbp-18h] BYREF

  v9 = FVM_AUTO;
  v10 = 0;
  ppvOut = 0LL;
  v5 = IUnknown_QueryService(a1, &IID_IFolderView, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, &ppvOut);
  if ( v5 >= 0 )
  {
    v6 = *(__int64 (__fastcall **)(CDefView *__hidden, enum FOLDERVIEWMODE *, int *))(*(_QWORD *)ppvOut + 288LL);
    if ( v6 == CDefView::GetViewModeAndIconSize )
      ViewModeAndIconSize = CDefView::GetViewModeAndIconSize((CDefView *)ppvOut, &v9, &v10);
    else
      ViewModeAndIconSize = v6((CDefView *)ppvOut, &v9, &v10);
    v5 = ViewModeAndIconSize;
  }
  if ( a2 )
    *a2 = v9;
  if ( a3 )
    *a3 = v10;
  if ( ppvOut )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  return (unsigned int)v5;
}
