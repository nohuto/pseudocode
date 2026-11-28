/*
 * XREFs of ?SetPinSourceForPinnedItem@@YAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@W4TaskbarPinningSource@@@Z @ 0x1801E70C8
 * Callers:
 *     GetPidlsFromTaskbarLayout @ 0x1804AA4C4 (GetPidlsFromTaskbarLayout.c)
 *     ?PinShellLink@CPinnedList@@UEAAJPEBGPEAUIShellLinkW@@@Z @ 0x1804AD170 (-PinShellLink@CPinnedList@@UEAAJPEBGPEAUIShellLinkW@@@Z.c)
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PEAPEAU3@@Z @ 0x1804AD790 (-ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@.c)
 *     ?v_UpgradeItem@CPinnedList@@UEAAJKPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1804B1350 (-v_UpgradeItem@CPinnedList@@UEAAJKPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 * Callees:
 *     ILRemoveHiddenID @ 0x1801D79C4 (ILRemoveHiddenID.c)
 *     ?ILAppendHiddenStringW@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@W4IDLHID@@PEBG@Z @ 0x1801D9138 (-ILAppendHiddenStringW@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@W4IDLHID@@PEBG@Z.c)
 *     ILExpungeRemovedHiddenIDs @ 0x18024A5C4 (ILExpungeRemovedHiddenIDs.c)
 */

__int64 __fastcall SetPinSourceForPinnedItem(ITEMIDLIST *a1, ITEMIDLIST **a2, int a3)
{
  unsigned int v3; // edi
  int v6; // r8d
  int v7; // r8d
  int v8; // r8d
  WCHAR *v9; // rbx
  int v10; // r8d
  int v11; // r8d
  int v12; // r8d
  int v13; // r8d

  v3 = 0;
  *a2 = 0LL;
  if ( a3 > 5 )
  {
    v10 = a3 - 6;
    if ( !v10 )
    {
      v9 = (WCHAR *)L"CloudPinned";
      goto LABEL_25;
    }
    v11 = v10 - 1;
    if ( !v11 )
    {
      v9 = (WCHAR *)L"PlaceholderPinned";
      goto LABEL_25;
    }
    v12 = v11 - 1;
    if ( !v12 )
    {
      v9 = (WCHAR *)L"RestorePinned";
      goto LABEL_25;
    }
    v13 = v12 - 1;
    if ( !v13 )
    {
      v9 = (WCHAR *)L"ProgrammablePlaceholder";
      goto LABEL_25;
    }
    if ( v13 == 1 )
    {
      v9 = (WCHAR *)L"ProgrammableRestored";
      goto LABEL_25;
    }
    return (unsigned int)-2147024809;
  }
  if ( a3 == 5 )
  {
    v9 = (WCHAR *)L"SCOOBEPinned";
    goto LABEL_25;
  }
  if ( !a3 )
  {
    v9 = (WCHAR *)L"UserPinned";
    goto LABEL_25;
  }
  v6 = a3 - 1;
  if ( !v6 )
  {
    v9 = (WCHAR *)L"SystemPinned";
    goto LABEL_25;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    v9 = (WCHAR *)L"OEMPinned";
    goto LABEL_25;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    v9 = (WCHAR *)L"EnterprisePinned";
    goto LABEL_25;
  }
  if ( v8 != 1 )
    return (unsigned int)-2147024809;
  v9 = (WCHAR *)L"OOBEPinned";
LABEL_25:
  if ( (unsigned int)ILRemoveHiddenID(a1, -1091633122) )
    ILExpungeRemovedHiddenIDs(a1);
  *a2 = ILAppendHiddenStringW((struct _ITEMIDLIST_RELATIVE *)a1, -1091633122, v9);
  return v3;
}
