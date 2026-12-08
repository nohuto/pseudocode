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

__int64 __fastcall xxxSetIMEShowStatus(__int64 a1, int a2, int *a3)
{
  unsigned int v5; // edi
  __int64 v6; // rcx
  __int64 ProfileUserName; // rax
  __int64 v8; // rdx
  __int64 v10; // rcx
  _DWORD *v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rbx
  __int64 v15; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v17; // [rsp+30h] [rbp-20h]
  __int128 v18; // [rsp+38h] [rbp-18h]
  __int64 v19; // [rsp+48h] [rbp-8h]

  *a3 = 0;
  v5 = a1;
  if ( *(_DWORD *)(W32GetUserSessionState(a1) + 15320) == (_DWORD)a1 )
  {
    return 1LL;
  }
  if ( !a2 )
  {
LABEL_11:
    *(_DWORD *)(W32GetUserSessionState(v6) + 15320) = v5;
    v11 = *(_DWORD **)(W32GetUserSessionState(v10) + 21056);
    if ( (*v11 & 4) != 0 )
    {
      if ( *(_QWORD *)(W32GetUserSessionState(v11) + 20064) )
      {
        v13 = *(_QWORD *)(W32GetUserSessionState(v12) + 20064);
        if ( *(_QWORD *)(v13 + 136) )
        {
          v14 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v13) + 20064) + 136LL) + 16LL);
          if ( *(_QWORD *)(v14 + 832) )
          {
            if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v14 + 536), 0, 0) & 1) == 0 )
            {
              Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(
                (RECT *)BugCheckParameter3,
                *(_QWORD *)(v14 + 832));
              xxxNotifyImeShowStatus(*(struct tagWND **)(v14 + 832));
              Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v15);
            }
          }
        }
      }
    }
    return 1LL;
  }
  v18 = 0LL;
  v19 = 0LL;
  *(_OWORD *)BugCheckParameter3 = 0LL;
  v17 = -1LL;
  ProfileUserName = CreateProfileUserName((__int64)BugCheckParameter3);
  if ( ProfileUserName )
  {
    *a3 = UpdateWinIniInt(ProfileUserName, 0x23u, 0xECu, v5);
  }
  if ( *a3 )
  {
    if ( v17 != -1 )
    {
      PopAndFreeAlwaysW32ThreadLock((__int64)BugCheckParameter3, v8);
    }
    goto LABEL_11;
  }
  if ( v17 != -1 )
  {
    PopAndFreeAlwaysW32ThreadLock((__int64)BugCheckParameter3, v8);
  }
  return 0LL;
}
