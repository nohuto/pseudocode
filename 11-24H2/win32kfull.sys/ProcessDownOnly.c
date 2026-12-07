/*
 * XREFs of ?ProcessDownOnly@@YAXPEAUtagMOUSE_PROMOTION_CACHE@@PEAUtagMOUSE_PROMOTION_ENTRY@@HH@Z
 * Callers:
 *     ?PromotePointerInternal@@YAHGKPEAUtagMOUSE_PROMOTION_ENTRY@@0@Z
 * Callees:
 *     ?AppendMousePromotionQueue@@YAXAEAUtagMOUSE_PROMOTION_QUEUE@@PEAUtagMOUSE_PROMOTION_ENTRY@@1@Z
 *     ?ClearMousePromotionQueueUntil@@YAXAEAUtagMOUSE_PROMOTION_QUEUE@@PEAUtagMOUSE_PROMOTION_ENTRY@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

void __fastcall ProcessDownOnly(
        struct tagMOUSE_PROMOTION_ENTRY **a1,
        struct tagMOUSE_PROMOTION_ENTRY *a2,
        int a3,
        int a4)
{
  __int64 v8; // rax
  __int64 v9; // rcx
  struct tagMOUSE_PROMOTION_ENTRY *v10; // rdi
  __int64 UserSessionState; // rbx
  __int64 v12; // rcx
  __int64 v13; // rdx

  ClearMousePromotionQueueUntil(a1 + 1, a2);
  v8 = Win32AllocPoolZInit(72LL, 1886221141LL);
  v10 = (struct tagMOUSE_PROMOTION_ENTRY *)v8;
  if ( v8 )
  {
    *(_OWORD *)v8 = *(_OWORD *)a2;
    *(_OWORD *)(v8 + 16) = *((_OWORD *)a2 + 1);
    *(_OWORD *)(v8 + 32) = *((_OWORD *)a2 + 2);
    *(_OWORD *)(v8 + 48) = *((_OWORD *)a2 + 3);
    *(_QWORD *)(v8 + 64) = *((_QWORD *)a2 + 8);
    *(_QWORD *)v8 = 0LL;
    if ( a3 )
    {
      *(_DWORD *)(v8 + 64) &= ~1u;
    }
    UserSessionState = W32GetUserSessionState(v9);
    AppendMousePromotionQueue((struct tagMOUSE_PROMOTION_QUEUE *)(UserSessionState + 17568), v10, v10);
    *(_WORD *)(UserSessionState + 17688) = *(_WORD *)a1;
    v12 = *((unsigned int *)a2 + 8);
    *(_DWORD *)(UserSessionState + 17692) = v12;
    *(_QWORD *)(UserSessionState + 17696) = PtiCurrent(v12, v13);
    *(_DWORD *)(UserSessionState + 17704) = a3;
    *(_DWORD *)(UserSessionState + 17708) = a4;
  }
}
