/*
 * XREFs of ?PerformModeBasedCallouts@CApplicationManager@@UEAAXQEBUMODE_TRANSITION_INFORMATION@@@Z
 * Callers:
 *     ?HandleActivationDeprecated@CImmersiveMode@@UEAAJW4ZBID@@_N@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z
 *     ?BeginAppTransitionRequest@CImmersiveApplicationTransitionHelper@@UEAAJQEBUAPP_TRANSITION_INFORMATION@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsDesktopVisible@CPerMonitorDesktopVisibilityService@@UEAAJPEAUIImmersiveMonitor@@PEAH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=3
void __fastcall CApplicationManager::PerformModeBasedCallouts(
        CApplicationManager *this,
        const struct MODE_TRANSITION_INFORMATION *a2)
{
  unsigned __int64 v4; // r15
  __int128 *v5; // r13
  DWORD CurrentThreadId; // ebx
  HRESULT ApartmentType; // esi
  int v8; // ebx
  bool v9; // r12
  __int64 v10; // rdi
  __int64 v11; // rdx
  int v12; // ecx
  CImmersiveApplicationTransitionHelper *v13; // rcx
  __int64 (__fastcall *v14)(CImmersiveApplicationTransitionHelper *, const struct APP_TRANSITION_INFORMATION *const); // rax
  int v15; // eax
  __int64 v16; // rdi
  int (__fastcall *v17)(__int64, _QWORD, SID *, GUID *, CPerMonitorDesktopVisibilityService **); // rbx
  __int64 (__fastcall *v18)(RTL_SRWLOCK *, struct IImmersiveMonitor *, int *); // rax
  int v19; // eax
  CPerMonitorDesktopVisibilityService *v20; // rcx
  int v21; // ebx
  int v22[2]; // [rsp+38h] [rbp-D0h] BYREF
  CPerMonitorDesktopVisibilityService *v23; // [rsp+40h] [rbp-C8h] BYREF
  APTTYPE pAptType[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v25; // [rsp+50h] [rbp-B8h]
  const struct MODE_TRANSITION_INFORMATION *v26; // [rsp+58h] [rbp-B0h]
  _QWORD v27[3]; // [rsp+60h] [rbp-A8h] BYREF
  int v28; // [rsp+78h] [rbp-90h]
  int v29; // [rsp+7Ch] [rbp-8Ch]
  int v30; // [rsp+80h] [rbp-88h]
  __int64 v31; // [rsp+88h] [rbp-80h]
  __int64 v32; // [rsp+90h] [rbp-78h]
  __int128 *v33; // [rsp+98h] [rbp-70h]
  bool v34; // [rsp+A0h] [rbp-68h]
  unsigned __int64 v35; // [rsp+A8h] [rbp-60h]
  HRESULT v36; // [rsp+B0h] [rbp-58h]
  __int128 v37; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v38[80]; // [rsp+C8h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+150h] [rbp+48h]

  v26 = a2;
  v4 = ((unsigned __int64)this + 152) & -(__int64)(this != (CApplicationManager *)240);
  v35 = v4;
  v5 = 0LL;
  if ( !_ShouldCheckApartments(*(_DWORD *)(v4 + 0x2C)) || *(_DWORD *)(v4 + 40) == -3 )
  {
    goto LABEL_14;
  }
  CurrentThreadId = 0;
  pAptType[0] = APTTYPE_STA;
  pAptType[1] = APTTYPE_STA;
  ApartmentType = CoGetApartmentType(pAptType, (APTTYPEQUALIFIER *)&pAptType[1]);
  if ( ApartmentType < 0 )
  {
    goto LABEL_9;
  }
  if ( pAptType[0] == APTTYPE_STA )
  {
LABEL_8:
    CurrentThreadId = GetCurrentThreadId();
    goto LABEL_10;
  }
  if ( pAptType[0] == APTTYPE_MTA )
  {
    goto LABEL_10;
  }
  if ( pAptType[0] != APTTYPE_NA )
  {
    if ( pAptType[0] == APTTYPE_MAINSTA )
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
  if ( CurrentThreadId != *(_DWORD *)(v4 + 40) )
  {
    ApartmentType = -2147417842;
  }
LABEL_12:
  if ( ApartmentType >= 0 )
  {
LABEL_14:
    ApartmentType = !TryEnterCriticalSection((LPCRITICAL_SECTION)v4) ? 0x8001010E : 0;
    goto LABEL_15;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    200LL,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\Cowthreadusedetection.h",
    (const char *)(unsigned int)ApartmentType);
LABEL_15:
  v36 = ApartmentType;
  v8 = *((_DWORD *)a2 + 4);
  if ( (v8 != 1 && *((_DWORD *)a2 + 4) != 8 || v8 == 1 || *((_QWORD *)this + 34)) && *((_QWORD *)this + 39) )
  {
    v9 = 0;
    v25 = 0LL;
    v37 = 0LL;
    memset_0(v38, 0, sizeof(v38));
    if ( v8 == 1 || v8 == 8 )
    {
      if ( v8 != 1 )
      {
        if ( ((*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 34) + 280LL))(*((_QWORD *)this + 34)) & 4) != 0 )
        {
          v9 = 1;
          v10 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 34) + 384LL))(*((_QWORD *)this + 34));
        }
        else
        {
          v10 = 0LL;
        }
        v23 = 0LL;
        v21 = (*(__int64 (__fastcall **)(_QWORD, CPerMonitorDesktopVisibilityService **, __int128 *))(**((_QWORD **)this + 34) + 328LL))(
                *((_QWORD *)this + 34),
                &v23,
                &v37);
        (*(void (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 34) + 344LL))(*((_QWORD *)this + 34), v38);
        v5 = &v37;
        if ( v21 < 0 )
        {
          v5 = 0LL;
        }
        goto LABEL_21;
      }
      v9 = 1;
      v23 = 0LL;
      v16 = *((_QWORD *)this + 40);
      v17 = *(int (__fastcall **)(__int64, _QWORD, SID *, GUID *, CPerMonitorDesktopVisibilityService **))(*(_QWORD *)v16 + 88LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
      if ( v17(
             v16,
             *((_QWORD *)this + 31),
             &SID_PerMonitorDesktopVisibilityService,
             &GUID_2af0421a_a7bc_4b7e_be85_7e17c0ffee84,
             &v23) >= 0 )
      {
        v22[0] = 0;
        v18 = *(__int64 (__fastcall **)(RTL_SRWLOCK *, struct IImmersiveMonitor *, int *))(*(_QWORD *)v23 + 24LL);
        v19 = v18 == CPerMonitorDesktopVisibilityService::IsDesktopVisible
            ? CPerMonitorDesktopVisibilityService::IsDesktopVisible((RTL_SRWLOCK *)v23, 0LL, v22)
            : v18((RTL_SRWLOCK *)v23, 0LL, v22);
        if ( v19 >= 0 )
        {
          v9 = v22[0] != 0;
        }
      }
      v20 = v23;
      if ( v23 )
      {
        v23 = 0LL;
        (*(void (__fastcall **)(CPerMonitorDesktopVisibilityService *))(*(_QWORD *)v20 + 16LL))(v20);
      }
    }
    v10 = v25;
LABEL_21:
    v11 = *((_QWORD *)this + 31);
    v12 = *((_DWORD *)this + 66);
    *(_OWORD *)&v27[1] = *(_OWORD *)v26;
    v28 = *((_DWORD *)v26 + 4);
    v29 = v12;
    v30 = 0;
    v31 = v10;
    v32 = v11;
    v33 = v5;
    v34 = v9;
    v13 = (CImmersiveApplicationTransitionHelper *)*((_QWORD *)this + 39);
    v14 = *(__int64 (__fastcall **)(CImmersiveApplicationTransitionHelper *, const struct APP_TRANSITION_INFORMATION *const))(*(_QWORD *)v13 + 40LL);
    if ( v14 == CImmersiveApplicationTransitionHelper::BeginAppTransitionRequest )
    {
      v15 = CImmersiveApplicationTransitionHelper::BeginAppTransitionRequest(
              v13,
              (const struct APP_TRANSITION_INFORMATION *const)&v27[1]);
    }
    else
    {
      v15 = v14(v13, (const struct APP_TRANSITION_INFORMATION *const)&v27[1]);
    }
    *((_BYTE *)this + 240) = v15 >= 0;
  }
  if ( ApartmentType >= 0 )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)v4);
  }
}
