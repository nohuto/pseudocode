/*
 * XREFs of ?Release@CDefFolderMenuCallback@@UEAAKXZ @ 0x1801D54E0
 * Callers:
 *     CAutoPlayVerb_CreateInstance @ 0x180308A10 (CAutoPlayVerb_CreateInstance.c)
 *     CInitializeAutoPlayForegroundControl_CreateInstance @ 0x180308B30 (CInitializeAutoPlayForegroundControl_CreateInstance.c)
 *     ?CreateUsersLibrariesCommandProvider@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180328DF8 (-CreateUsersLibrariesCommandProvider@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     CShellKnownFolderHandler_CreateInstance @ 0x18042BB20 (CShellKnownFolderHandler_CreateInstance.c)
 *     ?CPrivateIconSparseCallback_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1805DABD0 (-CPrivateIconSparseCallback_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CDefFolderMenuCallback::Release(CDefFolderMenuCallback *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 )
    operator delete(this, (const struct std::nothrow_t *)0x10);
  return v1;
}
