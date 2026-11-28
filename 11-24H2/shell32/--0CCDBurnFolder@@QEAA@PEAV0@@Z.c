/*
 * XREFs of ??0CCDBurnFolder@@QEAA@PEAV0@@Z @ 0x18012374C
 * Callers:
 *     ?_Create@CCDBurnFolder@@MEAAJPEAPEAVCMergedFolder@@@Z @ 0x180123670 (-_Create@CCDBurnFolder@@MEAAJPEAPEAVCMergedFolder@@@Z.c)
 *     CCDBurnFolder_CreateInstance @ 0x1801236D0 (CCDBurnFolder_CreateInstance.c)
 * Callees:
 *     ??0CMergedFolder@@QEAA@PEAV0@AEBU_GUID@@K@Z @ 0x180123950 (--0CMergedFolder@@QEAA@PEAV0@AEBU_GUID@@K@Z.c)
 */

CCDBurnFolder *__fastcall CCDBurnFolder::CCDBurnFolder(CCDBurnFolder *this, struct CCDBurnFolder *a2)
{
  CMergedFolder::CMergedFolder(this, a2, &CLSID_CDBurnFolder, 1u);
  *((_DWORD *)this + 52) = -1;
  *((_QWORD *)this + 25) = 0LL;
  *(_QWORD *)this = &CCDBurnFolder::`vftable'{for `IShellFolder2'};
  *((_QWORD *)this + 1) = &CCDBurnFolder::`vftable'{for `IStorage'};
  *((_QWORD *)this + 2) = &CCDBurnFolder::`vftable'{for `IAugmentedShellFolder'};
  *((_QWORD *)this + 3) = &CCDBurnFolder::`vftable'{for `IPersistFolder2'};
  *((_QWORD *)this + 4) = &CCDBurnFolder::`vftable'{for `IFolderType'};
  *((_QWORD *)this + 5) = &CCDBurnFolder::`vftable'{for `IShellService'};
  *((_QWORD *)this + 6) = &CCDBurnFolder::`vftable'{for `ITranslateShellChangeNotify'};
  *((_QWORD *)this + 7) = &CCDBurnFolder::`vftable'{for `IObjectWithBackReferences'};
  *((_QWORD *)this + 8) = &CCDBurnFolder::`vftable'{for `ILocalizableItemParent'};
  *((_QWORD *)this + 9) = &CCDBurnFolder::`vftable'{for `IAliasedNamespace'};
  *((_QWORD *)this + 21) = &CCDBurnFolder::`vftable'{for `IItemNameLimits'};
  *((_QWORD *)this + 22) = &CCDBurnFolder::`vftable'{for `IShellIconOverlay'};
  *((_QWORD *)this + 23) = &CCDBurnFolder::`vftable'{for `IExplorerPaneVisibility'};
  *((_QWORD *)this + 24) = a2;
  if ( a2 )
  {
    *((_DWORD *)this + 52) = *((_DWORD *)a2 + 52);
    _InterlockedIncrement((volatile signed __int32 *)a2 + 20);
  }
  return this;
}
