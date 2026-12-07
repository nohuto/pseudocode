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

void __fastcall xxxSendChildNCPaint(struct tagWND *a1)
{
  struct tagTHREADINFO *v2; // rax
  __int64 v3; // rdx
  struct tagWND *i; // rbx
  __int64 v5; // rax
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = PtiCurrent();
  v3 = *((_QWORD *)v2 + 57);
  BugCheckParameter3[0] = v3;
  *((_QWORD *)v2 + 57) = BugCheckParameter3;
  BugCheckParameter3[1] = 0LL;
  for ( i = (struct tagWND *)*((_QWORD *)a1 + 14); i; i = (struct tagWND *)*((_QWORD *)i + 11) )
  {
    v5 = *((_QWORD *)i + 5);
    if ( !*(_QWORD *)(v5 + 136) && (*(_BYTE *)(v5 + 17) & 8) != 0 )
    {
      Win32HM_ExchangeThreadLock<1>((__int64)i, (__int64)BugCheckParameter3);
      xxxSendNCPaint(i, (HRGN)1);
    }
  }
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v3);
}
