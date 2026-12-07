/*
 * XREFs of ?xxxFreeImeKeyboardLayouts@@YAXPEAUtagWINDOWSTATION@@@Z
 * Callers:
 *     EditionFreeIMEKeyboardLayouts
 * Callees:
 *     ?xxxImmUnloadThreadsLayout@@YAXPEAPEAUtagTHREADINFO@@IPEAUtagTLBLOCK@@K@Z
 *     PopAndFreeW32ThreadLock
 */

void __fastcall xxxFreeImeKeyboardLayouts(struct tagWINDOWSTATION *a1)
{
  int ThreadsWithPKL; // eax
  __int64 v2; // rdx
  __int128 v3; // [rsp+20h] [rbp-38h] BYREF
  __int64 v4; // [rsp+30h] [rbp-28h]
  __int64 v5; // [rsp+48h] [rbp-10h]
  struct tagTHREADINFO **v6; // [rsp+60h] [rbp+8h] BYREF

  v6 = 0LL;
  if ( (*((_DWORD *)a1 + 16) & 4) == 0 )
  {
    v3 = 0LL;
    v5 = 0LL;
    v4 = -1LL;
    ThreadsWithPKL = GetThreadsWithPKL((__int64)&v6, (__int64)&v3);
    if ( ThreadsWithPKL )
    {
      xxxImmUnloadThreadsLayout((ULONG_PTR *)v6, ThreadsWithPKL, 0LL, 2u);
    }
    if ( v4 != -1 )
    {
      PopAndFreeW32ThreadLock(&v3, v2);
    }
  }
}
