/*
 * XREFs of ??1?$CDPA_Base@UIFilterWorkerItem@@V?$CTContainer_PolicyRelease@UIFilterWorkerItem@@@@@@QEAA@XZ @ 0x180013F0C
 * Callers:
 *     ??_ECEnumExplorerCommandOverDPA@@MEAAPEAXI@Z @ 0x180013EC0 (--_ECEnumExplorerCommandOverDPA@@MEAAPEAXI@Z.c)
 *     ??1?$CDPARelease@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAA@XZ @ 0x1801CB08C (--1-$CDPARelease@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAA@XZ.c)
 *     ??1COpenWithExplorerCommandEnumerator@@UEAA@XZ @ 0x1802A29AC (--1COpenWithExplorerCommandEnumerator@@UEAA@XZ.c)
 *     ??1CSuggestFilterWorker@@EEAA@XZ @ 0x1804452F4 (--1CSuggestFilterWorker@@EEAA@XZ.c)
 *     ?EnumSubCommands@?$CColumnListCommand@VCAddColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x180460D60 (-EnumSubCommands@-$CColumnListCommand@VCAddColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z.c)
 *     ??1CPublishedItem@@EEAA@XZ @ 0x1804994EC (--1CPublishedItem@@EEAA@XZ.c)
 *     ??1CPublishedUsersFilesDescription@@UEAA@XZ @ 0x180499598 (--1CPublishedUsersFilesDescription@@UEAA@XZ.c)
 *     ??1CTaskLock@@MEAA@XZ @ 0x18058854C (--1CTaskLock@@MEAA@XZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x1800681EC (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x18006845C (DPA_Destroy.c)
 */

BOOL __fastcall CDPA_Base<IFilterWorkerItem,CTContainer_PolicyRelease<IFilterWorkerItem>>::~CDPA_Base<IFilterWorkerItem,CTContainer_PolicyRelease<IFilterWorkerItem>>(
        struct _DPA **a1)
{
  struct _DPA *v2; // rcx
  BOOL result; // eax

  v2 = *a1;
  if ( v2 )
  {
    DPA_DestroyCallback(v2, DPA_ReleaseCB<IChildId>, 0LL);
    *a1 = 0LL;
    result = DPA_Destroy(0LL);
    *a1 = 0LL;
  }
  return result;
}
