/*
 * XREFs of ?_CancelOldGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAXXZ @ 0x180014B0C
 * Callers:
 *     ?OnPropertiesFetched@CStatusBarModuleInner@@QEAAXAEBU_tagpropertykey@@PEAUIPropertyStoreCache@@@Z @ 0x180014930 (-OnPropertiesFetched@CStatusBarModuleInner@@QEAAXAEBU_tagpropertykey@@PEAUIPropertyStoreCache@@@.c)
 *     ?_UpdateVisibility@CStatusBarModuleInner@@AEAAXH@Z @ 0x18014FB08 (-_UpdateVisibility@CStatusBarModuleInner@@AEAAXH@Z.c)
 *     ??1CStatusBarModuleInner@@UEAA@XZ @ 0x18021C1E0 (--1CStatusBarModuleInner@@UEAA@XZ.c)
 *     ?_StartGetPropertiesWorkItem_Old@CStatusBarModuleInner@@AEAAJ_N@Z @ 0x180231B78 (-_StartGetPropertiesWorkItem_Old@CStatusBarModuleInner@@AEAAJ_N@Z.c)
 *     ?StartGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAJ_N0AEBUhstring@winrt@@@Z @ 0x180375860 (-StartGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAJ_N0AEBUhstring@winrt@@@Z.c)
 * Callees:
 *     ?_TrackFetchProperties@CStatusBarModuleInner@@AEAAXW4TRACKOPERATIONEVENT@@@Z @ 0x180013FBC (-_TrackFetchProperties@CStatusBarModuleInner@@AEAAXW4TRACKOPERATIONEVENT@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CStatusBarModuleInner::_CancelOldGetPropertiesWorkItem(CStatusBarModuleInner *this)
{
  _QWORD *v1; // rbx
  __int64 v3; // rcx

  v1 = (_QWORD *)((char *)this + 296);
  v3 = *((_QWORD *)this + 37);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 32LL))(v3, 0LL);
    if ( v1 )
    {
      if ( *v1 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v1 + 16LL))(*v1);
      *v1 = 0LL;
    }
    CStatusBarModuleInner::_TrackFetchProperties((__int64)this, 1u);
  }
}
