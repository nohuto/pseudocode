/*
 * XREFs of ?vPushThreadGuardedObject@RGNMEMOBJ@@QEAAXXZ
 * Callers:
 *     ??$GrepCombineUniqueRgns@$00VRGNOBJAPI@@@@YAJAEAVRGNOBJAPI@@00H@Z
 *     ??0RGNMEMOBJTMP@@QEAA@AEBVRustAutoHotpatchLockSH@@@Z
 *     ??0RGNMEMOBJTMP@@QEAA@K@Z
 *     ??0RGNMEMOBJTMP@@QEAA@XZ
 *     ?bCompute@DC@@QEAAHXZ
 *     ?bCreate@RGNOBJ@@QEAAHAEAVEPATHOBJ@@PEBVEXFORMOBJR@@@Z
 *     ?bExpand@RGNOBJ@@QEAAHK@Z
 *     ?bSet@RGNOBJ@@QEAAHKPEAU_RECTL@@@Z
 *     ?iCombine@DC@@QEAAJPEAU_RECTL@@J@Z
 *     ?iCombine@RGNOBJAPI@@QEAAJAEAVRGNOBJ@@0J@Z
 *     ?iReduce@RGNMEMOBJ@@QEAAJAEAVRGNOBJ@@@Z
 *     GreCombineRgn
 *     GreExtCreateRegion
 *     RGNCOREOBJ::bMerge__RGNOBJ::bMerge_::_2_::_lambda_1___
 * Callees:
 *     W32GetCurrentWin32kSessionId
 */

void __fastcall RGNMEMOBJ::vPushThreadGuardedObject(RGNMEMOBJ *this)
{
  struct _KTHREAD *CurrentThread; // rbp
  __int64 v3; // rdi
  __int64 *ThreadWin32Thread; // rax
  __int64 v5; // rax
  _QWORD *v6; // rsi
  _QWORD *v7; // rbx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v9; // rax
  __int64 v10; // rcx
  int CurrentWin32kSessionId; // ebx
  __int64 CurrentThreadProcess; // rax

  CurrentThread = KeGetCurrentThread();
  v3 = 0LL;
  if ( !(unsigned __int8)KeIsAttachedProcess()
    || (CurrentWin32kSessionId = W32GetCurrentWin32kSessionId(),
        CurrentThreadProcess = PsGetCurrentThreadProcess(),
        CurrentWin32kSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
  {
    ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)CurrentThread);
    if ( ThreadWin32Thread )
    {
      v5 = *ThreadWin32Thread;
      if ( (-(__int64)(v5 != 0) & (v5 + 8)) != 0 )
      {
        v6 = *(_QWORD **)this;
        if ( v6 )
        {
          v7 = v6 + 10;
          if ( v6 != (_QWORD *)-80LL )
          {
            CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v5 + 8);
            if ( CurrentThreadWin32Thread )
            {
              v3 = *CurrentThreadWin32Thread;
            }
            v6[12] = v6;
            v6[13] = CleanUpRegion;
            if ( ((v3 + 8) & -(__int64)(v3 != 0)) != 0 )
            {
              v9 = ((v3 + 8) & -(__int64)(v3 != 0)) + 88;
              v10 = *(_QWORD *)(((v3 + 8) & -(__int64)(v3 != 0)) + 0x58);
              if ( *(_QWORD *)(v10 + 8) != v9 )
              {
                __fastfail(3u);
              }
              *v7 = v10;
              v6[11] = v9;
              *(_QWORD *)(v10 + 8) = v7;
              *(_QWORD *)(((v3 + 8) & -(__int64)(v3 != 0)) + 0x58) = v7;
            }
            else
            {
              v6[11] = v6 + 10;
              *v7 = v7;
            }
          }
        }
      }
    }
  }
}
