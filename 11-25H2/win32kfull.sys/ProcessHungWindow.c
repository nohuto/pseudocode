/*
 * XREFs of ?ProcessHungWindow@@YAXPEAUtagWND@@@Z
 * Callers:
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 *     EditionHandleHungWindow
 *     NtUserQueryWindow
 * Callees:
 *     ?_GhostOwnerWindowAndOwnees@@YAXPEAUtagWND@@@Z
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?IsHungWindow@@YA_NPEBUtagWND@@@Z
 *     ?ShouldProcessHungWindow@@YAPEAUtagWND@@PEAU1@@Z
 */

void __fastcall ProcessHungWindow(struct tagWND *a1)
{
  __int64 v2; // rdx
  const struct tagTHREADINFO **v3; // rbx
  const struct tagTHREADINFO **v4; // rcx
  _BYTE v5[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v6; // [rsp+28h] [rbp-10h]

  v6 = 0LL;
  v5[0] = 0;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v5);
  v3 = ShouldProcessHungWindow(a1);
  if ( v3 )
  {
    while ( 1 )
    {
      v4 = (const struct tagTHREADINFO **)v3[15];
      if ( !v4 || !IsHungWindow(v4, v2) )
      {
        break;
      }
      v3 = (const struct tagTHREADINFO **)v3[15];
    }
    _GhostOwnerWindowAndOwnees((const struct tagTHREADINFO ***)v3);
  }
  if ( v5[0] )
  {
    --*(_DWORD *)(v6 + 28);
  }
}
