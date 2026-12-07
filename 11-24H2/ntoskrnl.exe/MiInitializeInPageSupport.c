/*
 * XREFs of MiInitializeInPageSupport
 * Callers:
 *     MiGetInPageSupportBlock
 *     MiGetReadyInPageBlock
 *     MiPfIssueCoalescedSupport
 *     MiReadPagefilePage
 * Callees:
 *     KeAbPreAcquire
 *     memset_0
 *     MiGetEffectivePagePriorityThread
 */

__int64 __fastcall MiInitializeInPageSupport(__int64 a1, char a2, volatile signed __int64 *a3)
{
  __int64 v6; // rdx
  struct _KTHREAD *CurrentThread; // rcx
  unsigned int EffectivePagePriorityThread; // eax
  int v9; // edx
  char v10; // r8
  int v11; // ecx
  __int64 result; // rax

  memset_0((void *)a1, 0, 0x110uLL);
  *(_DWORD *)(a1 + 36) = 0;
  *(_WORD *)(a1 + 33) = 1536;
  v6 = 0LL;
  *(_QWORD *)(a1 + 48) = a1 + 40;
  *(_QWORD *)(a1 + 40) = a1 + 40;
  *(_WORD *)(a1 + 56) = 0;
  *(_DWORD *)(a1 + 60) = 0;
  *(_BYTE *)(a1 + 58) = 6;
  *(_QWORD *)(a1 + 72) = a1 + 64;
  *(_QWORD *)(a1 + 64) = a1 + 64;
  *(_DWORD *)(a1 + 176) = 1;
  if ( (a2 & 1) != 0 )
  {
    v6 = 256LL;
  }
  *(_QWORD *)(a1 + 24) = a1 + 16;
  *(_QWORD *)(a1 + 16) = a1 + 16;
  CurrentThread = KeGetCurrentThread();
  *(_QWORD *)(a1 + 152) = CurrentThread;
  EffectivePagePriorityThread = MiGetEffectivePagePriorityThread((__int64)CurrentThread, v6);
  v10 = 5;
  if ( EffectivePagePriorityThread > 5 )
  {
    LOBYTE(EffectivePagePriorityThread) = 5;
  }
  else
  {
    v9 |= 0x100000u;
    v10 = EffectivePagePriorityThread;
    if ( EffectivePagePriorityThread )
    {
      LOBYTE(EffectivePagePriorityThread) = EffectivePagePriorityThread - 1;
    }
  }
  v11 = EffectivePagePriorityThread & 7;
  result = v10 & 7;
  *(_DWORD *)(a1 + 192) = v9 | (((unsigned int)result | (8 * v11)) << 11);
  if ( (a2 & 2) != 0 )
  {
    result = (__int64)KeAbPreAcquire(a1, 0LL, 0LL);
    if ( result )
    {
      *(_BYTE *)(result + 10) = 1;
      a3 = (volatile signed __int64 *)a1;
    }
  }
  else if ( a3 )
  {
    result = _InterlockedIncrement64(a3);
    if ( result <= 1 )
    {
      __fastfail(0xEu);
    }
  }
  *(_QWORD *)(a1 + 216) = a3;
  return result;
}
