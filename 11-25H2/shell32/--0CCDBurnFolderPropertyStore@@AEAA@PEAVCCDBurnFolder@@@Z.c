/*
 * XREFs of ??0CCDBurnFolderPropertyStore@@AEAA@PEAVCCDBurnFolder@@@Z @ 0x1803FB4A0
 * Callers:
 *     ?s_CreateInstance@CCDBurnFolderPropertyStore@@SAJPEAVCCDBurnFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1803FCB4C (-s_CreateInstance@CCDBurnFolderPropertyStore@@SAJPEAVCCDBurnFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUI.c)
 * Callees:
 *     <none>
 */

CCDBurnFolderPropertyStore *__fastcall CCDBurnFolderPropertyStore::CCDBurnFolderPropertyStore(
        CCDBurnFolderPropertyStore *this,
        struct CCDBurnFolder *a2)
{
  *((_DWORD *)this + 4) = 1;
  *(_QWORD *)this = &CCDBurnFolderPropertyStore::`vftable'{for `IPropertyStore'};
  *((_QWORD *)this + 1) = &CCDBurnFolderPropertyStore::`vftable'{for `IObjectWithClassIdentity'};
  *((_QWORD *)this + 3) = a2;
  _InterlockedIncrement((volatile signed __int32 *)a2 + 20);
  return this;
}
