/*
 * XREFs of zzzSetStartGlass
 * Callers:
 *     ?xxxSetProcessInitState@@YAJPEAU_EPROCESS@@W4PROCESS_INIT_HINT@@@Z
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 * Callees:
 *     Feature_StartGlassFreeDiagnostic__private_IsEnabledDeviceUsageNoInline
 *     zzzUpdateCursorImage
 */

__int64 __fastcall zzzSetStartGlass(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  int v3; // edi
  __int64 v5; // rdx
  __int64 j; // rcx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 UserSessionState; // rax
  __int64 v12; // rdx
  int v13; // ebx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 i; // rcx

  result = *(unsigned int *)(a1 + 12);
  v3 = a2;
  if ( (result & 2) == 0 )
  {
    if ( (result & 4) != 0 )
    {
      if ( !(unsigned int)Feature_StartGlassFreeDiagnostic__private_IsEnabledDeviceUsageNoInline() )
      {
        for ( i = *(_QWORD *)(W32GetUserSessionState(v15, v9) + 37416); ; i = *(_QWORD *)(i + 32) )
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
      for ( j = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 37416); j; j = *(_QWORD *)(j + 32) )
      {
        if ( j == a1 )
        {
          goto LABEL_17;
        }
      }
      v7 = *(_QWORD *)(W32GetUserSessionState(0LL, v5) + 37416);
      *(_QWORD *)(a1 + 32) = v7;
      *(_QWORD *)(W32GetUserSessionState(v7, v8) + 37416) = a1;
    }
    v10 = v3 + (unsigned int)((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
    *(_DWORD *)(a1 + 24) = v10;
    *(_DWORD *)(a1 + 12) |= 4u;
    UserSessionState = W32GetUserSessionState(v10, v9);
    v13 = *(_DWORD *)(a1 + 24);
    v14 = *(unsigned int *)(UserSessionState + 37432);
    if ( v13 - (int)v14 > 0 )
    {
      *(_DWORD *)(W32GetUserSessionState(v14, v12) + 37432) = v13;
    }
    return zzzUpdateCursorImage();
  }
  return result;
}
