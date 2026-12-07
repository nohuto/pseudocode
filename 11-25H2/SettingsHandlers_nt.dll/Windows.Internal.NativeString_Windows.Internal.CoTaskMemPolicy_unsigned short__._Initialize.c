/*
 * XREFs of ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 * Callers:
 *     ??$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0FE@$$CBGAEAPEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAVCSourceViewSizePreference@@$$QEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0FE@$$CBGAEAPEAUHWND__@@@Z
 *     ??0CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAA@XZ
 *     ?_GetCurrentSite@CDirectAccessRemoteMultisiteSetting@DataModel@SystemSettings@@IEAAJPEAPEAG@Z
 *     ?_Initialize@CExtensionList@@AEAAJPEBG0@Z
 *     ?_InsertNewAppSetting@CExtensionListSetting@DataModel@SystemSettings@@AEAAXPEAVCAppTileData@StorageSenseHandlers@3@@Z
 *     ?_PopulateSiteList@CDirectAccessListener@DataModel@SystemSettings@@AEAAJQEAUIWbemServices@@@Z
 *     ?_RetrieveHighQualityVoiceList@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJXZ
 *     ?_RetrieveHighQualityVoiceList@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJXZ
 *     ?_RetrieveVoiceList@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJXZ
 *     ?_RetrieveVoiceList@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJXZ
 *     ?_SetAppName@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAUFEED_LIST_APP_INFO@123@@Z
 *     ?ApplySharedVoiceList@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJV?$vector@UVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@@Z
 *     ?CreateInstance@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBGW4EnrollmentEnrollType@@PEAPEAV123@@Z
 *     ?CreateInstance@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBGW4EnrollmentEnrollType@@PEAPEAV123@@Z
 *     ?CreateInstance@DefenderProvider@WindowsDefender@SystemSettings@@SAJW4PillarHealth@@PEBG111PEAPEAV123@@Z
 *     ?CreateInstance@ThemePreviewItem@Personalization@SystemSettings@@SAJW4ThemePreviewItemType@23@PEBG11_NKPEAPEAV123@@Z
 *     ?DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ
 *     ?EnsureInitialized@TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@AEAAJXZ
 *     ?get_Description@CActivationDescription@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 *     ?get_Description@CDirectAccessMediaItemHandler@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 *     ?get_TextFromResource@DataModel@SystemSettings@@YAJPEBG0PEAPEAUHSTRING__@@@Z
 *     ?GetMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@QEAAJPEA_KPEAPEAPEAG@Z
 *     ?GetNumOfImagesFromDirectories@Personalization@SystemSettings@@YAXAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@0HAEAV34@@Z
 *     ?GetResponseTokenValue@CWebAuthHelper@DataModel@SystemSettings@@QEAAJPEAUIUriRuntimeClassFactory@Foundation@Windows@@PEBGPEAPEAG@Z
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z
 *     ?Initialize@CKeyboardLayoutData@@AEAAJPEBG@Z
 *     ?Invoke@CDevicesPenLearnAboutInkWorkspaceLink@PenSettings@SystemSettings@@MEAAJPEAUHWND__@@@Z
 *     ?RequestAuthTicket@MsaIdentityProvider@CDPDataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAPEAG@Z
 *     ?SetLanguage@CInputMethodsData@@QEAAJPEBG@Z
 *     ?SetProperty@CLanguageAddInputMethodSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z
 *     ?SetProperty@CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z
 *     ?SetProperty@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z
 *     ?TryToResolveMSAIssue@CAccountFixSingleton@CDPDataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z
 *     ?UpdateTimeDateTimeString@CFindMyPenLinkHandler@DataModel@SystemSettings@@AEAAJXZ
 *     ?UpdateTimeDateTimeString@CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@AEAAJXZ
 *     ?ValidateThemeName@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEBG@Z
 *     CheckWallpaperImagePath
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
        LPVOID *a1,
        __int64 a2,
        unsigned __int64 a3)
{
  unsigned __int64 v3; // rdi
  unsigned __int64 v6; // r14
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // rcx
  _WORD *v10; // rax
  unsigned int v11; // esi
  __int64 result; // rax
  _WORD *v13; // rcx
  unsigned __int64 v14; // rdi
  __int64 v15; // rcx
  unsigned __int64 v16; // r15
  LPVOID v17; // rax
  unsigned __int64 v18; // rdx
  __int64 v19; // rbx
  __int16 v20; // ax
  _WORD *v21; // rax
  unsigned __int64 v22; // [rsp+58h] [rbp+10h] BYREF

  v3 = a3;
  if ( !a2 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)a1);
    return 0LL;
  }
  v6 = -1LL;
  v7 = -1LL;
  do
  {
    ++v7;
  }
  while ( *(_WORD *)(a2 + 2 * v7) );
  if ( a3 == -1LL )
  {
    v3 = v7;
    v6 = v7;
  }
  else if ( a3 >= v7 )
  {
    do
    {
      ++v6;
    }
    while ( *(_WORD *)(a2 + 2 * v6) );
  }
  else
  {
    v6 = a3;
  }
  v8 = v3 + 1;
  if ( v3 + 1 < v3 )
  {
    return 2147942934LL;
  }
  v9 = (unsigned __int64)a1[2];
  if ( v9 == -1LL )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(a1);
    if ( *a1 )
    {
      v9 = (unsigned __int64)a1[1] + 1;
    }
    else
    {
      v9 = 0LL;
    }
    a1[2] = (LPVOID)v9;
  }
  if ( v9 )
  {
    result = 0LL;
    if ( v8 > v9 )
    {
      v22 = 0LL;
      result = ULongLongMult(v9, 2uLL, &v22);
      v11 = result;
      if ( (int)result >= 0 )
      {
        v16 = v22;
        if ( v22 - v15 > 0x800 )
        {
          v16 = v15 + 2048;
        }
        if ( v8 > v16 )
        {
          v16 = v3 + 1;
        }
        v17 = CoTaskMemRealloc(*a1, 2 * v16);
        if ( !v17 )
        {
          return 2147942414LL;
        }
        a1[2] = (LPVOID)v16;
        *a1 = v17;
        goto LABEL_21;
      }
    }
LABEL_20:
    v11 = result;
    if ( (int)result < 0 )
    {
      return result;
    }
    goto LABEL_21;
  }
  if ( !is_mul_ok(v8, 2uLL) )
  {
    return 2147942934LL;
  }
  v10 = CoTaskMemAlloc(2 * v8);
  if ( !v10 )
  {
    result = 2147942414LL;
    goto LABEL_20;
  }
  a1[2] = (LPVOID)v8;
  v11 = 0;
  *a1 = v10;
  *v10 = 0;
LABEL_21:
  v13 = *a1;
  v14 = v3 + 1;
  if ( v14 )
  {
    if ( v14 <= 0x7FFFFFFF && v6 <= 0x7FFFFFFE )
    {
      v18 = v6 - v14;
      v19 = a2 - (_QWORD)v13;
      do
      {
        if ( !(v18 + v14) )
        {
          break;
        }
        v20 = *(_WORD *)((char *)v13 + v19);
        if ( !v20 )
        {
          break;
        }
        *v13++ = v20;
        --v14;
      }
      while ( v14 );
      v21 = v13 - 1;
      if ( v14 )
      {
        v21 = v13;
      }
      *v21 = 0;
    }
    else
    {
      *v13 = 0;
    }
  }
  a1[1] = (LPVOID)v6;
  return v11;
}
