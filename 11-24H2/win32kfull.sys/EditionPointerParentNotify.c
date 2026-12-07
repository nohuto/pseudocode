/*
 * XREFs of EditionPointerParentNotify
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_ExchangeThreadLock@$00@@YAPEAU_HEAD@@PEAU0@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _GetDesktopWindow
 *     xxxSendPointerMessageWorker
 */

__int64 __fastcall EditionPointerParentNotify(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 result; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  struct tagTHREADINFO *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 UserSessionState; // rax
  ULONG_PTR BugCheckParameter3[3]; // [rsp+30h] [rbp-18h] BYREF

  v3 = *(_QWORD *)(a1 + 80);
  result = GetDesktopWindow(v3);
  if ( v3 != result )
  {
    result = *(_QWORD *)(v3 + 40);
    if ( (*(_BYTE *)(result + 24) & 4) == 0 )
    {
      v9 = PtiCurrent(v8, v7);
      BugCheckParameter3[0] = *((_QWORD *)v9 + 57);
      *((_QWORD *)v9 + 57) = BugCheckParameter3;
      BugCheckParameter3[1] = 0LL;
      do
      {
        if ( (*(_BYTE *)(*(_QWORD *)(v3 + 40) + 31LL) & 0xC0) != 0x40 )
        {
          break;
        }
        v3 = *(_QWORD *)(v3 + 104);
        Win32HM_ExchangeThreadLock<1>(v3, (__int64)BugCheckParameter3);
        xxxSendPointerMessageWorker(v3, 0x210u, a3, 0LL, 0LL, 177);
        UserSessionState = W32GetUserSessionState(v11);
      }
      while ( !(unsigned int)CTouchProcessor::BreakEditionParentNotifyLoop(*(_QWORD *)(UserSessionState + 3256), a2) );
      return Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v10);
    }
  }
  return result;
}
