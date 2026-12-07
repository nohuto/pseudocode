/*
 * XREFs of ?ProcessHungWindow@@YAXPEAUtagWND@@@Z
 * Callers:
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 *     EditionHandleHungWindow
 *     NtUserQueryWindow
 * Callees:
 *     ?_GhostOwnerWindowAndOwnees@@YAXPEAUtagWND@@@Z
 *     ?EnforceConsistency@AtomicExecutionCheck@@AEAAXXZ
 *     ?IsHungWindow@@YA_NPEBUtagWND@@@Z
 *     ?ShouldProcessHungWindow@@YAPEAUtagWND@@PEAU1@@Z
 */

void __fastcall ProcessHungWindow(struct tagWND *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 CurrentThreadWin32Thread; // rdi
  const struct tagTHREADINFO **v5; // rbx
  const struct tagTHREADINFO **v6; // rcx

  AtomicExecutionCheck::EnforceConsistency(a1);
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v3, v2);
  ++*(_DWORD *)(CurrentThreadWin32Thread + 28);
  v5 = ShouldProcessHungWindow(a1);
  if ( v5 )
  {
    while ( 1 )
    {
      v6 = (const struct tagTHREADINFO **)v5[15];
      if ( !v6 || !IsHungWindow(v6) )
      {
        break;
      }
      v5 = (const struct tagTHREADINFO **)v5[15];
    }
    _GhostOwnerWindowAndOwnees((const struct tagTHREADINFO ***)v5);
  }
  --*(_DWORD *)(CurrentThreadWin32Thread + 28);
}
