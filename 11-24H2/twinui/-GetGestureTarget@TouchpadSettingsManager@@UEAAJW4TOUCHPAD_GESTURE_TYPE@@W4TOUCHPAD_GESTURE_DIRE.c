/*
 * XREFs of ?GetGestureTarget@TouchpadSettingsManager@@UEAAJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@PEAPEAUITouchpadGesture@@@Z @ 0x1800807A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDWORD@CImmersiveSettingsCache@@UEAAJW4SETTING_IDENTIFIER@@PEAK@Z @ 0x180080B90 (-GetDWORD@CImmersiveSettingsCache@@UEAAJW4SETTING_IDENTIFIER@@PEAK@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall TouchpadSettingsManager::GetGestureTarget(__int64 a1, int a2, int a3, __int64 *a4)
{
  int v8; // r10d
  int v9; // edx
  GUID v10; // xmm0
  char *k; // rax
  __int64 *v12; // rdi
  unsigned __int64 v13; // rax
  __int64 v14; // rcx
  _RTL_CRITICAL_SECTION *v16; // rbx
  __int64 v17; // rdi
  __int64 (__fastcall *v18)(__int64, GUID *, GUID *, __int64 *); // rsi
  __int64 v19; // rcx
  int v20; // edi
  __int64 v21; // rbx
  _RTL_CRITICAL_SECTION *v22; // rdi
  int v23; // ebx
  __int64 v24; // rcx
  __int64 v25; // rbx
  _RTL_CRITICAL_SECTION *v26; // rdi
  __int64 v27; // rcx
  __int64 (__fastcall *v28)(__int64, __int64, int *); // rax
  int DWORD; // eax
  __int64 v30; // rdx
  SID *i; // rbx
  __int64 v32; // rcx
  DWORD v33; // ebx
  char *j; // rax
  int v35; // [rsp+30h] [rbp-40h] BYREF
  __int64 v36; // [rsp+38h] [rbp-38h] BYREF
  __int64 *v37; // [rsp+40h] [rbp-30h]
  __int64 *v38; // [rsp+48h] [rbp-28h]
  GUID v39; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  *a4 = 0LL;
  v36 = 0LL;
  v8 = 0;
  v35 = 0;
  if ( !a2 )
    goto LABEL_4;
  v9 = a2 - 1;
  if ( !v9 )
  {
    v21 = a1 + 16;
    v37 = (__int64 *)(a1 + 16);
    v22 = (_RTL_CRITICAL_SECTION *)(a1 + 32);
    v38 = (__int64 *)(a1 + 32);
    EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
    v23 = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(v21 + 8) + 40LL))(
            *(_QWORD *)(v21 + 8),
            17LL,
            &v35);
    if ( v22 )
      LeaveCriticalSection(v22);
    if ( v23 < 0 )
    {
      v30 = 191LL;
LABEL_57:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v30,
        (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadsettingsmanager.cpp",
        (const char *)(unsigned int)v23);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
      return (unsigned int)v23;
    }
LABEL_30:
    v8 = v35;
    goto LABEL_4;
  }
  if ( v9 == 1 )
  {
    v25 = a1 + 16;
    v37 = (__int64 *)(a1 + 16);
    v26 = (_RTL_CRITICAL_SECTION *)(a1 + 32);
    v38 = (__int64 *)(a1 + 32);
    EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
    v27 = *(_QWORD *)(v25 + 8);
    v28 = *(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v27 + 40LL);
    if ( (char *)v28 == (char *)CImmersiveSettingsCache::GetDWORD )
      DWORD = CImmersiveSettingsCache::GetDWORD(v27, 18LL, &v35);
    else
      DWORD = v28(v27, 18LL, &v35);
    v23 = DWORD;
    if ( v26 )
      LeaveCriticalSection(v26);
    if ( v23 < 0 )
    {
      v30 = 195LL;
      goto LABEL_57;
    }
    goto LABEL_30;
  }
LABEL_4:
  v10 = GUID_NULL;
  v39 = GUID_NULL;
  if ( v8 == 0xFFFF )
  {
    for ( i = (SID *)&TouchpadSettingsManager::s_GestureToSettingIdentifierMapping; ; i = (SID *)((char *)i + 16) )
    {
      if ( i == &SID_TouchpadActionsGestureHandler )
      {
        v23 = -2147467259;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xD5,
          (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadsettingsmanager.cpp",
          (const char *)0x80004005LL);
        v32 = v36;
        if ( v36 )
        {
          v36 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
        }
        return (unsigned int)v23;
      }
      if ( *(_DWORD *)&i->IdentifierAuthority.Value[2] == a3 && *(_DWORD *)&i->Revision == a2 )
        break;
    }
    v33 = i->SubAuthority[0];
    v12 = (__int64 *)(a1 + 16);
    v37 = (__int64 *)(a1 + 16);
    v38 = (__int64 *)(a1 + 32);
    EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
    v23 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, int *))(**(_QWORD **)(a1 + 24) + 40LL))(
            *(_QWORD *)(a1 + 24),
            v33,
            &v35);
    if ( a1 != -32 )
      LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
    if ( v23 < 0 )
    {
      v30 = 214LL;
      goto LABEL_57;
    }
    for ( j = (char *)&TouchpadSettingsManager::s_GestureActionToSIDMapping; ; j += 24 )
    {
      if ( j == (char *)&g_header_init_WilInitialize_ResultMacros_DesktopOrSystem_SuppressPrivateApiUse )
      {
        v10 = *(GUID *)&SID_TouchpadActionsGestureHandler.Revision;
        goto LABEL_12;
      }
      if ( v35 == *(_DWORD *)j )
        break;
    }
    v10 = *(GUID *)(j + 4);
  }
  else
  {
    for ( k = (char *)&TouchpadSettingsManager::s_GestureSetToSIDMapping;
          k != (char *)&TouchpadSettingsManager::s_GestureActionToSIDMapping;
          k += 28 )
    {
      if ( *(_DWORD *)k == v8 && *((_DWORD *)k + 1) == a3 )
      {
        v10 = *(GUID *)(k + 8);
        break;
      }
    }
    v12 = (__int64 *)(a1 + 16);
  }
LABEL_12:
  v39 = v10;
  v13 = *(_QWORD *)&v10.Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&v10.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    v13 = _mm_srli_si128((__m128i)v10, 8).m128i_u64[0] - *(_QWORD *)GUID_NULL.Data4;
  if ( !v13 )
  {
    v14 = v36;
LABEL_16:
    if ( v14 )
    {
      v36 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    return 0LL;
  }
  v37 = v12;
  v16 = (_RTL_CRITICAL_SECTION *)(v12 + 2);
  v38 = v12 + 2;
  EnterCriticalSection((LPCRITICAL_SECTION)(v12 + 2));
  v17 = *v12;
  v18 = *(__int64 (__fastcall **)(__int64, GUID *, GUID *, __int64 *))(*(_QWORD *)v17 + 24LL);
  v19 = v36;
  if ( v36 )
  {
    v36 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
  v20 = v18(v17, &v39, &GUID_2efbb7b2_92ab_4d26_9e07_39c400ca8603, &v36);
  if ( v16 )
    LeaveCriticalSection(v16);
  if ( v20 >= 0 )
  {
    v14 = v36;
    if ( v36 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 8LL))(v36);
      v14 = v36;
    }
    *a4 = v14;
    goto LABEL_16;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xE2,
    (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadsettingsmanager.cpp",
    (const char *)(unsigned int)v20);
  v24 = v36;
  if ( v36 )
  {
    v36 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
  }
  return (unsigned int)v20;
}
