/*
 * XREFs of ?xxxCompositedTraverse@@YAHPEAUtagWND@@@Z
 * Callers:
 *     ?xxxCompositedTraverse@@YAHPEAUtagWND@@@Z
 *     xxxCompositedPaint
 * Callees:
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?xxxCompositedTraverse@@YAHPEAUtagWND@@@Z
 *     xxxSendTransformableMessageTimeout
 */

__int64 __fastcall xxxCompositedTraverse(struct tagWND *a1, __int64 a2)
{
  __int64 v2; // rax
  unsigned int v3; // edi
  struct tagWND *v5; // rax
  struct tagWND *v6; // rbx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // eax
  __int64 v11; // rsi
  ULONG_PTR BugCheckParameter3; // [rsp+50h] [rbp-18h] BYREF
  struct tagWND *v14; // [rsp+58h] [rbp-10h]

  v2 = *((_QWORD *)a1 + 5);
  v3 = 0;
  if ( *(_QWORD *)(v2 + 136) || (*(_BYTE *)(v2 + 17) & 0x10) != 0 )
  {
    xxxSendTransformableMessageTimeout(a1, 0xFu, 0, 0, 0LL, 1, 1);
    v3 = 1;
  }
  v5 = (struct tagWND *)*((_QWORD *)a1 + 14);
  v6 = v5;
  while ( v5 )
  {
    v6 = v5;
    v5 = (struct tagWND *)*((_QWORD *)v5 + 11);
  }
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  if ( CurrentThreadWin32Thread )
  {
    v9 = *CurrentThreadWin32Thread;
  }
  else
  {
    v9 = 0LL;
  }
  BugCheckParameter3 = *(_QWORD *)(v9 + 456);
  *(_QWORD *)(v9 + 456) = &BugCheckParameter3;
  v14 = v6;
  if ( v6 )
  {
    HMLockObject((__int64)v6);
    do
    {
      if ( !v6 )
      {
        break;
      }
      v10 = xxxCompositedTraverse(v6);
      v6 = (struct tagWND *)*((_QWORD *)v6 + 12);
      v11 = (__int64)v14;
      if ( v10 )
      {
        v3 = 1;
      }
      v14 = v6;
      if ( v6 )
      {
        HMLockObject((__int64)v6);
      }
    }
    while ( v11 && HMUnlockObject(v11) );
  }
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)&BugCheckParameter3, v8);
  return v3;
}
