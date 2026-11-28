/*
 * XREFs of _GetActivationError @ 0x18014200C
 * Callers:
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180140770 (-MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVAT.c)
 *     _CheckActivationErrorPopupRemediationActionAvailable @ 0x180141CB8 (_CheckActivationErrorPopupRemediationActionAvailable.c)
 * Callees:
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180024834 (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??$GetActivationFactory@UIEducationSettingsStatics@Profile@System@Windows@@@wil@@YA?AV?$com_ptr_t@UIEducationSettingsStatics@Profile@System@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z @ 0x180101290 (--$GetActivationFactory@UIEducationSettingsStatics@Profile@System@Windows@@@wil@@YA-AV-$com_ptr_.c)
 *     ?IsAppLockerErrorAndCustomSupportStringSuccessfullyRead@@YA_NJ@Z @ 0x180140194 (-IsAppLockerErrorAndCustomSupportStringSuccessfullyRead@@YA_NJ@Z.c)
 *     ?IsCodeIntegrityError@@YA_NJ@Z @ 0x18014023C (-IsCodeIntegrityError@@YA_NJ@Z.c)
 *     ?IsNightsWatchDesktopError@@YA_NJ@Z @ 0x18014028C (-IsNightsWatchDesktopError@@YA_NJ@Z.c)
 *     ?IsNightsWatchUIEnabled@@YA_NXZ @ 0x1801402C4 (-IsNightsWatchUIEnabled@@YA_NXZ.c)
 *     ?IsRunningWdagContainer@@YA_NXZ @ 0x1801404E8 (-IsRunningWdagContainer@@YA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SAC_UX_RemoveFeedbackButton@@@details@wil@@QEAA_NXZ @ 0x18014298C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SAC_UX_RemoveFeedbackButton@@@det.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetActivationError(int a1, int a2, const WCHAR *a3, _QWORD *a4)
{
  unsigned int v8; // ebx
  char IsEnabled; // al
  unsigned int v10; // edx
  char *v11; // rax
  void *v13; // rax
  __int64 v14; // rdx
  unsigned int v15; // r8d
  void *v16; // rax
  unsigned int v17; // r14d
  __int64 v18; // r15
  const WCHAR *v19; // r8
  int v20; // eax
  unsigned int i; // esi
  __int64 v22; // r14
  const WCHAR *v23; // r8
  int v24; // eax
  __int64 v25[2]; // [rsp+30h] [rbp-10h] BYREF
  int v26; // [rsp+88h] [rbp+48h] BYREF

  *a4 = 0LL;
  v8 = -2147467259;
  if ( IsNightsWatchDesktopError(a1) && IsNightsWatchUIEnabled() )
  {
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_SAC_UX_RemoveFeedbackButton>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_SAC_UX_RemoveFeedbackButton>::GetImpl'::`2'::impl);
    v10 = 0;
    if ( IsEnabled )
    {
      while ( v10 < 8 )
      {
        v11 = (char *)&unk_1804C7A80 + 120 * v10;
        if ( *(_DWORD *)v11 == a1 )
          goto LABEL_7;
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
      v26 = 0;
      PolicyManager_GetPolicyInt(L"AppHVSI", L"SaveFilesToHost", &v26);
      v13 = &unk_1804CC9A0;
      if ( !v26 )
        v13 = &unk_1804CC920;
      *a4 = v13;
    }
    else
    {
      v26 = 0;
      if ( (int)WldpQueryPolicySettingEnabled2(L"WindowsLockdownWithoutStoreUI", &v26) >= 0 && v26 )
      {
        v8 = 0;
        LOBYTE(v26) = 0;
        wil::GetActivationFactory<Windows::System::Profile::IEducationSettingsStatics>((const WCHAR *)v25, v14, v15);
        if ( !v25[0]
          || (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v25[0] + 48LL))(v25[0], &v26) < 0
          || (v16 = &unk_1804CCAA0, !(_BYTE)v26) )
        {
          v16 = &unk_1804CCA20;
        }
        *a4 = v16;
        wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(v25);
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
    v17 = 0;
    if ( (v8 & 0x80000000) != 0 )
    {
      while ( v17 < 0x5C )
      {
        v18 = 120LL * v17;
        if ( *(_DWORD *)((char *)&unk_1804C7E40 + v18) == a1 )
        {
          v19 = *(const WCHAR **)((char *)&unk_1804C7E40 + v18 + 8);
          if ( !v19 || a3 && CompareStringOrdinal(a3, -1, v19, -1, 1) == 2 )
          {
            v20 = *(_DWORD *)((char *)&unk_1804C7E40 + v18 + 4);
            if ( !v20 || a2 == v20 )
            {
              v8 = 0;
              *a4 = (char *)&unk_1804C7E40 + 120 * v17;
              return v8;
            }
          }
        }
        ++v17;
      }
      if ( (a1 & 0xF000) == 0x8000 && (a1 & 0x1FFF0000) == 0x3F0000 && a1 < 0 )
      {
        for ( i = 0; i < 0x5C; ++i )
        {
          v22 = 120LL * i;
          if ( *(_DWORD *)((char *)&unk_1804C7E40 + v22) == -2143322111 )
          {
            v23 = *(const WCHAR **)((char *)&unk_1804C7E40 + v22 + 8);
            if ( !v23 || a3 && CompareStringOrdinal(a3, -1, v23, -1, 1) == 2 )
            {
              v24 = *(_DWORD *)((char *)&unk_1804C7E40 + v22 + 4);
              if ( !v24 || a2 == v24 )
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
