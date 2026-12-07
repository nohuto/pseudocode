/*
 * XREFs of ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_CopyCacheEntriesForHandlingReset@CObservableItemCollection@@AEAAJPEAPEAUIObjectCollection@@@Z
 *     ?_DoWork@CLocalMetadataResultsTask@@AEAAJIPEBQEBGPEBG@Z
 *     ?_EnsureSubCommandCollection@CEnumExplorerCommandOverIContextMenu@@AEAAJXZ
 *     ?_EnsureSubCommandCollection@CEnumNewItemSubCommands@@AEAAJXZ
 *     ?_GetChildIdArray@CDefView@@AEAAJPEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z
 *     ?_GetTryHarderItems@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?_Initialize@CTypeAheadFramework@@AEAAJXZ
 *     ?_OverrideSortOrder@CLocalMetadataResultsTask@@AEAAJPEAUIObjectCollection@@PEAPEAU2@@Z
 *     ?_PrepareHistoryApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z
 *     ?_PrepareHistoryLocal@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z
 *     ?_PrepareHistoryLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z
 *     ?_PrepareLocalApp@CTypeAheadFramework@@AEAAJPEAUIObjectCollection@@@Z
 *     ?_RemoveKeysFromCondition@CSuggestFilterWorker@@AEAAJPEAUICondition@@PEAPEAU2@@Z
 *     ?_ReturnInitialResults@CSuggestFilterWorker@@AEAAJXZ
 *     ?_ShowSecondResultsBatch@CTypeAheadFramework@@AEAAJXZ
 *     ?CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition@@YAJPEAUICondition@@PEAUIConditionFactory2@@PEAPEAU1@@Z
 *     ?CreateCollectionFromSingleObject@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 *     ?DoWork@CSuggestFilterWorker@@UEAAJXZ
 *     ?ExpandWordWheelAndOrCondition@@YAJW4tagCONDITION_TYPE@@PEAU_tagpropertykey@@HPEAUICondition@@PEAUIConditionFactory2@@HAEBU_GUID@@PEAPEAX@Z
 *     ?ExpandWordWheelLeafCondition@@YAJPEAU_tagpropertykey@@HPEAUICondition@@PEAUIConditionFactory2@@HAEBU_GUID@@PEAPEAX@Z
 *     ?GetCustomCommands@CConfirmationInterrupt@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?GetItems@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@AEBU_GUID@@PEAPEAX@Z
 *     ?GetLocalPublishedItems@CWSDPublisher@@UEAAJAEBU_GUID@@PEAPEAUIObjectCollection@@@Z
 *     ?InternalResumeRT@CLocalMetadataResultsTask@@UEAAJXZ
 *     ?InternalResumeRT@CMockSuggestionsTask@@UEAAJXZ
 *     ?InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ
 *     ?OnGetTryHarderArray@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?OnGetTryHarderItems@CTryHarderFactory@@UEAAJW4TRYHARDERFACTORYFLAGS@@HAEBU_GUID@@PEAPEAX@Z
 *     ?SHCombineMultipleConditions@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IAEBU_GUID@@PEAPEAX@Z
 *     ?SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z
 *     ?SHCombineMultipleFilterConditions@@YAJPEBGAEBU_tagpropertykey@@W4tagCONDITION_TYPE@@IPEAPEAUIFilterCondition@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?QueryInterface@CEnumerableObjectCollection@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Release@CEnumerableObjectCollection@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CEnumerableObjectCollection::CreateInstance(__int64 a1, const struct _GUID *a2, void **a3)
{
  unsigned int v4; // edi
  CEnumerableObjectCollection *v5; // rax
  CEnumerableObjectCollection *v6; // rbx
  HRESULT (__fastcall *v7)(CEnumerableObjectCollection *, const struct _GUID *, void **); // rax
  HRESULT Interface; // eax
  __int64 (__fastcall *v9)(CEnumerableObjectCollection *); // rax

  *a3 = 0LL;
  v4 = -2147024882;
  v5 = (CEnumerableObjectCollection *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    *((_DWORD *)v5 + 8) = 0;
    *(_QWORD *)v5 = &CEnumerableObjectCollection::`vftable'{for `IObjectCollection'};
    *((_QWORD *)v5 + 1) = &CEnumerableObjectCollection::`vftable'{for `IEnumObjects'};
    *((_QWORD *)v5 + 2) = &CEnumerableObjectCollection::`vftable'{for `IEnumUnknown'};
    *((_DWORD *)v5 + 6) = 1;
    *((_DWORD *)v5 + 7) = 4;
    *((_QWORD *)v5 + 5) = 0LL;
    *((_QWORD *)v5 + 6) = 0LL;
    *((_QWORD *)v5 + 7) = 0LL;
    *((_QWORD *)v5 + 8) = 0LL;
    v7 = **(HRESULT (__fastcall ***)(CEnumerableObjectCollection *, const struct _GUID *, void **))v5;
    if ( v7 == CEnumerableObjectCollection::QueryInterface )
    {
      Interface = CEnumerableObjectCollection::QueryInterface(v6, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, a3);
    }
    else
    {
      Interface = v7(v6, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, a3);
    }
    v4 = Interface;
    v9 = *(__int64 (__fastcall **)(CEnumerableObjectCollection *))(*(_QWORD *)v6 + 16LL);
    if ( v9 == CEnumerableObjectCollection::Release )
    {
      CEnumerableObjectCollection::Release(v6);
    }
    else
    {
      v9(v6);
    }
  }
  return v4;
}
