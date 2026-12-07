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

void __fastcall zzzClearStartGlass(__int64 a1)
{
  __int64 v2; // rcx
  __int64 *v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rax
  int v6; // esi
  __int64 v7; // rbx
  __int64 v8; // rcx

  *(_DWORD *)(W32GetUserSessionState(a1) + 37432) = 0;
  v3 = (__int64 *)(W32GetUserSessionState(v2) + 37416);
  while ( 1 )
  {
    v7 = *v3;
    if ( !*v3 )
    {
      break;
    }
    if ( v7 == a1 )
    {
      v5 = *(_QWORD *)(v7 + 32);
      *(_DWORD *)(v7 + 12) &= ~4u;
      *v3 = v5;
      *(_QWORD *)(v7 + 32) = 0LL;
    }
    else
    {
      v4 = *(unsigned int *)(W32GetUserSessionState(v4) + 37432);
      if ( *(_DWORD *)(v7 + 24) - (int)v4 > 0 )
      {
        v6 = *(_DWORD *)(v7 + 24);
        *(_DWORD *)(W32GetUserSessionState(v4) + 37432) = v6;
      }
      v3 = (__int64 *)(v7 + 32);
    }
  }
  if ( !(unsigned int)Feature_StartGlassFreeDiagnostic__private_IsEnabledDeviceUsageNoInline()
    && (*(_DWORD *)(a1 + 12) & 4) != 0 )
  {
    KeBugCheckEx(0x164u, 0x12uLL, 0LL, 0LL, 0LL);
  }
  if ( (int)(((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24)
           - *(_DWORD *)(W32GetUserSessionState(0xFFFFF78000000004uLL) + 37432)) >= 0 )
  {
    *(_DWORD *)(W32GetUserSessionState(v8) + 37432) = 0;
  }
  zzzUpdateCursorImage(v8);
}
