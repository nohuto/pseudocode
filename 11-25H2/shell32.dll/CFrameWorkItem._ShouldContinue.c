/*
 * XREFs of ?_ShouldContinue@CFrameWorkItem@@IEAAHXZ
 * Callers:
 *     ?_AddListToPropArray@CMetadataExtractorWorkItem@@IEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionList@@PEAUIPropertyStoreCache@@PEAH@Z
 *     ?_AddListToPropArray@CPreviewTitleAreaWorkItem@@IEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionList@@PEAUIPropertyStoreCache@@@Z
 *     ?_CachePropertyList@CGetPropertiesWorkItem@@AEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionList@@@Z
 *     ?_CheckFilters@CSuggestFilterWorker@@AEAAJXZ
 *     ?_GetFilters@CSuggestFilterWorker@@AEAAJPEAUIShellFolder3@@U_tagpropertykey@@@Z
 *     ?_GetFolder@CSuggestFilterWorker@@AEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?_PrefetchImages@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@IH@Z
 *     ?DoWork@CGetPropertiesWorkItem@@UEAAJXZ
 *     ?DoWork@CImagePrefetchWorkItem@@UEAAJXZ
 *     ?DoWork@CReadingPaneHostUpdateWorkItem@@UEAAJXZ
 *     ?DoWork@CReadingPaneUpdateWorkItem@@UEAAJXZ
 *     ?DoWork@CSuggestFilterWorker@@UEAAJXZ
 * Callees:
 *     ?GetDispatchable@CFrameWorkItem@@UEAAJPEAH@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CFrameWorkItem::_ShouldContinue(CFrameWorkItem *this)
{
  __int64 v1; // rax
  unsigned int v2; // ebx
  __int64 (__fastcall *v3)(CFrameWorkItem *, int *); // rax
  int Dispatchable; // eax
  int v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)this;
  v2 = 0;
  v6 = 0;
  v3 = *(__int64 (__fastcall **)(CFrameWorkItem *, int *))(v1 + 40);
  if ( v3 == CFrameWorkItem::GetDispatchable )
  {
    Dispatchable = CFrameWorkItem::GetDispatchable(this, &v6);
  }
  else
  {
    Dispatchable = v3(this, &v6);
  }
  if ( Dispatchable < 0 || v6 )
  {
    return 1;
  }
  return v2;
}
