/*
 * XREFs of ??0CCDBurn@@AEAA@XZ
 * Callers:
 *     ?_IsBurningNow@CCDBurn@@CAHXZ
 *     ?CDBurn_Erase@@YAJH@Z
 *     ?CDBurn_GetLiveFSDiscInfo@@YAJHPEAH0@Z
 *     ?CDBurn_GetTaskInfo@@YAJHPEAH000@Z
 *     ?IsWizardUp@CCDBurn@@UEAAJXZ
 *     CCDBurn_CreateInstance
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ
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
