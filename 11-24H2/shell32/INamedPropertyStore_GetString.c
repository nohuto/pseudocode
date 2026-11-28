/*
 * XREFs of INamedPropertyStore_GetString @ 0x1801E81A4
 * Callers:
 *     ?GetOpenSearchUrl@@YAJPEAUIShellItemArray@@PEAUIUnknown@@PEAPEAG@Z @ 0x1802A4834 (-GetOpenSearchUrl@@YAJPEAUIShellItemArray@@PEAUIUnknown@@PEAPEAG@Z.c)
 *     ?TaskCondEval_COMCondition@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1803CCBD0 (-TaskCondEval_COMCondition@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?TaskCondEval_ControlPanelExists@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1803CCCE0 (-TaskCondEval_ControlPanelExists@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?TaskCondEval_RegkeyExists@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1803DFC60 (-TaskCondEval_RegkeyExists@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?TaskCondEval_RegvalEquals@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1803DFD10 (-TaskCondEval_RegvalEquals@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?TaskCondEval_RegvalExists@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1803DFF00 (-TaskCondEval_RegvalExists@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?TaskCondEval_SkuEquals@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1803E0000 (-TaskCondEval_SkuEquals@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?GetParamValue@CLayoutFolder@@UEAAJPEBGPEAPEAG@Z @ 0x180425AA0 (-GetParamValue@CLayoutFolder@@UEAAJPEBGPEAPEAG@Z.c)
 *     ?GetID@CPublishedItem@@UEAAJPEAPEAG@Z @ 0x18048ECC0 (-GetID@CPublishedItem@@UEAAJPEAPEAG@Z.c)
 *     ?GetOwner@CPublishBaseWithOwner@@QEAAJPEAPEAG0000@Z @ 0x18048EFC4 (-GetOwner@CPublishBaseWithOwner@@QEAAJPEAPEAG0000@Z.c)
 *     ?GetUserAt@CPublishedItem@@UEAAJKPEAPEAG@Z @ 0x18048F250 (-GetUserAt@CPublishedItem@@UEAAJKPEAPEAG@Z.c)
 *     ?_EnsureItem@CPublishedItem@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804921EC (-_EnsureItem@CPublishedItem@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_EnsureLinkDeserialized@CPublishedItem@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180492348 (-_EnsureLinkDeserialized@CPublishedItem@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_FinalizeLocation@COpenSearchLocationCreator@@AEAAJXZ @ 0x180512E94 (-_FinalizeLocation@COpenSearchLocationCreator@@AEAAJXZ.c)
 *     ?Execute@CExecuteOpenSearchDescription@@UEAAJXZ @ 0x180514550 (-Execute@CExecuteOpenSearchDescription@@UEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall INamedPropertyStore_GetString(__int64 *a1, __int64 a2, PWSTR *a3)
{
  __int64 v4; // rax
  HRESULT v5; // ebx
  PROPVARIANT propvar; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  v4 = *a1;
  memset(&propvar, 0, sizeof(propvar));
  v5 = (*(__int64 (__fastcall **)(__int64 *, __int64, PROPVARIANT *))(v4 + 24))(a1, a2, &propvar);
  if ( v5 >= 0 )
  {
    v5 = PropVariantToStringAlloc(&propvar, a3);
    PropVariantClear(&propvar);
  }
  return (unsigned int)v5;
}
