/*
 * XREFs of ?EnumObjects@CPCSettingsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCachedScopeItemFlag@CPCSettingsFolder@@AEAA?AW4SCOPE_ITEM_FLAGS@@XZ
 *     ?_IsPCSettingsEnabled@CPCSettingsFolder@@AEAA_NXZ
 *     ?_RunQueryAndGetEnumIDList@CPCSettingsFolder@@AEAAJW4SCOPE_ITEM_FLAGS@@_NW4Type@PCSetting@@PEAUISearchFolderItemFactory@@PEAPEAUIEnumIDList@@@Z
 */

__int64 __fastcall CPCSettingsFolder::EnumObjects(CPCSettingsFolder *this, HWND a2, char a3, struct IEnumIDList **a4)
{
  unsigned int v6; // ebx
  struct ISearchFolderItemFactory *v7; // rbp
  int v8; // edi
  char IsPCSettingsEnabled; // bl
  __int64 v10; // rcx
  int CachedScopeItemFlag; // eax

  *a4 = 0LL;
  v6 = 1;
  if ( (a3 & 0x40) != 0 && (unsigned int)SHWindowsPolicy((__int64)&POLID_NoControlPanel) != 1 )
  {
    v7 = (struct ISearchFolderItemFactory *)*((_QWORD *)this + 15);
    if ( v7 )
    {
      v8 = *((_DWORD *)this + 24);
      IsPCSettingsEnabled = CPCSettingsFolder::_IsPCSettingsEnabled(this);
      CachedScopeItemFlag = CPCSettingsFolder::_GetCachedScopeItemFlag(v10);
      return (unsigned int)CPCSettingsFolder::_RunQueryAndGetEnumIDList(
                             (__int64)this,
                             CachedScopeItemFlag,
                             IsPCSettingsEnabled,
                             v8,
                             v7,
                             (__int64)a4);
    }
    else
    {
      return (unsigned int)-2147418113;
    }
  }
  return v6;
}
