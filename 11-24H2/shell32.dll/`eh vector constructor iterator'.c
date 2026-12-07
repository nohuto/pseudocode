/*
 * XREFs of ??_L@YAXPEAX_K1P6AX0@Z2@Z
 * Callers:
 *     ??$make_unique_failfast@$$BY0A@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@wil@@YA?AV?$unique_ptr@$$BY0A@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@U?$default_delete@$$BY0A@V?$key_value@PEBG_KU__semanticScriptToMinLength_type_names@semanticSearchQueryMinLength_props@@@fc@@@wistd@@@wistd@@_K@Z
 *     ??$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA?AV?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@_K@Z
 *     ??$make_unique_nothrow@$$BY0A@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_ptr@$$BY0A@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@U?$default_delete@$$BY0A@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wistd@@@wistd@@_K@Z
 *     ??$make_unique_nothrow@$$BY0A@VIconGridItemWorker@@@wil@@YA?AV?$unique_ptr@$$BY0A@VIconGridItemWorker@@U?$default_delete@$$BY0A@VIconGridItemWorker@@@wistd@@@wistd@@_K@Z
 *     ??0CControlPanelAppletList@@QEAA@XZ
 *     ??0CControlPanelTasks@@QEAA@XZ
 *     ??0CDefFolderMenu@@QEAA@XZ
 *     ??0CDesktopBrowser@@QEAA@PEAUIDeskTray@@@Z
 *     ??0CTransferConfirmation@@QEAA@XZ
 *     ??0IndividualConflictsDialogHWNDElement@@QEAA@XZ
 *     ??0OperationTileHeader@@QEAA@XZ
 *     ??0PiiSafeFolderList@@QEAA@XZ
 *     ?_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z
 *     ?_Init@?$CStructArray@VCConfirmConflictItem@@UISyncMgrConflictItems@@@@AEAAJIPEAUCONFIRM_CONFLICT_ITEM@@@Z
 *     ?_Init@?$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@AEAAJIPEAUCONFIRM_CONFLICT_RESULT_INFO@@@Z
 *     ?_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z
 *     ?_RowsetToObjectCollection@CLocalMetadataResultsTask@@AEAAJPEAUIRowset@@IPEBQEBGPEAUIObjectCollection@@@Z
 *     ?CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z
 *     ?CreateInstance@CThumbnailAdornerFactory@@SAJAEBU_GUID@@PEAPEAX@Z
 *     ?GetCompatibility@DesktopMatcher@@CAJPEAVDesktopMatchInformation@@PEAVDesktopData@@_NPEAW4IconLayoutCompatibility@@PEA_N@Z
 *     ?GetCompatibility@DesktopMatcher@@SAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDesktopMatchInformation@@@Z
 *     ?GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z
 *     ?InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ
 *     ?LoadNameCache@CComTypeInfoHolder@ATL@@QEAAJPEAUITypeInfo@@@Z
 *     ?RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z
 *     ?ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags@@@Z
 *     ?RuntimeClassInitialize@EventTargetArray@Details@WRL@Microsoft@@QEAAJ_K@Z
 *     ?s_UpdateImageHistory@CDesktopWallpaper@@CAJPEBG@Z
 *     ?SetIcons@IconNameTable@@QEAAJQEBUIconGridItem@@_K@Z
 *     ?WriteIconNameTable@DesktopDictionary@@AEAAJPEAUIStream@@PEAG@Z
 * Callees:
 *     ?__ArrayUnwind@@YAXPEAX_K1P6AX0@Z@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall `eh vector constructor iterator'(char *a1, __int64 a2, __int64 a3, void (__fastcall *a4)(char *))
{
  __int64 i; // rbx

  for ( i = 0LL; i != a3; ++i )
  {
    a4(a1);
    a1 += a2;
  }
}
