/*
 * XREFs of ?GetGestureAction@TouchpadSettingsManager@@UEAAJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@PEAW4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@@Z @ 0x180361180
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCustomSettingIdentifier@TouchpadSettingsManager@@AEBA_NW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@PEAW4SETTING_IDENTIFIER@@@Z @ 0x18010F27C (-GetCustomSettingIdentifier@TouchpadSettingsManager@@AEBA_NW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_G.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TouchpadSettingsManager::GetGestureAction(__int64 a1, int a2, int a3, _DWORD *a4)
{
  int v8; // r11d
  __int64 v9; // rbx
  _RTL_CRITICAL_SECTION *v10; // r15
  int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rbx
  _RTL_CRITICAL_SECTION *v14; // r15
  int v16; // eax
  GUID *i; // rax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  int v19; // [rsp+68h] [rbp+38h] BYREF
  unsigned int v20; // [rsp+78h] [rbp+48h] BYREF

  *a4 = 0;
  v8 = 0;
  v19 = 0;
  switch ( a2 )
  {
    case 0:
      return 0LL;
    case 1:
      v13 = a1 + 16;
      v14 = (_RTL_CRITICAL_SECTION *)(a1 + 32);
      EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
      v11 = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(v13 + 8) + 40LL))(
              *(_QWORD *)(v13 + 8),
              17LL,
              &v19);
      if ( v14 )
        LeaveCriticalSection(v14);
      if ( v11 < 0 )
      {
        v12 = 288LL;
        goto LABEL_12;
      }
      break;
    case 2:
      v9 = a1 + 16;
      v10 = (_RTL_CRITICAL_SECTION *)(a1 + 32);
      EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
      v11 = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(v9 + 8) + 40LL))(
              *(_QWORD *)(v9 + 8),
              18LL,
              &v19);
      if ( v10 )
        LeaveCriticalSection(v10);
      if ( v11 < 0 )
      {
        v12 = 292LL;
LABEL_12:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v12,
          (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadsettingsmanager.cpp",
          (const char *)(unsigned int)v11);
        return (unsigned int)v11;
      }
      break;
    default:
      goto LABEL_14;
  }
  v8 = v19;
LABEL_14:
  if ( v8 == 0xFFFF )
  {
    v20 = 0;
    if ( !TouchpadSettingsManager::GetCustomSettingIdentifier(a1, a2, a3, &v20) )
    {
      v11 = -2147467259;
      v12 = 307LL;
      goto LABEL_12;
    }
    EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
    v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, int *))(**(_QWORD **)(a1 + 24) + 40LL))(
            *(_QWORD *)(a1 + 24),
            v20,
            &v19);
    if ( a1 != -32 )
      LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
    if ( v11 < 0 )
    {
      v12 = 309LL;
      goto LABEL_12;
    }
    v16 = v19;
LABEL_28:
    *a4 = v16;
  }
  else
  {
    for ( i = (GUID *)&TouchpadSettingsManager::s_GestureSetToActionMapping;
          i != &GUID_3780df43_d5c9_5c29_84d9_b05a2f2c6e54;
          i = (GUID *)((char *)i + 12) )
    {
      if ( i->Data1 == v8 && *(_DWORD *)&i->Data2 == a3 )
      {
        v16 = *(_DWORD *)i->Data4;
        goto LABEL_28;
      }
    }
  }
  return 0LL;
}
