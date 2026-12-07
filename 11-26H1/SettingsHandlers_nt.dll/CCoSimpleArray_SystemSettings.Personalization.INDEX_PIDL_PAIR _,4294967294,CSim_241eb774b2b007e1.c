/*
 * XREFs of ??1?$CCoSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@@@QEAA@XZ
 * Callers:
 *     ??1?$CCoSimpleArray@PEAUSSpeechVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUSSpeechVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@@@@@QEAA@XZ
 *     ??1?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@@QEAA@XZ
 *     ??1?$CSimplePointerArray@UIUnknown@@V?$CTContainer_PolicyRelease@UIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIUnknown@@@@@@QEAA@XZ
 *     ??1CHighContrastHelper@DataModel@SystemSettings@@UEAA@XZ
 *     ??1CMagnifierVoicesSetting@DataModel@SystemSettings@@UEAA@XZ
 *     ??1CNarratorVoicesSetting@DataModel@SystemSettings@@UEAA@XZ
 *     ?_GetCurrentSite@CDirectAccessRemoteMultisiteSetting@DataModel@SystemSettings@@IEAAJPEAPEAG@Z
 *     ?_LoadSortedPinnedList@CExtensionStateManager@@AEAAJPEAV?$CCoSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@@@PEAUIExtensionListItem@@@Z
 *     ?_RetrieveVoiceList@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJXZ
 *     ?_RetrieveVoiceList@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJXZ
 *     ?AppendToPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z
 *     ?GetPossibleValues@CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@EEAAJPEAPEAUIInspectable@@@Z
 *     ?HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z
 *     ?InsertToPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@0PEAUEXTENSION_STATE@@@Z
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@@QEAAXXZ
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@UIUnknown@@V?$CTContainer_PolicyRelease@UIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIUnknown@@@@@@QEAAXXZ
 *     ?SetValue@CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@@Z
 *     _SystemSettings::DataModel::CHighContrastHelper::GetHighContrastList_::_1_::dtor$0
 *     _SystemSettings::DataModel::CSlowKeysDwordRangeSetting::CSlowKeysDwordRangeSetting_::_1_::dtor$1
 *     _SystemSettings::Personalization::CSlideshowFolderHelper::GetFolders_::_1_::dtor$0
 *     _SystemSettings::Personalization::CSlideshowFolderHelper::GetFolders_::_1_::dtor$3
 *     _SystemSettings::Personalization::RetrieveImageSourceDirectoriesFromRegistry_::_1_::dtor$0
 * Callees:
 *     <none>
 */

void __fastcall CCoSimpleArray<SystemSettings::Personalization::INDEX_PIDL_PAIR *,4294967294,CSimpleArrayStandardCompareHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>>::~CCoSimpleArray<SystemSettings::Personalization::INDEX_PIDL_PAIR *,4294967294,CSimpleArrayStandardCompareHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>>(
        __int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    CoTaskMemFree(v2);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
