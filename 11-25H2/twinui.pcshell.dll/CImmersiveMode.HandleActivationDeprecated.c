/*
 * XREFs of ?HandleActivationDeprecated@CImmersiveMode@@UEAAJW4ZBID@@_N@Z
 * Callers:
 *     ?_HandleActivation2@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@W4MODE_CHANGE_REASON@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z
 *     ?GetSite@CWRLObjectWithGITSite@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?PerformModeBasedCallouts@CApplicationManager@@UEAAXQEBUMODE_TRANSITION_INFORMATION@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CImmersiveMode::HandleActivationDeprecated(_DWORD *a1, int a2, char a3)
{
  __int64 v6; // r14
  DWORD CurrentThreadId; // edi
  HRESULT ApartmentType; // ebx
  int v9; // edi
  RTL_SRWLOCK *v10; // rcx
  __int64 (__fastcall *v11)(RTL_SRWLOCK *, struct _GUID *, void **); // rax
  bool v12; // r15
  IUnknown *v13; // rcx
  int v14; // edx
  int v15; // r8d
  int v16; // ecx
  void (__fastcall *v17)(CApplicationManager *, const struct MODE_TRANSITION_INFORMATION *); // rax
  void *v18; // rcx
  _DWORD v20[10]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+40h]
  IUnknown *punk; // [rsp+A0h] [rbp+48h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+A8h] [rbp+50h] BYREF
  APTTYPE pAptType; // [rsp+B0h] [rbp+58h] BYREF
  void *ppvOut; // [rsp+B8h] [rbp+60h] BYREF

  pAptType = APTTYPE_STA;
  v6 = (unsigned __int64)(a1 + 24) & -(__int64)(a1 != (_DWORD *)88);
  if ( !_ShouldCheckApartments(*(_DWORD *)(v6 + 0x2C)) || *(_DWORD *)(v6 + 40) == -3 )
  {
    goto LABEL_14;
  }
  CurrentThreadId = 0;
  pAptType = APTTYPE_STA;
  pAptQualifier = APTTYPEQUALIFIER_NONE;
  ApartmentType = CoGetApartmentType(&pAptType, &pAptQualifier);
  if ( ApartmentType < 0 )
  {
    goto LABEL_9;
  }
  if ( pAptType == APTTYPE_STA )
  {
LABEL_8:
    CurrentThreadId = GetCurrentThreadId();
    goto LABEL_10;
  }
  if ( pAptType == APTTYPE_MTA )
  {
    goto LABEL_10;
  }
  if ( pAptType != APTTYPE_NA )
  {
    if ( pAptType == APTTYPE_MAINSTA )
    {
      goto LABEL_8;
    }
LABEL_9:
    if ( ApartmentType < 0 )
    {
      goto LABEL_12;
    }
    goto LABEL_10;
  }
  CurrentThreadId = -1;
LABEL_10:
  if ( CurrentThreadId != *(_DWORD *)(v6 + 40) )
  {
    ApartmentType = -2147417842;
  }
LABEL_12:
  if ( ApartmentType < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      200LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\Cowthreadusedetection.h",
      (const char *)(unsigned int)ApartmentType);
    goto LABEL_15;
  }
LABEL_14:
  ApartmentType = !TryEnterCriticalSection((LPCRITICAL_SECTION)v6) ? 0x8001010E : 0;
LABEL_15:
  v9 = -1;
  if ( a2 == 1 )
  {
    v9 = 0;
  }
  else if ( a2 == 8 || a2 == 10 || a2 == 12 )
  {
    v9 = 1;
  }
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v10 = (RTL_SRWLOCK *)(a1 - 14);
  punk = 0LL;
  pAptType = APTTYPE_NA;
  v11 = *(__int64 (__fastcall **)(RTL_SRWLOCK *, struct _GUID *, void **))(*((_QWORD *)a1 - 7) + 32LL);
  if ( v11 == CWRLObjectWithGITSite::GetSite )
  {
    CWRLObjectWithGITSite::GetSite(v10, &GUID_00000000_0000_0000_c000_000000000046, (void **)&punk);
  }
  else
  {
    v11(v10, &GUID_00000000_0000_0000_c000_000000000046, (void **)&punk);
  }
  v12 = IUnknown_QueryService(
          punk,
          &IID_IImmersiveApplicationManager,
          &GUID_9c74b145_d6c6_4c32_99e9_ea297bc0ffee,
          &ppvOut) >= 0;
  v13 = punk;
  if ( punk )
  {
    punk = 0LL;
    ((void (__fastcall *)(IUnknown *))v13->lpVtbl->Release)(v13);
  }
  if ( v12 )
  {
    v14 = a1[36];
    v15 = a1[58];
    if ( v9 == -1 || (v16 = v9, !a3) )
    {
      v16 = a1[65];
    }
    v20[0] = a1[65];
    v20[1] = v16;
    v20[2] = v15;
    v20[3] = v14;
    v20[4] = a2;
    v17 = *(void (__fastcall **)(CApplicationManager *, const struct MODE_TRANSITION_INFORMATION *))(*(_QWORD *)ppvOut + 24LL);
    if ( v17 == CApplicationManager::PerformModeBasedCallouts )
    {
      CApplicationManager::PerformModeBasedCallouts(
        (CApplicationManager *)ppvOut,
        (const struct MODE_TRANSITION_INFORMATION *)v20);
    }
    else
    {
      v17((CApplicationManager *)ppvOut, (const struct MODE_TRANSITION_INFORMATION *)v20);
    }
  }
  if ( a3 && v9 != -1 && v9 != a1[65] )
  {
    a1[65] = v9;
  }
  v18 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 16LL))(v18);
  }
  if ( ApartmentType >= 0 )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)v6);
  }
  return 0LL;
}
