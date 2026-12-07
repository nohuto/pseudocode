/*
 * XREFs of ?_AnalyzeShellNotification@CApplicationManager@@AEAA_NPEAUHSHELL_DATA@1@@Z
 * Callers:
 *     ?OnShellHookMessage@CApplicationManager@@UEAAJ_K_J@Z
 * Callees:
 *     ??$_FindFirstApplication@VCImmersiveAppFinderByHwnd@@@CApplicationManager@@AEAAJAEBVCImmersiveAppFinderByHwnd@@PEAPEAUIImmersiveApplicationInternal@@PEA_K@Z
 *     ??1CAutoSRWSharedLock@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_58645534@@@details@wil@@QEAA_NXZ
 *     ?_ComputeApplicationId@CApplicationManager@@AEAAJPEAUHSHELL_DATA@1@@Z
 *     ?AcquireShared@CIAMGlobals@@QEAA?AVCAutoSRWSharedLock@@XZ
 *     ?GetVisibleRootOwner@CApplicationManagerUtility@@YAPEAUHWND__@@PEAU2@W4RootOwnerType@1@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsForcedAppWindow@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z
 *     ?IsGhostWindow@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z
 *     ?IsModernAppWindow@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z
 *     ?IsOwnedWindow@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z
 *     ?IsTrayWindowStyleCheck@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_VoiceAssistantPositioner@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ShouldTreatShellManagedWindowAsCharm@ShellManagedWindowHelper@@YA_NPEAUHWND__@@@Z
 *     ?ShouldTreatShellManagedWindowAsNotShellManaged@ShellManagedWindowHelper@@YA_NPEAUHWND__@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
char __fastcall CApplicationManager::_AnalyzeShellNotification(
        CApplicationManager *this,
        struct CApplicationManager::HSHELL_DATA *a2)
{
  char v4; // di
  __int64 v6; // rcx
  unsigned int *v7; // r14
  HWND v8; // rdx
  HWND v9; // rdx
  ShellManagedWindowHelper *v10; // rsi
  HWND v11; // rdx
  unsigned __int16 **v12; // r8
  __int64 v13; // rcx
  CApplicationManager *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  CApplicationManagerUtility *v19; // rcx
  bool IsForcedAppWindow; // al
  __int64 v21; // r9
  unsigned int v22; // eax
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  HWND v29; // rdx
  unsigned __int64 i; // rcx
  HWND v31; // rcx
  int v32; // ecx
  int v33; // edx
  HWND VisibleRootOwner; // rax
  HWND v35; // rdx
  __int64 v36; // [rsp+30h] [rbp-40h] BYREF
  int v37; // [rsp+38h] [rbp-38h] BYREF
  RTL_SRWLOCK *v38; // [rsp+40h] [rbp-30h] BYREF
  __int64 v39; // [rsp+48h] [rbp-28h] BYREF
  int v40; // [rsp+50h] [rbp-20h]
  unsigned __int64 v41; // [rsp+58h] [rbp-18h] BYREF
  int v42; // [rsp+60h] [rbp-10h]
  int v43; // [rsp+64h] [rbp-Ch]

  if ( ((*(_QWORD *)a2 - 18LL) & 0xFFFFFFFFFFFFFFFBuLL) == 0 )
  {
    return 1;
  }
  v4 = 0;
  if ( CApplicationManagerUtility::IsGhostWindow(*((HWND *)a2 + 1), (HWND)a2) )
  {
    if ( ((*(_QWORD *)a2 - 17LL) & 0xFFFFFFFFFFFFFFFBuLL) != 0 )
    {
      v31 = (HWND)*((_QWORD *)a2 + 1);
      *((_QWORD *)a2 + 5) = v31;
      *((_QWORD *)a2 + 1) = HungWindowFromGhostWindow(v31);
    }
    else
    {
      *((_QWORD *)a2 + 1) = 0LL;
    }
  }
  if ( (unsigned int)IsShellFrameWindow(*((_QWORD *)a2 + 1)) )
  {
    v41 = 0x1300000014LL;
    v42 = 23;
    v43 = 32;
    for ( i = 0LL; i < 4; ++i )
    {
      if ( *(_QWORD *)a2 == *((_DWORD *)&v41 + i) )
      {
        goto LABEL_6;
      }
    }
    *((_QWORD *)a2 + 1) = 0LL;
  }
LABEL_6:
  v6 = *((_QWORD *)a2 + 1);
  if ( v6 )
  {
    v7 = (unsigned int *)((char *)a2 + 24);
    if ( (unsigned int)GetWindowBand(v6, (__int64)a2 + 24) )
    {
      if ( CApplicationManagerUtility::IsModernAppWindow(*((CApplicationManagerUtility **)a2 + 1), v8)
        && !ShellManagedWindowHelper::ShouldTreatShellManagedWindowAsNotShellManaged(
              *((ShellManagedWindowHelper **)a2 + 1),
              v9) )
      {
        *((_DWORD *)a2 + 4) = ShellManagedWindowHelper::ShouldTreatShellManagedWindowAsCharm(
                                *((ShellManagedWindowHelper **)a2 + 1),
                                v29)
                            + 2;
        goto LABEL_12;
      }
      v10 = (ShellManagedWindowHelper *)*((_QWORD *)a2 + 1);
      if ( *v7 - 1 <= 1 || *v7 == 16 )
      {
        if ( !(unsigned int)IsShellManagedWindow(*((_QWORD *)a2 + 1))
          || ShellManagedWindowHelper::ShouldTreatShellManagedWindowAsNotShellManaged(v10, v11) )
        {
          goto LABEL_11;
        }
      }
      else if ( GetPropW(*((HWND *)a2 + 1), L"Microsoft.Windows.ImmersiveZBIDWindowAsClassic") )
      {
        goto LABEL_11;
      }
      if ( !ShellManagedWindowHelper::ShouldTreatShellManagedWindowAsNotShellManaged(
              *((ShellManagedWindowHelper **)a2 + 1),
              v11) )
      {
        v22 = *v7;
        if ( *v7 == 13 )
        {
          *((_DWORD *)a2 + 4) = 3;
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_VoiceAssistantPositioner>::ReportUsage(
            (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_VoiceAssistantPositioner>::GetImpl'::`2'::impl,
            1u,
            (__int64)v12,
            v21);
          CIAMGlobals::AcquireShared(v23, &v38);
          v36 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
          v39 = *((_QWORD *)a2 + 1);
          v40 = 2;
          if ( (int)CApplicationManager::_FindFirstApplication<CImmersiveAppFinderByHwnd>(
                      (__int64)this,
                      &v39,
                      &v36,
                      &v41) >= 0 )
          {
            *((_DWORD *)a2 + 4) = 2;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
        }
        else
        {
          if ( v22 > 0x11 || (v32 = 131344, !_bittest(&v32, v22)) )
          {
            *((_DWORD *)a2 + 4) = 4;
            goto LABEL_12;
          }
          CIAMGlobals::AcquireShared(131344LL, &v38);
          v36 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
          v39 = *((_QWORD *)a2 + 1);
          v40 = 2;
          *((_DWORD *)a2 + 4) = (((int)CApplicationManager::_FindFirstApplication<CImmersiveAppFinderByHwnd>(
                                         (__int64)this,
                                         &v39,
                                         &v36,
                                         &v41) >> 31) & 2)
                              + 2;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
        }
        CAutoSRWSharedLock::~CAutoSRWSharedLock(&v38);
LABEL_12:
        *((_BYTE *)a2 + 28) = 0;
        v37 = 0;
        v13 = *((_QWORD *)this + 97);
        if ( v13
          && (*(int (__fastcall **)(__int64, _QWORD, _QWORD, int *))(*(_QWORD *)v13 + 48LL))(
               v13,
               *((unsigned int *)a2 + 2),
               0LL,
               &v37) >= 0
          && v37 == 1 )
        {
          *((_BYTE *)a2 + 28) = 1;
        }
        v14 = (CApplicationManager *)*((unsigned int *)a2 + 4);
        if ( (unsigned int)((_DWORD)v14 - 2) > 1 )
        {
          v15 = *(_QWORD *)a2;
          if ( *(_QWORD *)a2 == 34LL )
          {
            return v4;
          }
          if ( (_DWORD)v14 != 1 )
          {
            if ( v15 == 20 )
            {
              if ( *((_QWORD *)a2 + 1) != *((_QWORD *)this + 96) )
              {
                return v4;
              }
            }
            else
            {
              v24 = v15 - 19;
              if ( v24 )
              {
                v25 = v24 - 4;
                if ( v25 )
                {
                  v26 = v25 - 2;
                  if ( v26 )
                  {
                    v27 = v26 - 1;
                    if ( v27 )
                    {
                      v28 = v27 - 1;
                      if ( v28 )
                      {
                        if ( v28 != 65506 )
                        {
                          return v4;
                        }
                        *(_QWORD *)a2 = 19LL;
                      }
                    }
                  }
                }
              }
            }
            return 1;
          }
          v16 = v15 - 17;
          if ( v16 )
          {
            v17 = v16 - 3;
            if ( v17 )
            {
              v18 = v17 - 1;
              if ( !v18 )
              {
LABEL_22:
                *((_BYTE *)a2 + 21) = v4;
                return 1;
              }
              if ( v18 != 1 )
              {
                v19 = (CApplicationManagerUtility *)*((_QWORD *)a2 + 1);
                if ( *((_BYTE *)a2 + 20) )
                {
                  IsForcedAppWindow = CApplicationManagerUtility::IsForcedAppWindow(v19, v11);
                }
                else
                {
                  IsForcedAppWindow = CApplicationManagerUtility::IsTrayWindowStyleCheck((HWND)v19, v11);
                }
                v4 = IsForcedAppWindow;
                goto LABEL_22;
              }
            }
          }
          v4 = 1;
          goto LABEL_22;
        }
        if ( !*((_BYTE *)a2 + 20) )
        {
          if ( *(_QWORD *)a2 == 32LL
            && CApplicationManagerUtility::IsOwnedWindow(*((CApplicationManagerUtility **)a2 + 1), v11) )
          {
            *((_QWORD *)a2 + 1) = CApplicationManagerUtility::GetVisibleRootOwner(*((HWND *)a2 + 1), 0);
          }
          goto LABEL_76;
        }
        if ( *(_QWORD *)a2 == 21LL )
        {
          v33 = 1;
        }
        else
        {
          if ( *(_QWORD *)a2 == 24LL )
          {
            *((_QWORD *)a2 + 1) = 0LL;
LABEL_76:
            if ( *((_QWORD *)a2 + 1) )
            {
              *((_BYTE *)a2 + 21) = 1;
              return (int)CApplicationManager::_ComputeApplicationId(v14, (CallerIdentity **)a2, v12) >= 0;
            }
            return v4;
          }
          v33 = 0;
        }
        VisibleRootOwner = CApplicationManagerUtility::GetVisibleRootOwner(*((HWND *)a2 + 1), v33);
        *((_BYTE *)a2 + 20) = 0;
        *((_QWORD *)a2 + 1) = VisibleRootOwner;
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_58645534>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_58645534>::GetImpl'::`2'::impl)
          && *((_DWORD *)a2 + 4) == 3
          && !ShellManagedWindowHelper::ShouldTreatShellManagedWindowAsCharm(
                *((ShellManagedWindowHelper **)a2 + 1),
                v35) )
        {
          *((_DWORD *)a2 + 4) = 2;
        }
        goto LABEL_76;
      }
LABEL_11:
      *((_DWORD *)a2 + 4) = 1;
      goto LABEL_12;
    }
  }
  return v4;
}
