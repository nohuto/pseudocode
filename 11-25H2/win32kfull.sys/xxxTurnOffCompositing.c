/*
 * XREFs of xxxTurnOffCompositing
 * Callers:
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     xxxSetWindowStyle
 * Callees:
 *     ??$ManualLock@X@?$Win32HMThreadLockBase@UtagWND@@$0A@$00@@QEAAXPEAUtagWND@@@Z
 *     ??1?$Win32HMOptionalThreadLockAlways@UtagMENU@@@@QEAA@XZ
 *     xxxInternalEnumWindow
 */

void __fastcall xxxTurnOffCompositing(struct tagWND **a1, __int64 a2)
{
  struct tagWND *v2; // rbx
  unsigned int v3; // edi
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  BugCheckParameter3[1] = 0LL;
  v2 = (struct tagWND *)a1;
  BugCheckParameter3[0] = -1LL;
  v3 = 1;
  if ( (_DWORD)a2 )
  {
    v2 = a1[14];
    if ( !v2 )
    {
      goto LABEL_3;
    }
    v3 = 3;
    Win32HMThreadLockBase<tagWND,0,1>::ManualLock<void>(BugCheckParameter3, (__int64)a1[14]);
  }
  xxxInternalEnumWindow(v2, (__int64 (__fastcall *)(__int64, __int64))xxxEnumTurnOffCompositing, 0LL, v3);
LABEL_3:
  Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(BugCheckParameter3, a2);
}
