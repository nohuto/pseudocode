/*
 * XREFs of ?_GetCachedScopeItemFlag@CPCSettingsFolder@@AEAA?AW4SCOPE_ITEM_FLAGS@@XZ
 * Callers:
 *     ?_CreateFactory@CPCSettingsFolder@@AEAAJPEAPEAUISearchFolderItemFactory@@@Z
 *     ?EnumObjects@CPCSettingsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z
 *     ?ParseDisplayName@CPCSettingsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z
 * Callees:
 *     ?_GetScopeItemFlagWithGrepCheck@CPCSettingsFolder@@AEAA?AW4SCOPE_ITEM_FLAGS@@XZ
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 */

__int64 __fastcall CPCSettingsFolder::_GetCachedScopeItemFlag(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF

  v4 = a1;
  v1 = dword_1807476C0;
  if ( !dword_1807476C0 )
  {
    LODWORD(v4) = 0;
    dword_1807476C0 = 2;
    if ( (int)SHRegGetBOOLWithREGSAM(
                HKEY_LOCAL_MACHINE,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Search",
                L"UseGrepWhenIndexerNotCurrent",
                0,
                (int *)&v4) >= 0
      && (_DWORD)v4 )
    {
      v1 = 1;
      dword_1807476C0 = 1;
    }
    else
    {
      v1 = dword_1807476C0;
    }
  }
  v2 = dword_1807476C4;
  if ( v1 == 1 )
  {
    AcquireSRWLockShared(&stru_1807476C8);
    if ( GetTickCount() - dword_1807476D0 > 0xEA60 )
    {
      ReleaseSRWLockShared(&stru_1807476C8);
      AcquireSRWLockExclusive(&stru_1807476C8);
      if ( GetTickCount() - dword_1807476D0 > 0xEA60 )
      {
        dword_1807476C4 = CPCSettingsFolder::_GetScopeItemFlagWithGrepCheck();
        dword_1807476D0 = GetTickCount();
      }
      ReleaseSRWLockExclusive(&stru_1807476C8);
      AcquireSRWLockShared(&stru_1807476C8);
    }
    v2 = dword_1807476C4;
    ReleaseSRWLockShared(&stru_1807476C8);
  }
  return v2;
}
