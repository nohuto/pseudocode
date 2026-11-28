/*
 * XREFs of ?SHWaitOp_Create@@YAPEAXKPEBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x18016B2C8
 * Callers:
 *     SignalFileOpen @ 0x18016B190 (SignalFileOpen.c)
 * Callees:
 *     memcpy_0 @ 0x1805E6FB4 (memcpy_0.c)
 */

void *__fastcall SHWaitOp_Create(__int64 a1, const ITEMIDLIST *a2, DWORD a3)
{
  void *v5; // rdi
  UINT v6; // r14d
  DWORD v7; // ebp
  HANDLE v9; // rax
  _DWORD *v10; // rax
  void *v11; // rbx

  if ( a2 )
  {
    v5 = 0LL;
    v6 = ILGetSize(a2);
    v7 = v6 + 24;
    if ( v6 + 24 < v6 )
      return v5;
  }
  else
  {
    v6 = 0;
    v7 = 24;
  }
  v9 = SHAllocShared(0LL, v7, a3);
  v5 = v9;
  if ( v9 )
  {
    v10 = SHLockShared(v9, a3);
    v11 = v10;
    if ( v10 )
    {
      v10[2] = 0;
      v10[3] = 0;
      v10[4] = 0;
      *v10 = v7;
      v10[1] = 8;
      if ( a2 )
        memcpy_0(v10 + 5, a2, v6);
      SHUnlockShared(v11);
    }
    else
    {
      SHFreeShared(v5, a3);
      return 0LL;
    }
  }
  return v5;
}
