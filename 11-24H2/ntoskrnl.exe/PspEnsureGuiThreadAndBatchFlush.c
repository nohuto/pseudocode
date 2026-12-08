/*
 * XREFs of PspEnsureGuiThreadAndBatchFlush
 * Callers:
 *     PsSyscallProviderDispatch
 * Callees:
 *     PsConvertToGuiThread
 *     PsInvokeWin32Callout
 */

__int64 __fastcall PspEnsureGuiThreadAndBatchFlush(struct _KTHREAD *a1)
{
  _KTRAP_FRAME *TrapFrame; // rbx
  int v3; // eax
  int v5; // [rsp+20h] [rbp-18h]

  if ( (*((_DWORD *)&a1->0 + 1) & 0x200080) == 0 )
  {
    TrapFrame = a1->TrapFrame;
    v3 = PsConvertToGuiThread();
    a1->TrapFrame = TrapFrame;
    if ( v3 < 0 )
    {
      return 3221225473LL;
    }
  }
  if ( *((_DWORD *)a1->Teb + 1488) )
  {
    v5 = *((_DWORD *)a1->Teb + 1488);
    PsInvokeWin32Callout(7, 0LL, 0, 0LL, v5);
  }
  return 0LL;
}
