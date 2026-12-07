/*
 * XREFs of IsFolderTreeVisible
 * Callers:
 *     ?_CheckForReNavigateOrClose@CFSNotifyHelper@@IEAAJPEAUIUnknown@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsNavPaneAvailable
 *     SHPropertyBag_ReadBOOLDef
 */

_BOOL8 __fastcall IsFolderTreeVisible(IUnknown *punk, __int64 a2, __int64 a3, const struct _GUID *a4)
{
  BOOL v5; // ebx
  BOOL v7; // [rsp+38h] [rbp+18h] BYREF
  void *ppvOut; // [rsp+40h] [rbp+20h] BYREF

  v7 = IsNavPaneAvailable(punk, a2, a3, a4);
  if ( v7 )
  {
    ppvOut = 0LL;
    if ( IUnknown_QueryService(
           punk,
           &GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
           &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
           &ppvOut) >= 0 )
    {
      SHPropertyBag_ReadBOOLDef((IPropertyBag *)ppvOut, L"PageSpaceControlSizer_Visible", &v7, 1);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
  v5 = v7;
  if ( v7 )
  {
    ppvOut = 0LL;
    if ( IUnknown_QueryService(
           punk,
           &GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
           &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
           &ppvOut) >= 0 )
    {
      v7 = 0;
      SHPropertyBag_ReadBOOLDef((IPropertyBag *)ppvOut, L"ProperTreeExpandoSizer_MaxxedOut", &v7, 0);
      v5 = !v7;
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
  return v5;
}
