/*
 * XREFs of ??0CRegistryVerbsContextMenu@@QEAA@P6AJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z@Z @ 0x18021D968
 * Callers:
 *     CShellFileDefExt_CreateInstance @ 0x18013FC80 (CShellFileDefExt_CreateInstance.c)
 *     CRegistryVerbsContextMenu_CreateInstance @ 0x18014FFF4 (CRegistryVerbsContextMenu_CreateInstance.c)
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x18006EBC0 (--0CObjectWithSite@@QEAA@XZ.c)
 */

CRegistryVerbsContextMenu *__fastcall CRegistryVerbsContextMenu::CRegistryVerbsContextMenu(
        CRegistryVerbsContextMenu *this,
        int (*a2)(struct IDataObject *, int (*)(struct _PSP *, __int64), __int64))
{
  __int64 v2; // r9
  _QWORD *v3; // rcx
  CRegistryVerbsContextMenu *result; // rax
  __int64 v5; // rdx

  CObjectWithSite::CObjectWithSite((CRegistryVerbsContextMenu *)((char *)this + 80));
  *(_DWORD *)(v2 + 96) = 1;
  *(_QWORD *)(v2 + 104) = 0LL;
  *(_QWORD *)(v2 + 8) = &CRegistryVerbsContextMenu::`vftable'{for `IContextMenu3'};
  *(_QWORD *)v2 = &CRegistryVerbsContextMenu::`vftable'{for `IShellExtInit'};
  *(_QWORD *)(v2 + 16) = &CRegistryVerbsContextMenu::`vftable'{for `IShellPropSheetExt'};
  *(_QWORD *)(v2 + 112) = 0LL;
  *(_QWORD *)(v2 + 24) = &CRegistryVerbsContextMenu::`vftable'{for `IServiceProvider'};
  *(_QWORD *)(v2 + 32) = &CRegistryVerbsContextMenu::`vftable'{for `ICreatingProcess'};
  *(_QWORD *)(v2 + 40) = &CRegistryVerbsContextMenu::`vftable'{for `ICreatingProcessError'};
  *(_QWORD *)(v2 + 48) = &CRegistryVerbsContextMenu::`vftable'{for `IOleWindow'};
  *(_QWORD *)(v2 + 56) = &CRegistryVerbsContextMenu::`vftable'{for `IObjectWithAssociationElement'};
  *(_QWORD *)(v2 + 64) = &CRegistryVerbsContextMenu::`vftable'{for `IStaticVerbProvider'};
  *(_QWORD *)(v2 + 72) = &CRegistryVerbsContextMenu::`vftable'{for `IContextMenuForProgInvoke'};
  *v3 = &CRegistryVerbsContextMenu::`vftable'{for `CObjectWithSite'};
  *(_QWORD *)(v2 + 120) = 0LL;
  *(_QWORD *)(v2 + 128) = 0LL;
  result = (CRegistryVerbsContextMenu *)v2;
  *(_QWORD *)(v2 + 136) = 0LL;
  *(_QWORD *)(v2 + 144) = 0LL;
  *(_QWORD *)(v2 + 152) = 0LL;
  *(_QWORD *)(v2 + 160) = 0LL;
  *(_QWORD *)(v2 + 168) = (v2 + 24) & -(__int64)(v2 != 0);
  *(_QWORD *)(v2 + 176) = 0LL;
  *(_QWORD *)(v2 + 184) = 0LL;
  *(_QWORD *)(v2 + 192) = 0LL;
  *(_QWORD *)(v2 + 200) = 0LL;
  *(_QWORD *)(v2 + 208) = v5;
  *(_QWORD *)(v2 + 216) = 0LL;
  *(_DWORD *)(v2 + 224) = 0;
  *(_QWORD *)(v2 + 232) = 0LL;
  *(_QWORD *)(v2 + 240) = 0LL;
  *(_QWORD *)(v2 + 248) = 0LL;
  *(_BYTE *)(v2 + 256) = 0;
  return result;
}
