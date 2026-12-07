/*
 * XREFs of MiCreateProcessDefaultAweInfo
 * Callers:
 *     MiAllocateUserPhysicalPages
 *     MiCreateUserPhysicalView
 * Callees:
 *     MiAllocateAweInfo
 *     MiDeleteAweInfo
 *     MiLockAweVadsExclusive
 *     MiUnlockAweVadsExclusive
 */

__int64 __fastcall MiCreateProcessDefaultAweInfo(KPROCESSOR_MODE a1, _QWORD *a2)
{
  struct _KTHREAD *CurrentThread; // rsi
  _KPROCESS *Process; // rbp
  volatile _KAFFINITY_EX *ActiveProcessors; // r15
  _DWORD *v6; // rbx
  __int64 result; // rax
  int v8; // edi
  _DWORD *v9; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  CurrentThread = KeGetCurrentThread();
  Process = CurrentThread->ApcState.Process;
  ActiveProcessors = Process[2].ActiveProcessors;
  v6 = (_DWORD *)ActiveProcessors[4].StaticBitmap[4];
  v9 = v6;
  if ( !v6 )
  {
    result = MiAllocateAweInfo(0LL, 1, 0, a1, (__int64 *)&v9);
    if ( (int)result < 0 )
    {
      return result;
    }
    v8 = 0;
    MiLockAweVadsExclusive((__int64)CurrentThread);
    v6 = v9;
    if ( !Process[2].ActiveProcessors[4].StaticBitmap[4] )
    {
      ActiveProcessors[4].StaticBitmap[4] = (unsigned __int64)v9;
      v8 = 1;
    }
    MiUnlockAweVadsExclusive((__int64)CurrentThread);
    if ( !v8 )
    {
      MiDeleteAweInfo((ULONG_PTR)KeGetCurrentThread()->ApcState.Process, v9);
      v6 = (_DWORD *)Process[2].ActiveProcessors[4].StaticBitmap[4];
    }
  }
  *a2 = v6;
  return 0LL;
}
