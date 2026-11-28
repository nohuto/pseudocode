/*
 * XREFs of IsFolderTreeVisible @ 0x180545A50
 * Callers:
 *     ?_CheckForReNavigateOrClose@CFSNotifyHelper@@IEAAJPEAUIUnknown@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z @ 0x18054C1D4 (-_CheckForReNavigateOrClose@CFSNotifyHelper@@IEAAJPEAUIUnknown@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z.c)
 * Callees:
 *     SHPropertyBag_ReadBOOLDef @ 0x18015BCDC (SHPropertyBag_ReadBOOLDef.c)
 *     IsNavPaneAvailable @ 0x180545B44 (IsNavPaneAvailable.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BOOL8 __fastcall IsFolderTreeVisible(IUnknown *punk)
{
  BOOL v2; // ebx
  BOOL v4; // [rsp+38h] [rbp+18h] BYREF
  void *ppvOut; // [rsp+40h] [rbp+20h] BYREF

  v4 = IsNavPaneAvailable();
  if ( v4 )
  {
    ppvOut = 0LL;
    if ( IUnknown_QueryService(
           punk,
           &GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
           &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
           &ppvOut) >= 0 )
    {
      SHPropertyBag_ReadBOOLDef((IPropertyBag *)ppvOut, L"PageSpaceControlSizer_Visible", &v4, 1);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
  v2 = v4;
  if ( v4 )
  {
    ppvOut = 0LL;
    if ( IUnknown_QueryService(
           punk,
           &GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
           &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
           &ppvOut) >= 0 )
    {
      v4 = 0;
      SHPropertyBag_ReadBOOLDef((IPropertyBag *)ppvOut, L"ProperTreeExpandoSizer_MaxxedOut", &v4, 0);
      v2 = !v4;
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
  return v2;
}
