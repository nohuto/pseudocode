/*
 * XREFs of ??0CCDBurnFolderPropertyStoreFactory@@AEAA@PEAVCCDBurnFolder@@@Z @ 0x1803FB4D0
 * Callers:
 *     ?s_CreateInstance@CCDBurnFolderPropertyStoreFactory@@SAJPEAVCCDBurnFolder@@PEAUIBindCtx@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1801DFAC4 (-s_CreateInstance@CCDBurnFolderPropertyStoreFactory@@SAJPEAVCCDBurnFolder@@PEAUIBindCtx@@PEFBU_I.c)
 * Callees:
 *     <none>
 */

CCDBurnFolderPropertyStoreFactory *__fastcall CCDBurnFolderPropertyStoreFactory::CCDBurnFolderPropertyStoreFactory(
        CCDBurnFolderPropertyStoreFactory *this,
        struct CCDBurnFolder *a2)
{
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *(_QWORD *)this = &CCDBurnFolderPropertyStoreFactory::`vftable';
  *((_DWORD *)this + 2) = 1;
  *((_QWORD *)this + 3) = a2;
  _InterlockedIncrement((volatile signed __int32 *)a2 + 20);
  return this;
}
