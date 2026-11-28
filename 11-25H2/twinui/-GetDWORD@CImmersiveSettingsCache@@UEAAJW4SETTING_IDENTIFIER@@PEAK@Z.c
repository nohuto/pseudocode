/*
 * XREFs of ?GetDWORD@CImmersiveSettingsCache@@UEAAJW4SETTING_IDENTIFIER@@PEAK@Z @ 0x180080BA0
 * Callers:
 *     ?GetGestureStartSwipeThreshold@TouchpadSettingsManager@@UEAAJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@PEAH@Z @ 0x180080570 (-GetGestureStartSwipeThreshold@TouchpadSettingsManager@@UEAAJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD.c)
 *     ?GetGestureTarget@TouchpadSettingsManager@@UEAAJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@PEAPEAUITouchpadGesture@@@Z @ 0x1800807B0 (-GetGestureTarget@TouchpadSettingsManager@@UEAAJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRE.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveSettingsCache::GetDWORD(__int64 a1, int a2, _DWORD *a3)
{
  RTL_SRWLOCK *v3; // rbp
  unsigned int v7; // r14d
  int v8; // ebx
  int v9; // ebx
  int v10; // ebx
  int v11; // ebx
  int v12; // eax
  int v14; // ebx

  v3 = (RTL_SRWLOCK *)(a1 + 104);
  AcquireSRWLockShared((PSRWLOCK)(a1 + 104));
  *a3 = 0;
  v7 = 0;
  if ( (unsigned int)(a2 - 20) <= 0x13 )
  {
    v12 = *(_DWORD *)(a1 + 4LL * (unsigned int)(a2 - 20) + 148);
    goto LABEL_7;
  }
  v8 = a2 - 14;
  if ( v8 )
  {
    v9 = v8 - 1;
    if ( !v9 )
    {
      v12 = *(_DWORD *)(a1 + 132);
      goto LABEL_7;
    }
    v10 = v9 - 1;
    if ( !v10 )
    {
      v12 = *(_DWORD *)(a1 + 136);
      goto LABEL_7;
    }
    v11 = v10 - 1;
    if ( !v11 )
    {
      v12 = *(_DWORD *)(a1 + 140);
LABEL_7:
      *a3 = v12;
      goto LABEL_8;
    }
    v14 = v11 - 1;
    if ( !v14 )
    {
      v12 = *(_DWORD *)(a1 + 144);
      goto LABEL_7;
    }
    if ( v14 == 1 )
    {
      v12 = *(_DWORD *)(a1 + 228);
      goto LABEL_7;
    }
    v7 = -2147467259;
  }
  else
  {
    *a3 = *(_DWORD *)(a1 + 128);
  }
LABEL_8:
  if ( v3 )
    ReleaseSRWLockShared(v3);
  return v7;
}
