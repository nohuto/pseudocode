/*
 * XREFs of ?_GetCachedScopeItemFlag@CPCSettingsFolder@@AEAA?AW4SCOPE_ITEM_FLAGS@@XZ @ 0x1802C3194
 * Callers:
 *     ?EnumObjects@CPCSettingsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x1802C0380 (-EnumObjects@CPCSettingsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 *     ?ParseDisplayName@CPCSettingsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1802C1B80 (-ParseDisplayName@CPCSettingsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_R.c)
 *     ?_CreateFactory@CPCSettingsFolder@@AEAAJPEAPEAUISearchFolderItemFactory@@@Z @ 0x1802C2AA4 (-_CreateFactory@CPCSettingsFolder@@AEAAJPEAPEAUISearchFolderItemFactory@@@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800CF120 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?_GetScopeItemFlagWithGrepCheck@CPCSettingsFolder@@AEAA?AW4SCOPE_ITEM_FLAGS@@XZ @ 0x1802C3B24 (-_GetScopeItemFlagWithGrepCheck@CPCSettingsFolder@@AEAA-AW4SCOPE_ITEM_FLAGS@@XZ.c)
 */

__int64 __fastcall CPCSettingsFolder::_GetCachedScopeItemFlag(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF

  v4 = a1;
  v1 = dword_1807628FC;
  if ( !dword_1807628FC )
  {
    LODWORD(v4) = 0;
    dword_1807628FC = 2;
    if ( (int)SHRegGetBOOLWithREGSAM(
                HKEY_LOCAL_MACHINE,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Search",
                L"UseGrepWhenIndexerNotCurrent",
                0,
                (int *)&v4) >= 0
      && (_DWORD)v4 )
    {
      v1 = 1;
      dword_1807628FC = 1;
    }
    else
    {
      v1 = dword_1807628FC;
    }
  }
  v2 = dword_180762900;
  if ( v1 == 1 )
  {
    AcquireSRWLockShared(&stru_180762908);
    if ( GetTickCount() - dword_1807628F8 > 0xEA60 )
    {
      ReleaseSRWLockShared(&stru_180762908);
      AcquireSRWLockExclusive(&stru_180762908);
      if ( GetTickCount() - dword_1807628F8 > 0xEA60 )
      {
        dword_180762900 = CPCSettingsFolder::_GetScopeItemFlagWithGrepCheck();
        dword_1807628F8 = GetTickCount();
      }
      ReleaseSRWLockExclusive(&stru_180762908);
      AcquireSRWLockShared(&stru_180762908);
    }
    v2 = dword_180762900;
    ReleaseSRWLockShared(&stru_180762908);
  }
  return v2;
}
