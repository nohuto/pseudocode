/*
 * XREFs of ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z
 * Callers:
 *     ?_RenavigateToParent@CheckAndReNavigateToParentTask@@AEAAXXZ
 *     ?_ReturnInitialResults@CSuggestFilterWorker@@AEAAJXZ
 *     ?ConflictDialogData_CreateInstanceOnNewSTAThread@@YAJPEAPEAUIConflictDialogDataResponse@@@Z
 *     ?Dispatch@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAJXZ
 *     ?InternalResumeRT@CVerbStateTask@@UEAAJXZ
 *     ?s_DoDropThreadProc@CFSDropTargetHelper@@CAKPEAX@Z
 *     ?SendNotificationTask@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICATION_EVENT@@@Z
 *     ?Unmarshal@?$CMarshalInterfaceOnce@UIDataObject@@@@QEAAJPEAPEAUIDataObject@@@Z
 *     ?Unmarshal@?$CMarshalInterfaceOnce@UIFolderView2@@@@QEAAJPEAPEAUIFolderView2@@@Z
 *     ?Unmarshal@?$CMarshalInterfaceOnce@UIPropertyStoreCache@@@@QEAAJPEAPEAUIPropertyStoreCache@@@Z
 *     ?Unmarshal@?$CMarshalInterfaceOnce@UITypeAheadProviderEventSink@@@@QEAAJPEAPEAUITypeAheadProviderEventSink@@@Z
 *     ?Unmarshal@?$CMarshalInterfaceOnce@UIUnknown@@@@QEAAJPEAPEAUIUnknown@@@Z
 *     _lambda_25feb5b8ee00e31cdaac67928aa52910_::operator()
 *     _lambda_ce920666c0d988bec68fdd67e1f7364d_::operator()
 * Callees:
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalAddRef@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMarshaledInterface::_Unmarshal(
        Microsoft::WRL::Details **this,
        const struct _GUID *a2,
        void **a3,
        char a4)
{
  unsigned int v6; // edi
  Microsoft::WRL::Details *v7; // rbx
  IStream *v8; // rcx
  HRESULT InterfaceAndReleaseStream; // eax
  Microsoft::WRL::Details *v11; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0LL;
  v6 = -2147467259;
  v7 = *this;
  if ( *this )
  {
    if ( a4 || *((_DWORD *)v7 + 6) != 2 )
    {
      *this = 0LL;
    }
    else
    {
      v11 = *this;
      Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalAddRef(&v11);
      v11 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    }
    *a3 = 0LL;
    if ( *((_DWORD *)v7 + 6) == 2 )
    {
      InterfaceAndReleaseStream = AgileGitPtr::CopyLocal((Microsoft::WRL::Details *)((char *)v7 + 32), a2, a3);
    }
    else
    {
      v8 = (IStream *)*((_QWORD *)v7 + 2);
      *((_QWORD *)v7 + 2) = 0LL;
      InterfaceAndReleaseStream = CoGetInterfaceAndReleaseStream(v8, a2, a3);
    }
    v6 = InterfaceAndReleaseStream;
    (*(void (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v6;
}
