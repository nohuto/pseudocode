/*
 * XREFs of ??0CCDBurn@@AEAA@XZ @ 0x18001DCC0
 * Callers:
 *     ?CDBurn_GetLiveFSDiscInfo@@YAJHPEAH0@Z @ 0x18001DAF8 (-CDBurn_GetLiveFSDiscInfo@@YAJHPEAH0@Z.c)
 *     ?_IsBurningNow@CCDBurn@@CAHXZ @ 0x18001DBA8 (-_IsBurningNow@CCDBurn@@CAHXZ.c)
 *     CCDBurn_CreateInstance @ 0x18001DC30 (CCDBurn_CreateInstance.c)
 *     ?CDBurn_Erase@@YAJH@Z @ 0x18024F608 (-CDBurn_Erase@@YAJH@Z.c)
 *     ?CDBurn_GetTaskInfo@@YAJHPEAH000@Z @ 0x18024F7F8 (-CDBurn_GetTaskInfo@@YAJHPEAH000@Z.c)
 *     ?IsWizardUp@CCDBurn@@UEAAJXZ @ 0x180251410 (-IsWizardUp@CCDBurn@@UEAAJXZ.c)
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x180040060 (--0CObjectWithSite@@QEAA@XZ.c)
 */

CCDBurn *__fastcall CCDBurn::CCDBurn(CCDBurn *this)
{
  __int64 v1; // rcx

  CObjectWithSite::CObjectWithSite(this);
  *(_DWORD *)(v1 + 128) = 1;
  *(_QWORD *)(v1 + 16) = &CCDBurn::`vftable'{for `IShellExtInit'};
  *(_QWORD *)v1 = &CCDBurn::`vftable'{for `CObjectWithSite'};
  *(_QWORD *)(v1 + 24) = &CCDBurn::`vftable'{for `IContextMenu'};
  *(_QWORD *)(v1 + 32) = &CCDBurn::`vftable'{for `IShellPropSheetExt'};
  *(_QWORD *)(v1 + 40) = &CCDBurn::`vftable'{for `IDropTarget'};
  *(_QWORD *)(v1 + 48) = &CCDBurn::`vftable'{for `IPersistFile'};
  *(_QWORD *)(v1 + 56) = &CCDBurn::`vftable'{for `ICDBurn'};
  *(_QWORD *)(v1 + 64) = &CCDBurn::`vftable'{for `ICDBurnPriv'};
  *(_QWORD *)(v1 + 72) = &CCDBurn::`vftable'{for `IPersistPropertyBag'};
  *(_QWORD *)(v1 + 80) = &CCDBurn::`vftable'{for `IDriveFolderExt'};
  *(_QWORD *)(v1 + 88) = &CCDBurn::`vftable'{for `INamespaceWalkCB'};
  *(_QWORD *)(v1 + 96) = &CCDBurn::`vftable'{for `IWizardSite'};
  *(_QWORD *)(v1 + 104) = &CCDBurn::`vftable'{for `IServiceProvider'};
  *(_QWORD *)(v1 + 112) = &CCDBurn::`vftable'{for `IQueryCancelAutoPlay'};
  *(_QWORD *)(v1 + 120) = &CCDBurn::`vftable'{for `IShellServiceObject'};
  return (CCDBurn *)v1;
}
