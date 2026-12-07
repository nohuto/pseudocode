/*
 * XREFs of ?xxxSendChildNCPaint@@YAXPEAUtagWND@@@Z
 * Callers:
 *     xxxBeginPaint
 * Callees:
 *     ??$Win32HM_ExchangeThreadLock@$00@@YAPEAU_HEAD@@PEAU0@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxSendNCPaint@@YAXPEAUtagWND@@PEAUHRGN__@@@Z
 */

void __fastcall xxxSendChildNCPaint(struct tagWND *a1, __int64 a2)
{
  struct tagTHREADINFO *v3; // rax
  __int64 v4; // rdx
  struct tagWND *i; // rbx
  __int64 v6; // rax
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  v3 = PtiCurrent((__int64)a1, a2);
  v4 = *((_QWORD *)v3 + 57);
  BugCheckParameter3[0] = v4;
  *((_QWORD *)v3 + 57) = BugCheckParameter3;
  BugCheckParameter3[1] = 0LL;
  for ( i = (struct tagWND *)*((_QWORD *)a1 + 14); i; i = (struct tagWND *)*((_QWORD *)i + 11) )
  {
    v6 = *((_QWORD *)i + 5);
    if ( !*(_QWORD *)(v6 + 136) && (*(_BYTE *)(v6 + 17) & 8) != 0 )
    {
      Win32HM_ExchangeThreadLock<1>((__int64)i, (__int64)BugCheckParameter3);
      xxxSendNCPaint(i, (HRGN)1);
    }
  }
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v4);
}
