/*
 * XREFs of zzzClearStartGlass
 * Callers:
 *     ?xxxRealSleepThread@@YAHIKHHPEAW4SLEEP_STATUS@@@Z
 *     ?xxxSetProcessInitState@@YAJPEAU_EPROCESS@@W4PROCESS_INIT_HINT@@@Z
 *     xxxGetInputEvent
 *     xxxRealInternalGetMessage
 *     zzzWakeInputIdle
 * Callees:
 *     Feature_StartGlassFreeDiagnostic__private_IsEnabledDeviceUsageNoInline
 *     zzzUpdateCursorImage
 */

__int64 __fastcall zzzClearStartGlass(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 *v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rax
  int v8; // esi
  __int64 v9; // rdx
  __int64 v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rcx

  *(_DWORD *)(W32GetUserSessionState(a1, a2) + 37432) = 0;
  v5 = (__int64 *)(W32GetUserSessionState(v4, v3) + 37416);
  while ( 1 )
  {
    v10 = *v5;
    if ( !*v5 )
    {
      break;
    }
    if ( v10 == a1 )
    {
      v7 = *(_QWORD *)(v10 + 32);
      *(_DWORD *)(v10 + 12) &= ~4u;
      *v5 = v7;
      *(_QWORD *)(v10 + 32) = 0LL;
    }
    else
    {
      v6 = *(unsigned int *)(W32GetUserSessionState(v6, v5) + 37432);
      if ( *(_DWORD *)(v10 + 24) - (int)v6 > 0 )
      {
        v8 = *(_DWORD *)(v10 + 24);
        *(_DWORD *)(W32GetUserSessionState(v6, v9) + 37432) = v8;
      }
      v5 = (__int64 *)(v10 + 32);
    }
  }
  if ( !(unsigned int)Feature_StartGlassFreeDiagnostic__private_IsEnabledDeviceUsageNoInline()
    && (*(_DWORD *)(a1 + 12) & 4) != 0 )
  {
    KeBugCheckEx(0x164u, 0x12uLL, 0LL, 0LL, 0LL);
  }
  if ( (int)(((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24)
           - *(_DWORD *)(W32GetUserSessionState(0xFFFFF78000000004uLL, v11) + 37432)) >= 0 )
  {
    *(_DWORD *)(W32GetUserSessionState(v13, v12) + 37432) = 0;
  }
  return zzzUpdateCursorImage();
}
