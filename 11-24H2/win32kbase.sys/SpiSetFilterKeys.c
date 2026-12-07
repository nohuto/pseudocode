/*
 * XREFs of ?SpiSetFilterKeys@@YAHKPEAXHHPEAH@Z
 * Callers:
 *     xxxSystemParametersInfo
 * Callees:
 *     ?SetAccessEnabledFlag@@YAXXZ
 *     ?SetFilterKeys@@YAHPEAUtagFILTERKEYS@@@Z
 *     ?StopFilterKeysTimers@@YAXXZ
 *     __security_check_cookie
 *     ApiSetEditionCallAccessibilityHook
 *     ApiSetEditionPostShellHookMessages
 *     memmove
 */

__int64 __fastcall SpiSetFilterKeys(__int64 a1, struct tagFILTERKEYS *a2, int a3, int a4, int *a5)
{
  int v8; // ebp
  __int64 v9; // rdx
  __int64 v10; // rdi
  __int64 dwFlags; // rcx
  int v12; // edx
  unsigned int v13; // ecx
  int v14; // eax
  size_t cbSize; // r8
  __int64 v16; // xmm1_8
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // rcx
  __int128 v26; // [rsp+20h] [rbp-38h] BYREF
  __int64 v27; // [rsp+30h] [rbp-28h]

  v8 = a1;
  v10 = W32GetUserSessionState(a1, a2) + 21648;
  if ( v8 && v8 != 24 )
  {
    return 0LL;
  }
  if ( !a2 || a2->cbSize != 24 || a2->iWaitMSec && a2->iBounceMSec )
  {
    return 0LL;
  }
  dwFlags = a2->dwFlags;
  if ( (a2->dwFlags & 0x7F) != (_DWORD)dwFlags )
  {
    return 0LL;
  }
  v12 = *(_DWORD *)(W32GetUserSessionState(dwFlags, v9) + 21652);
  v13 = a2->dwFlags | 2;
  if ( (v12 & 2) == 0 )
  {
    v13 = a2->dwFlags & 0xFFFFFFFD;
  }
  a2->dwFlags = v13;
  if ( a2->iWaitMSec > 0x4E20 || a2->iDelayMSec > 0x4E20 || a2->iRepeatMSec > 0x4E20 || a2->iBounceMSec > 0x4E20 )
  {
    return 0LL;
  }
  if ( a3 )
  {
    v14 = SetFilterKeys(a2);
    *a5 = v14;
    a4 = v14;
    if ( !v14 )
    {
      SetFilterKeys((struct tagFILTERKEYS *)v10);
    }
  }
  if ( !a4 )
  {
    return 0LL;
  }
  cbSize = a2->cbSize;
  v16 = *(_QWORD *)(v10 + 16);
  v26 = *(_OWORD *)v10;
  v27 = v16;
  memmove((void *)v10, a2, cbSize);
  *(_DWORD *)v10 = 24;
  v20 = *(unsigned int *)(W32GetUserSessionState(v18, v17) + 21652);
  if ( (v20 & 1) == 0 )
  {
    StopFilterKeysTimers(v20, v19);
  }
  SetAccessEnabledFlag(v20, v19);
  ApiSetEditionCallAccessibilityHook(2LL, v21, v22, v23);
  ApiSetEditionPostShellHookMessages(v24, 2LL, (__int64)&v26, v10);
  return 1LL;
}
