/*
 * XREFs of ?_ShouldContinue@CFrameWorkItem@@IEAAHXZ @ 0x180075DC4
 * Callers:
 *     ?DoWork@CReadingPaneUpdateWorkItem@@UEAAJXZ @ 0x18001A5E0 (-DoWork@CReadingPaneUpdateWorkItem@@UEAAJXZ.c)
 *     ?DoWork@CGetPropertiesWorkItem@@UEAAJXZ @ 0x18001BDE0 (-DoWork@CGetPropertiesWorkItem@@UEAAJXZ.c)
 *     ?_CachePropertyList@CGetPropertiesWorkItem@@AEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionList@@@Z @ 0x180075B3C (-_CachePropertyList@CGetPropertiesWorkItem@@AEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionLis.c)
 *     ?DoWork@CReadingPaneHostUpdateWorkItem@@UEAAJXZ @ 0x1800A6FF0 (-DoWork@CReadingPaneHostUpdateWorkItem@@UEAAJXZ.c)
 *     ?_PrefetchImages@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@IH@Z @ 0x1801C68C4 (-_PrefetchImages@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@IH@Z.c)
 *     ?DoWork@CImagePrefetchWorkItem@@UEAAJXZ @ 0x1801D1920 (-DoWork@CImagePrefetchWorkItem@@UEAAJXZ.c)
 *     ?_AddListToPropArray@CMetadataExtractorWorkItem@@IEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionList@@PEAUIPropertyStoreCache@@PEAH@Z @ 0x180357FB0 (-_AddListToPropArray@CMetadataExtractorWorkItem@@IEAAXPEAUIPropertyStore@@PEAUIPropertyDescripti.c)
 *     ?_AddListToPropArray@CPreviewTitleAreaWorkItem@@IEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionList@@PEAUIPropertyStoreCache@@@Z @ 0x18035B61C (-_AddListToPropArray@CPreviewTitleAreaWorkItem@@IEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptio.c)
 *     ?DoWork@CSuggestFilterWorker@@UEAAJXZ @ 0x180445610 (-DoWork@CSuggestFilterWorker@@UEAAJXZ.c)
 *     ?_CheckFilters@CSuggestFilterWorker@@AEAAJXZ @ 0x1804464C8 (-_CheckFilters@CSuggestFilterWorker@@AEAAJXZ.c)
 *     ?_GetFilters@CSuggestFilterWorker@@AEAAJPEAUIShellFolder3@@U_tagpropertykey@@@Z @ 0x180446CC0 (-_GetFilters@CSuggestFilterWorker@@AEAAJPEAUIShellFolder3@@U_tagpropertykey@@@Z.c)
 *     ?_GetFolder@CSuggestFilterWorker@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180446F4C (-_GetFolder@CSuggestFilterWorker@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?GetDispatchable@CFrameWorkItem@@UEAAJPEAH@Z @ 0x180075E20 (-GetDispatchable@CFrameWorkItem@@UEAAJPEAH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFrameWorkItem::_ShouldContinue(CFrameWorkItem *this)
{
  __int64 v1; // rax
  unsigned int v2; // ebx
  __int64 (__fastcall *v3)(CFrameWorkItem *__hidden, int *); // rax
  int Dispatchable; // eax
  int v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)this;
  v2 = 0;
  v6 = 0;
  v3 = *(__int64 (__fastcall **)(CFrameWorkItem *__hidden, int *))(v1 + 40);
  if ( v3 == CFrameWorkItem::GetDispatchable )
    Dispatchable = CFrameWorkItem::GetDispatchable(this, &v6);
  else
    Dispatchable = v3(this, &v6);
  if ( Dispatchable < 0 || v6 )
    return 1;
  return v2;
}
