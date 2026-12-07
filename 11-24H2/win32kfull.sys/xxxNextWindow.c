/*
 * XREFs of ?xxxNextWindow@@YAXPEAUtagQ@@K@Z
 * Callers:
 *     EditionHandleAndPostKeyEvent
 * Callees:
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?_GetNextQueueWindow@@YAPEAUtagWND@@PEAU1@HH@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxSwitchToThisWindow@@YAXPEAUtagWND@@W4SwitchToThisWindowOptions@@@Z
 *     GetNonChildAncestor
 *     xxxSendTransformableMessageTimeout
 *     xxxSetWindowPos
 */

void __fastcall xxxNextWindow(struct tagQ *a1, __int64 a2)
{
  int v2; // esi
  struct tagTHREADINFO *v4; // r12
  unsigned int v5; // ebp
  __int64 v6; // rdi
  __int64 NonChildAncestor; // r14
  char v8; // r15
  __int64 *NextQueueWindow; // rbx
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-58h] BYREF
  ULONG_PTR v16[2]; // [rsp+60h] [rbp-48h] BYREF
  ULONG_PTR v17[2]; // [rsp+70h] [rbp-38h] BYREF
  __int64 v18; // [rsp+B0h] [rbp+8h] BYREF

  v2 = a2;
  v18 = 0LL;
  v4 = PtiCurrent((__int64)a1, a2);
  if ( a1 )
  {
    v5 = (unsigned __int16)_GetAsyncKeyState(16) >> 15;
    if ( (v2 == 9 || v2 == 27) && (*((_DWORD *)a1 + 125) & 0x4000000) == 0 )
    {
      v6 = *((_QWORD *)a1 + 18);
      if ( v6
        || (v6 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 15) + 496LL) + 8LL) + 24LL) + 112LL)) != 0 )
      {
        NonChildAncestor = GetNonChildAncestor(*((_QWORD *)a1 + 17));
        Win32HM_LockIntoThread<1>((__int64)v4, NonChildAncestor, (__int64 *)v17);
        Win32HM_LockIntoThread<0>((__int64)v4, v6, v16);
        v8 = 2;
        xxxSendTransformableMessageTimeout(
          (const struct tagTHREADINFO **)v6,
          31LL,
          0LL,
          0LL,
          2u,
          0x64u,
          (unsigned __int64 *)&v18,
          1u,
          0);
        NextQueueWindow = (__int64 *)_GetNextQueueWindow((struct tagWND *)v6, v5, 1);
        Win32HM_LockIntoThread<1>((__int64)v4, (__int64)NextQueueWindow, (__int64 *)BugCheckParameter3);
        if ( NextQueueWindow != (__int64 *)v6 && NextQueueWindow )
        {
          if ( NonChildAncestor )
          {
            if ( (*(_BYTE *)(*(_QWORD *)(NonChildAncestor + 40) + 31LL) & 0xC0) != 0x40 )
            {
              v11 = *(_QWORD *)(NonChildAncestor + 168);
              if ( v11 )
              {
                *(_DWORD *)(*(_QWORD *)(v11 + 40) + 40LL) &= ~4u;
              }
            }
          }
          if ( !v5 && (*(_BYTE *)(*(_QWORD *)(v6 + 40) + 24LL) & 8) == 0 )
          {
            xxxSetWindowPos((struct tagWND *)v6, 1LL, 0, 0, 0, 0, 25619);
          }
          if ( (*(_BYTE *)(NextQueueWindow[5] + 31) & 0xC0) != 0x40 )
          {
            v12 = NextQueueWindow[21];
            if ( v12 )
            {
              *(_DWORD *)(*(_QWORD *)(v12 + 40) + 40LL) |= 4u;
            }
          }
          LastWokenThread::Set(NextQueueWindow[2], 1LL, 0LL);
          if ( v2 != 9 )
          {
            v8 = 0;
          }
          xxxSwitchToThisWindow((__int64)NextQueueWindow, v8);
          if ( v2 == 9 && (*(_BYTE *)(NextQueueWindow[5] + 31) & 0x40) != 0 )
          {
            xxxSetWindowPos((struct tagWND *)NextQueueWindow, 0LL, 0, 0, 0, 0, 16387);
          }
        }
        Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v10);
        Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v16, v13);
        Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v17, v14);
      }
    }
  }
}
