/*
 * XREFs of ?LaunchSettingsStorageUsageForDrive@@YAJPEBG@Z @ 0x18031192C
 * Callers:
 *     ?_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1803127C0 (-_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18001D9E0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall LaunchSettingsStorageUsageForDrive(char *a1)
{
  unsigned __int16 *v3; // rcx
  const wchar_t *v4; // rdx
  __int64 v5; // rax
  HRESULT Instance; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  IUnknown *pUnk; // [rsp+30h] [rbp-D0h] BYREF
  int v10; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 v11[159]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v12[194]; // [rsp+17Eh] [rbp+7Eh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+158h]

  if ( !a1 )
    return 2147942487LL;
  pUnk = 0LL;
  v3 = v11;
  v4 = L"page=SettingsPageStorageSenseStorageOverview&target=SystemSettings_StorageSense_VolumeListLink&l3target=SystemSet"
        "tings_StorageSense_VolumeInfoList&selectpath=";
  v5 = 2LL;
  do
  {
    *(_OWORD *)v3 = *(_OWORD *)v4;
    *((_OWORD *)v3 + 1) = *((_OWORD *)v4 + 1);
    *((_OWORD *)v3 + 2) = *((_OWORD *)v4 + 2);
    *((_OWORD *)v3 + 3) = *((_OWORD *)v4 + 3);
    *((_OWORD *)v3 + 4) = *((_OWORD *)v4 + 4);
    *((_OWORD *)v3 + 5) = *((_OWORD *)v4 + 5);
    *((_OWORD *)v3 + 6) = *((_OWORD *)v4 + 6);
    v3 += 64;
    *((_OWORD *)v3 - 1) = *((_OWORD *)v4 + 7);
    v4 += 64;
    --v5;
  }
  while ( v5 );
  *(_OWORD *)v3 = *(_OWORD *)v4;
  *((_OWORD *)v3 + 1) = *((_OWORD *)v4 + 1);
  *((_OWORD *)v3 + 2) = *((_OWORD *)v4 + 2);
  *((_QWORD *)v3 + 6) = *((_QWORD *)v4 + 6);
  *((_DWORD *)v3 + 14) = *((_DWORD *)v4 + 14);
  v3[30] = v4[30];
  memset_0(v12, 0, sizeof(v12));
  StringCchCatW(v11, 256LL, a1);
  v10 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
  Instance = CoCreateInstance(
               &CLSID_ApplicationActivationManager,
               0LL,
               4u,
               &GUID_2e941141_7f97_4756_ba1d_9decde894a3d,
               (LPVOID *)&pUnk);
  v7 = Instance;
  if ( Instance >= 0 )
  {
    Instance = CoAllowSetForegroundWindow(pUnk, 0LL);
    v7 = Instance;
    if ( Instance >= 0 )
    {
      Instance = ((__int64 (__fastcall *)(IUnknown *, const WCHAR *, unsigned __int16 *, _QWORD, int *))pUnk->lpVtbl[1].QueryInterface)(
                   pUnk,
                   L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
                   v11,
                   0LL,
                   &v10);
      v7 = Instance;
      if ( Instance >= 0 )
      {
        v7 = 0;
        goto LABEL_13;
      }
      v8 = 1075LL;
    }
    else
    {
      v8 = 1074LL;
    }
  }
  else
  {
    v8 = 1073LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (int)"shell\\shell32\\drvx.cpp",
    (const char *)(unsigned int)Instance);
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
  return v7;
}
