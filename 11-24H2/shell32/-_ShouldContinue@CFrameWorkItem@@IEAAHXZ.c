/*
 * XREFs of ?_ShouldContinue@CFrameWorkItem@@IEAAHXZ @ 0x180047274
 * Callers:
 *     ?_CachePropertyList@CGetPropertiesWorkItem@@AEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionList@@@Z @ 0x180046FEC (-_CachePropertyList@CGetPropertiesWorkItem@@AEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionLis.c)
 *     ?DoWork@CGetPropertiesWorkItem@@UEAAJXZ @ 0x1800A6F70 (-DoWork@CGetPropertiesWorkItem@@UEAAJXZ.c)
 *     ?DoWork@CReadingPaneUpdateWorkItem@@UEAAJXZ @ 0x1800A7120 (-DoWork@CReadingPaneUpdateWorkItem@@UEAAJXZ.c)
 *     ?DoWork@CReadingPaneHostUpdateWorkItem@@UEAAJXZ @ 0x1800C3B90 (-DoWork@CReadingPaneHostUpdateWorkItem@@UEAAJXZ.c)
 *     ?_PrefetchImages@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@IH@Z @ 0x1801CCA44 (-_PrefetchImages@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@IH@Z.c)
 *     ?DoWork@CImagePrefetchWorkItem@@UEAAJXZ @ 0x1801D7700 (-DoWork@CImagePrefetchWorkItem@@UEAAJXZ.c)
 *     ?_AddListToPropArray@CMetadataExtractorWorkItem@@IEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionList@@PEAUIPropertyStoreCache@@PEAH@Z @ 0x180350A20 (-_AddListToPropArray@CMetadataExtractorWorkItem@@IEAAXPEAUIPropertyStore@@PEAUIPropertyDescripti.c)
 *     ?_AddListToPropArray@CPreviewTitleAreaWorkItem@@IEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionList@@PEAUIPropertyStoreCache@@@Z @ 0x18035408C (-_AddListToPropArray@CPreviewTitleAreaWorkItem@@IEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptio.c)
 *     ?DoWork@CSuggestFilterWorker@@UEAAJXZ @ 0x180439740 (-DoWork@CSuggestFilterWorker@@UEAAJXZ.c)
 *     ?_CheckFilters@CSuggestFilterWorker@@AEAAJXZ @ 0x18043A5F8 (-_CheckFilters@CSuggestFilterWorker@@AEAAJXZ.c)
 *     ?_GetFilters@CSuggestFilterWorker@@AEAAJPEAUIShellFolder3@@U_tagpropertykey@@@Z @ 0x18043ADF0 (-_GetFilters@CSuggestFilterWorker@@AEAAJPEAUIShellFolder3@@U_tagpropertykey@@@Z.c)
 *     ?_GetFolder@CSuggestFilterWorker@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18043B07C (-_GetFolder@CSuggestFilterWorker@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?GetDispatchable@CFrameWorkItem@@UEAAJPEAH@Z @ 0x1800472D0 (-GetDispatchable@CFrameWorkItem@@UEAAJPEAH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
