/*
 * XREFs of ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z
 * Callers:
 *     ??$CreateMarshaledInterface@UIShellItem@@@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$CMarshalInterfaceOnce@UIShellItem@@@@@@@WRL@Microsoft@@PEAUIShellItem@@@Z
 *     ??$CreateMarshaledInterface@UIUnknown@@@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$CMarshalInterfaceOnce@UIUnknown@@@@@@@WRL@Microsoft@@PEAUIUnknown@@@Z
 *     ?_CheckForReNavigateOrClose@CFSNotifyHelper@@IEAAJPEAUIUnknown@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z
 *     ?_Initialize@CGetPropertiesWorkItem@@AEAAJPEAUIUnknown@@PEAUIShellItemArray@@1@Z
 *     ?_Initialize@CLibraryAddLocationTask@@QEAAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@@Z
 *     ?_Initialize@CPreviewThumbnailDevirtualizeSelectionWorkItem@@AEAAJAEBUSELECTION_DEVIRTUALIZATION_PARAMS@@@Z
 *     ?_Initialize@CReadingPaneHostUpdateWorkItem@@AEAAJAEBUREADINGPANEHOST_UPDATE_PARAMS@@@Z
 *     ?_Initialize@CReadingPaneUpdateWorkItem@@AEAAJAEBUREADINGPANE_UPDATE_PARAMS@@@Z
 *     ?_Initialize@CResultsTaskBase@@IEAAJPEBG0PEAUIQueryWithLinguisticAlternatives@@PEAUITypeAheadProviderEventSink@@I@Z
 *     ?AddMNEnumTask@@YAJPEAUIShellTaskScheduler@@PEAVCMNLock@@PEAUMNITEM@@@Z
 *     ?AsyncDrop@CFSDropTargetHelper@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUIFolderView2@@PEAUIShellFolder2@@PEAUIUnknown@@@Z
 *     ?DoAsyncCopy@CCopyThread@@QEAAJXZ
 *     ?DoWork@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAJXZ
 *     ?DoWork@CReadingPaneHostUpdateWorkItem@@UEAAJXZ
 *     ?DoWork@CReadingPaneUpdateWorkItem@@UEAAJXZ
 *     ?Drop@CCDBurn@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?Init@CSuggestFilterWorker@@UEAAJKIW4FILTERWORKERFLAGS@@PEAUIShellItem@@PEAUIPropertyKeyStore@@AEBU_tagpropertykey@@PEAUISuggestFilterCallback@@@Z
 *     ?Initialize@CVerbStateTask@@UEAAJPEAUIUnknown@@PEAUIVerbStateTaskCallBack@@PEAUIShellItemArray@@PEAUIExplorerCommand@@PEAUHKEY__@@PEBGI@Z
 *     ?s_CreateAndMarshalOnNewSTASyncProc@CConflictDialogData@@SAKPEAX@Z
 *     ?SendNotificationTask@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICATION_EVENT@@@Z
 *     ?SetData@CGetCommandStateTask@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUIUnknown@@AEBU_GUID@@PEAUHWND__@@I@Z
 *     ?SetInfo@CMetadataExtractorWorkItem@@QEAAJPEAVCPreviewMetadataInner@@HPEBG1PEAUIPropertyStoreCache@@PEAUIShellItemArray@@KKPEAUIUnknown@@HH@Z
 *     ?SetInfo@CPreviewTitleAreaWorkItem@@QEAAJPEAVCPreviewTitleAreaInner@@PEBGPEAUIPropertyStoreCache@@PEAUIShellItemArray@@KKPEAUIUnknown@@@Z
 *     ?SetLibraryLocations@CSaveLocationsTask@@QEAAJPEAUIShellItemArray@@HH@Z
 *     ?v_AsyncUpdateSupportStatuses@CManageLibraryDialog@@MEAAJXZ
 *     ExecuteItemCommandAsync
 * Callees:
 *     ??0CMarshalStream@CMarshaledInterface@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMarshaledInterface::Marshal(__int64 *a1, const IID *a2, struct IUnknown *a3, int a4)
{
  CMarshaledInterface::CMarshalStream *v8; // rax
  int v9; // ebx
  CMarshaledInterface::CMarshalStream *v11; // rdi
  enum AgileReferenceOptions v12; // edx
  int v13; // eax
  volatile int *v14; // rdx
  __int64 v15; // rax
  __int64 (__fastcall *v16)(Microsoft::WRL::Details *, volatile int *); // rax

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
  *a1 = 0LL;
  v8 = (CMarshaledInterface::CMarshalStream *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
  {
    v11 = CMarshaledInterface::CMarshalStream::CMarshalStream(v8);
    *((_DWORD *)v11 + 10) = GetCurrentThreadId();
    *((_DWORD *)v11 + 6) = a4;
    if ( a4 == 2 )
    {
      v13 = AgileGitPtr::Initialize((CMarshaledInterface::CMarshalStream *)((char *)v11 + 32), v12, a2, a3);
    }
    else
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v11 + 2);
      v13 = CoMarshalInterThreadInterfaceInStream(a2, a3, (LPSTREAM *)v11 + 2);
    }
    v9 = v13;
    v15 = *(_QWORD *)v11;
    if ( v9 < 0 )
    {
      (*(void (__fastcall **)(CMarshaledInterface::CMarshalStream *))(v15 + 16))(v11);
    }
    else
    {
      v16 = *(__int64 (__fastcall **)(Microsoft::WRL::Details *, volatile int *))(v15 + 8);
      if ( v16 == Microsoft::WRL::Details::SafeUnknownIncrementReference )
      {
        Microsoft::WRL::Details::SafeUnknownIncrementReference(v11, v14);
      }
      else
      {
        ((void (__fastcall *)(CMarshaledInterface::CMarshalStream *))v16)(v11);
      }
      *a1 = (__int64)v11;
      (*(void (__fastcall **)(CMarshaledInterface::CMarshalStream *))(*(_QWORD *)v11 + 16LL))(v11);
      return 0;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
