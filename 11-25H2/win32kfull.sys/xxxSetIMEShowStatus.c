/*
 * XREFs of ?xxxSetIMEShowStatus@@YAHHHPEAH@Z
 * Callers:
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?xxxNotifyImeShowStatus@@YAXPEAUtagWND@@@Z
 *     PopAndFreeAlwaysW32ThreadLock
 *     UpdateWinIniInt
 */

__int64 __fastcall xxxSetIMEShowStatus(__int64 a1, __int64 a2, int *a3)
{
  int v4; // esi
  unsigned int v5; // edi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 ProfileUserName; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  _DWORD *v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rbx
  __int64 v19; // rdx
  __int64 v20; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v22; // [rsp+30h] [rbp-20h]
  __int128 v23; // [rsp+38h] [rbp-18h]
  __int64 v24; // [rsp+48h] [rbp-8h]

  *a3 = 0;
  v4 = a2;
  v5 = a1;
  if ( *(_DWORD *)(W32GetUserSessionState(a1, a2) + 15320) == (_DWORD)a1 )
  {
    return 1LL;
  }
  if ( !v4 )
  {
LABEL_11:
    *(_DWORD *)(W32GetUserSessionState(v7, v6) + 15320) = v5;
    v13 = *(_DWORD **)(W32GetUserSessionState(v11, v10) + 21056);
    if ( (*v13 & 4) != 0 )
    {
      if ( *(_QWORD *)(W32GetUserSessionState(v13, v12) + 20064) )
      {
        v17 = *(_QWORD *)(W32GetUserSessionState(v15, v14) + 20064);
        if ( *(_QWORD *)(v17 + 136) )
        {
          v18 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v17, v16) + 20064) + 136LL) + 16LL);
          if ( *(_QWORD *)(v18 + 832) )
          {
            if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v18 + 536), 0, 0) & 1) == 0 )
            {
              Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(
                (RECT *)BugCheckParameter3,
                *(_QWORD *)(v18 + 832));
              xxxNotifyImeShowStatus(*(struct tagWND **)(v18 + 832), v19);
              Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v20);
            }
          }
        }
      }
    }
    return 1LL;
  }
  v23 = 0LL;
  v24 = 0LL;
  *(_OWORD *)BugCheckParameter3 = 0LL;
  v22 = -1LL;
  ProfileUserName = CreateProfileUserName((__int64)BugCheckParameter3);
  if ( ProfileUserName )
  {
    *a3 = UpdateWinIniInt(ProfileUserName, 0x23u, 0xECu, v5);
  }
  if ( *a3 )
  {
    if ( v22 != -1 )
    {
      PopAndFreeAlwaysW32ThreadLock((__int64)BugCheckParameter3, v6);
    }
    goto LABEL_11;
  }
  if ( v22 != -1 )
  {
    PopAndFreeAlwaysW32ThreadLock((__int64)BugCheckParameter3, v6);
  }
  return 0LL;
}
