/*
 * XREFs of ?_GetFamilySafetyLevel@CSettingsManager@@AEAA?AW4SearchRestriction@Internal@FamilySafety@Windows@@XZ @ 0x1801A2D68
 * Callers:
 *     ?GetSafeSearch@CSettingsManager@@QEAAJPEAW4SETTINGS_SAFE_SEARCH_LEVEL@@PEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x1801A1E60 (-GetSafeSearch@CSettingsManager@@QEAAJPEAW4SETTINGS_SAFE_SEARCH_LEVEL@@PEAW4SETTINGS_ENFORCEMENT.c)
 *     ?GetUseConnectedSearch@CSettingsManager@@QEAAJPEA_NPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x1801A2070 (-GetUseConnectedSearch@CSettingsManager@@QEAAJPEA_NPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CopyTo@AgileRef@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1800AC8B8 (-CopyTo@AgileRef@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSettingsManager::_GetFamilySafetyLevel(__int64 a1)
{
  Microsoft::WRL::AgileRef *v1; // rbx
  unsigned int v2; // ebx
  unsigned int v4; // [rsp+30h] [rbp+8h] BYREF
  struct IUnknown *v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = 0LL;
  v1 = (Microsoft::WRL::AgileRef *)(a1 + 80);
  v4 = 0;
  if ( *(_QWORD *)(a1 + 80) )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v5);
    if ( *(_QWORD *)v1 )
    {
      if ( (int)Microsoft::WRL::AgileRef::CopyTo(v1, &GUID_f49db551_2e53_4a90_8896_0122e803ac77, &v5) >= 0 && v5 )
        ((void (__fastcall *)(struct IUnknown *, unsigned int *))v5->__vftable[2].QueryInterface)(v5, &v4);
    }
    else
    {
      v5 = 0LL;
    }
  }
  v2 = v4;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v5);
  return v2;
}
