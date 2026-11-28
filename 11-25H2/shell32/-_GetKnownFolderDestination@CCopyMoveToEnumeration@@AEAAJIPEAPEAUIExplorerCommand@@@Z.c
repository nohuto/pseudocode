/*
 * XREFs of ?_GetKnownFolderDestination@CCopyMoveToEnumeration@@AEAAJIPEAPEAUIExplorerCommand@@@Z @ 0x1804DF218
 * Callers:
 *     ?_GetNextSubCommand@CCopyMoveToEnumeration@@AEAAJPEAPEAUIExplorerCommand@@@Z @ 0x1804DF2CC (-_GetNextSubCommand@CCopyMoveToEnumeration@@AEAAJPEAPEAUIExplorerCommand@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?CCopyMoveToItem_CreateInstance@@YAJPEAUIShellItem@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1804DCC34 (-CCopyMoveToItem_CreateInstance@@YAJPEAUIShellItem@@_NAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCopyMoveToEnumeration::_GetKnownFolderDestination(
        CCopyMoveToEnumeration *this,
        unsigned int a2,
        struct IExplorerCommand **a3)
{
  int Instance; // ebx
  const struct _GUID *v6; // r8
  struct IShellItem *ppv; // [rsp+30h] [rbp-18h] BYREF

  *a3 = 0LL;
  if ( a2 < 6 )
  {
    ppv = 0LL;
    Instance = SHGetKnownFolderItem(
                 (const KNOWNFOLDERID *const)&unk_18075E0C0 + a2,
                 KF_FLAG_DEFAULT,
                 0LL,
                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 (void **)&ppv);
    if ( Instance >= 0 )
      Instance = CCopyMoveToItem_CreateInstance(ppv, *((_BYTE *)this + 12), v6, (void **)a3);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
  }
  else
  {
    return 1;
  }
  return (unsigned int)Instance;
}
