/*
 * XREFs of ?xxxUpdateWindowPositionsForDpiBoundaryChange@@YAXPEAUtagWLDBI@@@Z
 * Callers:
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 * Callees:
 *     ??$Win32HM_ExchangeThreadLock@$00@@YAPEAU_HEAD@@PEAU0@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$00$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?IsChildWindowDpiBoundary@@YA_NPEBUtagWND@@@Z
 *     HMValidateHandleNoSecure
 *     xxxSetWindowPos
 */

void __fastcall xxxUpdateWindowPositionsForDpiBoundaryChange(struct tagWLDBI *a1)
{
  __int64 v2; // rdx
  const struct tagWND *v3; // rax
  struct tagWND *v4; // rdi
  ULONG_PTR BugCheckParameter3[3]; // [rsp+40h] [rbp-18h] BYREF

  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, 0LL);
  while ( a1 )
  {
    LOBYTE(v2) = 1;
    v3 = (const struct tagWND *)HMValidateHandleNoSecure(*((_QWORD *)a1 + 1), v2);
    v4 = v3;
    if ( v3 && (*((_DWORD *)a1 + 7) || *((_DWORD *)a1 + 6) || IsChildWindowDpiBoundary(v3)) )
    {
      Win32HM_ExchangeThreadLock<1>((__int64)v4, (__int64)BugCheckParameter3);
      xxxSetWindowPos(v4, 0, 0, 21);
    }
    a1 = *(struct tagWLDBI **)a1;
  }
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v2);
}
