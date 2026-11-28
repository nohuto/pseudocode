/*
 * XREFs of ??0CMergedFolder@@QEAA@PEAV0@AEBU_GUID@@K@Z @ 0x18011D500
 * Callers:
 *     ??0CCDBurnFolder@@QEAA@PEAV0@@Z @ 0x18011D2FC (--0CCDBurnFolder@@QEAA@PEAV0@@Z.c)
 *     ?_Create@CMergedFolder@@MEAAJPEAPEAV1@@Z @ 0x1803F5D90 (-_Create@CMergedFolder@@MEAAJPEAPEAV1@@Z.c)
 *     CMergedFolder_CreateInstance @ 0x1803F7320 (CMergedFolder_CreateInstance.c)
 * Callees:
 *     ??0CSFStorage@@QEAA@XZ @ 0x18011D614 (--0CSFStorage@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

CMergedFolder *__fastcall CMergedFolder::CMergedFolder(
        CMergedFolder *this,
        struct CMergedFolder *a2,
        const struct _GUID *a3)
{
  __int64 v4; // rdx
  int v5; // ecx
  __int128 *v6; // r8
  __int128 v7; // xmm0
  int v8; // r9d
  __int64 v9; // rcx
  __int64 v11; // rax

  CSFStorage::CSFStorage(this);
  *((_DWORD *)this + 26) = -1;
  *((_QWORD *)this + 1) = &CMergedFolder::`vftable'{for `IStorage'};
  *(_QWORD *)this = &CMergedFolder::`vftable'{for `IShellFolder2'};
  *((_QWORD *)this + 2) = &CMergedFolder::`vftable'{for `IAugmentedShellFolder'};
  v5 = 0;
  *((_DWORD *)this + 20) = 1;
  *((_QWORD *)this + 3) = &CMergedFolder::`vftable'{for `IPersistFolder2'};
  *((_QWORD *)this + 4) = &CMergedFolder::`vftable'{for `IFolderType'};
  *((_QWORD *)this + 5) = &CMergedFolder::`vftable'{for `IShellService'};
  *((_QWORD *)this + 6) = &CMergedFolder::`vftable'{for `ITranslateShellChangeNotify'};
  *((_QWORD *)this + 7) = &CMergedFolder::`vftable'{for `IObjectWithBackReferences'};
  *((_QWORD *)this + 8) = &CMergedFolder::`vftable'{for `ILocalizableItemParent'};
  *((_QWORD *)this + 9) = &CMergedFolder::`vftable'{for `IAliasedNamespace'};
  v7 = *v6;
  *((_QWORD *)this + 18) = v4;
  *((_DWORD *)this + 41) = v8;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *(_OWORD *)((char *)this + 120) = v7;
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    v9 = *((_QWORD *)this + 18);
    *((_DWORD *)this + 40) = *(_DWORD *)(v9 + 160);
    *((_DWORD *)this + 41) = *(_DWORD *)(v9 + 164);
  }
  else
  {
    v11 = *((_QWORD *)this + 15) - *(_QWORD *)&CLSID_CDBurnFolder.Data1;
    if ( !v11 )
      v11 = *((_QWORD *)this + 16) - *(_QWORD *)CLSID_CDBurnFolder.Data4;
    LOBYTE(v5) = v11 == 0;
    *((_DWORD *)this + 40) = v5;
  }
  return this;
}
