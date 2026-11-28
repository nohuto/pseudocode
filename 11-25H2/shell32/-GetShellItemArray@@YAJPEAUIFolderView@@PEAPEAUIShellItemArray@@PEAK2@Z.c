/*
 * XREFs of ?GetShellItemArray@@YAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEAK2@Z @ 0x180357788
 * Callers:
 *     ?_RefreshMetadata@CPreviewTitleAreaInner@@AEAAJXZ @ 0x180133728 (-_RefreshMetadata@CPreviewTitleAreaInner@@AEAAJXZ.c)
 *     ?_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ @ 0x180133950 (-_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ.c)
 *     ?OnEvent@CPreviewMetadataInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1801C6B80 (-OnEvent@CPreviewMetadataInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x1800A6B38 (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ @ 0x1800B0130 (-Release@-$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetShellItemArray(
        struct IFolderView *a1,
        struct IShellItemArray **a2,
        unsigned int *a3,
        unsigned int *a4)
{
  int v8; // edi
  unsigned int v9; // eax
  unsigned int v10; // ecx
  struct IShellItemArray *v11; // rax
  unsigned int v13; // [rsp+30h] [rbp-28h] BYREF
  struct IShellItemArray *v14; // [rsp+38h] [rbp-20h] BYREF
  int v15; // [rsp+40h] [rbp-18h] BYREF

  *a2 = 0LL;
  if ( a3 )
    *a3 = 0;
  if ( a4 )
    *a4 = 0;
  v8 = 0;
  v14 = 0LL;
  v13 = 0;
  if ( ((int (__fastcall *)(struct IFolderView *, __int64, GUID *, struct IShellItemArray **))a1->lpVtbl->Items)(
         a1,
         1LL,
         &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
         &v14) >= 0
    && (int)IShellItemArray_GetEstimatedCount(v14, &v13) >= 0
    && (v9 = v13) != 0 )
  {
    v10 = v13;
  }
  else
  {
    ATL::CComPtr<ITipAutoCompleteClient>::Release(&v14);
    v15 = 0;
    v8 = ((__int64 (__fastcall *)(struct IFolderView *, __int64, int *))a1->lpVtbl->ItemCount)(a1, 2LL, &v15);
    if ( v8 < 0 )
      goto LABEL_18;
    v10 = v15;
    if ( v15 < 0 )
    {
      v8 = -2147024362;
      goto LABEL_18;
    }
    v8 = 0;
    v9 = v13;
  }
  if ( a3 )
    *a3 = v10;
  if ( a4 )
    *a4 = v9;
  v11 = v14;
  v14 = 0LL;
  *a2 = v11;
LABEL_18:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v14);
  return (unsigned int)v8;
}
