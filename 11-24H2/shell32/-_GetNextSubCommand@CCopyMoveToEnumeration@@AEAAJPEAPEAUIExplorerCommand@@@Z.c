/*
 * XREFs of ?_GetNextSubCommand@CCopyMoveToEnumeration@@AEAAJPEAPEAUIExplorerCommand@@@Z @ 0x1804D36EC
 * Callers:
 *     ?Next@CCopyMoveToEnumeration@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z @ 0x1804D2510 (-Next@CCopyMoveToEnumeration@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?CCopyMoveToItem_CreateInstance@@YAJPEAUIShellItem@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1804D1054 (-CCopyMoveToItem_CreateInstance@@YAJPEAUIShellItem@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetItemByIndex@CAutoDestItemsList@@QEAAJIPEAPEAUIShellItem@@@Z @ 0x1804D165C (-GetItemByIndex@CAutoDestItemsList@@QEAAJIPEAPEAUIShellItem@@@Z.c)
 *     ?_DeDupKnownFolders@CCopyMoveToEnumeration@@AEAAJPEAUIShellItem@@@Z @ 0x1804D3234 (-_DeDupKnownFolders@CCopyMoveToEnumeration@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_FailIfLocationIsBlocklisted@CCopyMoveToEnumeration@@AEAAJPEAUIShellItem@@@Z @ 0x1804D3324 (-_FailIfLocationIsBlocklisted@CCopyMoveToEnumeration@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_GetKnownFolderDestination@CCopyMoveToEnumeration@@AEAAJIPEAPEAUIExplorerCommand@@@Z @ 0x1804D3638 (-_GetKnownFolderDestination@CCopyMoveToEnumeration@@AEAAJIPEAPEAUIExplorerCommand@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCopyMoveToEnumeration::_GetNextSubCommand(
        CCopyMoveToEnumeration *this,
        struct IExplorerCommand **a2)
{
  __int64 v4; // rbp
  int KnownFolderDestination; // edi
  unsigned int v6; // edx
  CCopyMoveToEnumeration *v7; // rcx
  const struct _GUID *v8; // r8
  struct IShellItem *v10; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0LL;
  v4 = (__int64)(*((_QWORD *)this + 5) - *((_QWORD *)this + 4)) >> 5;
  KnownFolderDestination = -2147467259;
  v6 = *((_DWORD *)this + 22);
  if ( v6 >= (unsigned int)v4 )
  {
LABEL_11:
    KnownFolderDestination = CCopyMoveToEnumeration::_GetKnownFolderDestination(this, v6 - (unsigned int)v4, a2);
    ++*((_DWORD *)this + 22);
  }
  else
  {
    while ( KnownFolderDestination < 0 )
    {
      if ( v6 < (unsigned int)v4 )
      {
        *a2 = 0LL;
        v10 = 0LL;
        KnownFolderDestination = CAutoDestItemsList::GetItemByIndex(
                                   (CCopyMoveToEnumeration *)((char *)this + 16),
                                   v6,
                                   &v10);
        if ( KnownFolderDestination >= 0 )
        {
          KnownFolderDestination = CCopyMoveToEnumeration::_DeDupKnownFolders(v7, (struct IUnknown *)v10);
          if ( KnownFolderDestination >= 0 )
          {
            KnownFolderDestination = CCopyMoveToEnumeration::_FailIfLocationIsBlocklisted(this, v10);
            if ( KnownFolderDestination >= 0 )
              KnownFolderDestination = CCopyMoveToItem_CreateInstance(v10, *((_BYTE *)this + 12), v8, (void **)a2);
          }
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v10);
      }
      v6 = *((_DWORD *)this + 22) + 1;
      *((_DWORD *)this + 22) = v6;
      if ( v6 >= (unsigned int)v4 )
      {
        if ( KnownFolderDestination >= 0 )
          return (unsigned int)KnownFolderDestination;
        goto LABEL_11;
      }
    }
  }
  return (unsigned int)KnownFolderDestination;
}
