/*
 * XREFs of ?_GetViewModeAndIconSizeFromSite@@YAJPEAUIUnknown@@PEAW4FOLDERVIEWMODE@@PEAH@Z
 * Callers:
 *     ?GetState@?$CColumnListCommand@VCAddColumnCommand@@@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 *     ?GetState@CSelectIconSizeCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 *     ?Preview@CSelectIconSizeCommand@@UEAAJPEAUIShellItemArray@@@Z
 * Callees:
 *     ?GetViewModeAndIconSize@CDefView@@UEAAJPEAW4FOLDERVIEWMODE@@PEAH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _GetViewModeAndIconSizeFromSite(struct IUnknown *a1, enum FOLDERVIEWMODE *a2, int *a3)
{
  HRESULT v5; // ebx
  __int64 (__fastcall *v6)(struct IViewSettings **, enum FOLDERVIEWMODE *, int *); // rax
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
    v6 = *(__int64 (__fastcall **)(struct IViewSettings **, enum FOLDERVIEWMODE *, int *))(*(_QWORD *)ppvOut + 288LL);
    if ( v6 == CDefView::GetViewModeAndIconSize )
    {
      ViewModeAndIconSize = CDefView::GetViewModeAndIconSize((struct IViewSettings **)ppvOut, &v9, &v10);
    }
    else
    {
      ViewModeAndIconSize = v6((struct IViewSettings **)ppvOut, &v9, &v10);
    }
    v5 = ViewModeAndIconSize;
  }
  if ( a2 )
  {
    *a2 = v9;
  }
  if ( a3 )
  {
    *a3 = v10;
  }
  if ( ppvOut )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v5;
}
