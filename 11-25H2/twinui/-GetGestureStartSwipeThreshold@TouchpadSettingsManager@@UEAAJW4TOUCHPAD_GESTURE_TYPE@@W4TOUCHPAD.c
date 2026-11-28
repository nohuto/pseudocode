/*
 * XREFs of ?GetGestureStartSwipeThreshold@TouchpadSettingsManager@@UEAAJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@PEAH@Z @ 0x180080570
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDWORD@CImmersiveSettingsCache@@UEAAJW4SETTING_IDENTIFIER@@PEAK@Z @ 0x180080BA0 (-GetDWORD@CImmersiveSettingsCache@@UEAAJW4SETTING_IDENTIFIER@@PEAK@Z.c)
 *     ?GetCustomSettingIdentifier@TouchpadSettingsManager@@AEBA_NW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@PEAW4SETTING_IDENTIFIER@@@Z @ 0x18010EF8C (-GetCustomSettingIdentifier@TouchpadSettingsManager@@AEBA_NW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_G.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TouchpadSettingsManager::GetGestureStartSwipeThreshold(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        int *a4)
{
  int v8; // r11d
  __int64 v9; // rbx
  _RTL_CRITICAL_SECTION *v10; // rsi
  int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rbx
  _RTL_CRITICAL_SECTION *v14; // rsi
  __int64 v15; // rcx
  __int64 (__fastcall *v16)(__int64, __int64, int *); // rax
  int DWORD; // eax
  _DWORD *i; // rax
  int v20; // ecx
  _DWORD *j; // rax
  __int64 v22; // [rsp+20h] [rbp-10h]
  __int64 v23; // [rsp+28h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  int v25; // [rsp+68h] [rbp+38h] BYREF
  unsigned int v26; // [rsp+78h] [rbp+48h] BYREF

  *a4 = 0;
  v8 = 0;
  v25 = 0;
  switch ( a2 )
  {
    case 0u:
      *a4 = 250;
      return 0LL;
    case 1u:
      v13 = a1 + 16;
      v22 = a1 + 16;
      v14 = (_RTL_CRITICAL_SECTION *)(a1 + 32);
      v23 = a1 + 32;
      EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
      v15 = *(_QWORD *)(v13 + 8);
      v16 = *(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v15 + 40LL);
      if ( (char *)v16 == (char *)CImmersiveSettingsCache::GetDWORD )
        DWORD = CImmersiveSettingsCache::GetDWORD(v15, 17LL, &v25);
      else
        DWORD = v16(v15, 17LL, &v25);
      v11 = DWORD;
      if ( v14 )
        LeaveCriticalSection(v14);
      if ( v11 < 0 )
      {
        v12 = 240LL;
        goto LABEL_15;
      }
      break;
    case 2u:
      v9 = a1 + 16;
      v22 = a1 + 16;
      v10 = (_RTL_CRITICAL_SECTION *)(a1 + 32);
      v23 = a1 + 32;
      EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
      v11 = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(v9 + 8) + 40LL))(
              *(_QWORD *)(v9 + 8),
              18LL,
              &v25);
      if ( v10 )
        LeaveCriticalSection(v10);
      if ( v11 < 0 )
      {
        v12 = 244LL;
LABEL_15:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v12,
          (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadsettingsmanager.cpp",
          (const char *)(unsigned int)v11);
        return (unsigned int)v11;
      }
      break;
    default:
      goto LABEL_17;
  }
  v8 = v25;
LABEL_17:
  if ( v8 == 0xFFFF )
  {
    v26 = 0;
    if ( !(unsigned __int8)TouchpadSettingsManager::GetCustomSettingIdentifier(a1, a2, a3, &v26, v22, v23) )
    {
      v11 = -2147467259;
      v12 = 261LL;
      goto LABEL_15;
    }
    EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
    v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, int *))(**(_QWORD **)(a1 + 24) + 40LL))(
            *(_QWORD *)(a1 + 24),
            v26,
            &v25);
    if ( a1 != -32 )
      LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
    if ( v11 < 0 )
    {
      v12 = 262LL;
      goto LABEL_15;
    }
    for ( i = &TouchpadSettingsManager::s_GestureActionToSIDMapping;
          i != (_DWORD *)&g_header_init_WilInitialize_ResultMacros_DesktopOrSystem_SuppressPrivateApiUse;
          i += 6 )
    {
      if ( v25 == *i )
      {
        v20 = i[5];
        goto LABEL_30;
      }
    }
    v20 = 500;
LABEL_30:
    *a4 = v20;
  }
  else
  {
    for ( j = &TouchpadSettingsManager::s_GestureSetToSIDMapping;
          j != (_DWORD *)&TouchpadSettingsManager::s_GestureActionToSIDMapping;
          j += 7 )
    {
      if ( *j == v8 && j[1] == a3 )
      {
        *a4 = j[6];
        return 0LL;
      }
    }
  }
  return 0LL;
}
