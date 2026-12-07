/*
 * XREFs of zzzSetStartGlass
 * Callers:
 *     ?xxxSetProcessInitState@@YAJPEAU_EPROCESS@@W4PROCESS_INIT_HINT@@@Z
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 * Callees:
 *     Feature_StartGlassFreeDiagnostic__private_IsEnabledDeviceUsageNoInline
 *     zzzUpdateCursorImage
 */

void __fastcall zzzSetStartGlass(__int64 a1, int a2)
{
  int v2; // eax
  __int64 j; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 UserSessionState; // rax
  int v9; // ebx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 i; // rcx

  v2 = *(_DWORD *)(a1 + 12);
  if ( (v2 & 2) == 0 )
  {
    if ( (v2 & 4) != 0 )
    {
      if ( !(unsigned int)Feature_StartGlassFreeDiagnostic__private_IsEnabledDeviceUsageNoInline() )
      {
        for ( i = *(_QWORD *)(W32GetUserSessionState(v11) + 37416); ; i = *(_QWORD *)(i + 32) )
        {
          if ( !i )
          {
LABEL_17:
            KeBugCheckEx(0x164u, 0x12uLL, 0LL, 0LL, 0LL);
          }
          if ( i == a1 )
          {
            break;
          }
        }
      }
    }
    else
    {
      for ( j = *(_QWORD *)(W32GetUserSessionState(a1) + 37416); j; j = *(_QWORD *)(j + 32) )
      {
        if ( j == a1 )
        {
          goto LABEL_17;
        }
      }
      v6 = *(_QWORD *)(W32GetUserSessionState(0LL) + 37416);
      *(_QWORD *)(a1 + 32) = v6;
      *(_QWORD *)(W32GetUserSessionState(v6) + 37416) = a1;
    }
    v7 = a2 + (unsigned int)((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
    *(_DWORD *)(a1 + 24) = v7;
    *(_DWORD *)(a1 + 12) |= 4u;
    UserSessionState = W32GetUserSessionState(v7);
    v9 = *(_DWORD *)(a1 + 24);
    v10 = *(unsigned int *)(UserSessionState + 37432);
    if ( v9 - (int)v10 > 0 )
    {
      *(_DWORD *)(W32GetUserSessionState(v10) + 37432) = v9;
    }
    zzzUpdateCursorImage(v10);
  }
}
