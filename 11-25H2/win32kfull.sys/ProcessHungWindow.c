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
  const struct tagTHREADINFO **v2; // rbx
  const struct tagTHREADINFO **v3; // rcx
  _BYTE v4[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v5; // [rsp+28h] [rbp-10h]

  v5 = 0LL;
  v4[0] = 0;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v4);
  v2 = ShouldProcessHungWindow(a1);
  if ( v2 )
  {
    while ( 1 )
    {
      v3 = (const struct tagTHREADINFO **)v2[15];
      if ( !v3 || !IsHungWindow(v3) )
      {
        break;
      }
      v2 = (const struct tagTHREADINFO **)v2[15];
    }
    _GhostOwnerWindowAndOwnees((const struct tagTHREADINFO ***)v2);
  }
  if ( v4[0] )
  {
    --*(_DWORD *)(v5 + 28);
  }
}
