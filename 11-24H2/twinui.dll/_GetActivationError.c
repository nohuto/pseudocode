/*
 * XREFs of _GetActivationError
 * Callers:
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z
 *     _CheckActivationErrorPopupRemediationActionAvailable
 * Callees:
 *     ??$GetActivationFactory@UIEducationSettingsStatics@Profile@System@Windows@@@wil@@YA?AV?$com_ptr_t@UIEducationSettingsStatics@Profile@System@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SAC_UX_RemoveFeedbackButton@@@details@wil@@QEAA_NXZ
 *     ?IsAppLockerErrorAndCustomSupportStringSuccessfullyRead@@YA_NJ@Z
 *     ?IsCodeIntegrityError@@YA_NJ@Z
 *     ?IsNightsWatchDesktopError@@YA_NJ@Z
 *     ?IsNightsWatchUIEnabled@@YA_NXZ
 *     ?IsRunningWdagContainer@@YA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetActivationError(int a1, int a2, const WCHAR *a3, _QWORD *a4)
{
  unsigned int v8; // ebx
  char IsEnabled; // al
  unsigned int v10; // edx
  char *v11; // rax
  void *v13; // rax
  void *v14; // rax
  unsigned int v15; // r14d
  __int64 v16; // r15
  const WCHAR *v17; // r8
  int v18; // eax
  unsigned int i; // esi
  __int64 v20; // r14
  const WCHAR *v21; // r8
  int v22; // eax
  __int64 v23[2]; // [rsp+30h] [rbp-10h] BYREF
  int v24; // [rsp+88h] [rbp+48h] BYREF

  *a4 = 0LL;
  v8 = -2147467259;
  if ( IsNightsWatchDesktopError(a1) && IsNightsWatchUIEnabled() )
  {
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_SAC_UX_RemoveFeedbackButton>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SAC_UX_RemoveFeedbackButton>::GetImpl'::`2'::impl);
    v10 = 0;
    if ( IsEnabled )
    {
      while ( v10 < 8 )
      {
        v11 = (char *)&unk_1804C7A80 + 120 * v10;
        if ( *(_DWORD *)v11 == a1 )
        {
          goto LABEL_7;
        }
        ++v10;
      }
    }
    else
    {
      while ( v10 < 8 )
      {
        v11 = (char *)&unk_1804C76C0 + 120 * v10;
        if ( *(_DWORD *)v11 == a1 )
        {
LABEL_7:
          *a4 = v11;
          return 0LL;
        }
        ++v10;
      }
    }
  }
  if ( IsCodeIntegrityError(a1) )
  {
    if ( IsRunningWdagContainer() )
    {
      v8 = 0;
      v24 = 0;
      PolicyManager_GetPolicyInt((__int64)L"AppHVSI", (__int64)L"SaveFilesToHost", (__int64)&v24);
      v13 = &unk_1804CC9A0;
      if ( !v24 )
      {
        v13 = &unk_1804CC920;
      }
      *a4 = v13;
    }
    else
    {
      v24 = 0;
      if ( (int)WldpQueryPolicySettingEnabled2((__int64)L"WindowsLockdownWithoutStoreUI", (__int64)&v24) >= 0 && v24 )
      {
        v8 = 0;
        LOBYTE(v24) = 0;
        wil::GetActivationFactory<Windows::System::Profile::IEducationSettingsStatics>((const WCHAR *)v23);
        if ( !v23[0]
          || (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v23[0] + 48LL))(v23[0], &v24) < 0
          || (v14 = &unk_1804CCAA0, !(_BYTE)v24) )
        {
          v14 = &unk_1804CCA20;
        }
        *a4 = v14;
        wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(v23);
      }
    }
  }
  if ( IsAppLockerErrorAndCustomSupportStringSuccessfullyRead(a1) )
  {
    v8 = 0;
    *a4 = &unk_1804C7640;
  }
  else
  {
    v15 = 0;
    if ( (v8 & 0x80000000) != 0 )
    {
      while ( v15 < 0x5C )
      {
        v16 = 120LL * v15;
        if ( *(_DWORD *)((char *)&unk_1804C7E40 + v16) == a1 )
        {
          v17 = *(const WCHAR **)((char *)&unk_1804C7E40 + v16 + 8);
          if ( !v17 || a3 && CompareStringOrdinal(a3, -1, v17, -1, 1) == 2 )
          {
            v18 = *(_DWORD *)((char *)&unk_1804C7E40 + v16 + 4);
            if ( !v18 || a2 == v18 )
            {
              v8 = 0;
              *a4 = (char *)&unk_1804C7E40 + 120 * v15;
              return v8;
            }
          }
        }
        ++v15;
      }
      if ( (a1 & 0xF000) == 0x8000 && (a1 & 0x1FFF0000) == 0x3F0000 && a1 < 0 )
      {
        for ( i = 0; i < 0x5C; ++i )
        {
          v20 = 120LL * i;
          if ( *(_DWORD *)((char *)&unk_1804C7E40 + v20) == -2143322111 )
          {
            v21 = *(const WCHAR **)((char *)&unk_1804C7E40 + v20 + 8);
            if ( !v21 || a3 && CompareStringOrdinal(a3, -1, v21, -1, 1) == 2 )
            {
              v22 = *(_DWORD *)((char *)&unk_1804C7E40 + v20 + 4);
              if ( !v22 || a2 == v22 )
              {
                v8 = 0;
                *a4 = (char *)&unk_1804C7E40 + 120 * i;
                return v8;
              }
            }
          }
        }
      }
    }
  }
  return v8;
}
