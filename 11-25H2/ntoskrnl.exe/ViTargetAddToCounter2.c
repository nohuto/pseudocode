/*
 * XREFs of ViTargetAddToCounter2
 * Callers:
 *     VfTargetAddToCounterUnconditional
 * Callees:
 *     VfAvlCleanupLockContext
 *     VfAvlInitializeLockContext
 *     VfAvlLookupTreeNode
 *     ViTargetUpdateTreeAllowed
 */

__int64 __fastcall ViTargetAddToCounter2(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  __int64 v4; // rsi
  __int64 v6; // rdi
  __int64 result; // rax
  unsigned __int64 v8; // r8
  __int64 v9; // r9
  _QWORD *v10; // rax
  unsigned __int64 v11; // rdx
  __int64 v12; // r8
  unsigned __int64 v13; // r9
  volatile signed __int64 *v14; // rcx
  volatile signed __int64 v15; // rtt
  __int128 v16; // [rsp+28h] [rbp-20h] BYREF
  __int64 v17; // [rsp+38h] [rbp-10h]

  v4 = a3;
  v17 = 0LL;
  v16 = 0LL;
  v6 = (unsigned int)a2;
  result = ViTargetUpdateTreeAllowed(a1, a2, a1);
  if ( (_DWORD)result )
  {
    VfAvlInitializeLockContext((__int64)&v16, 1);
    v10 = VfAvlLookupTreeNode(&ViTargetDriversAvl, (__int64)&v16, v8, v9);
    if ( v10 )
    {
      v12 = v10[8];
      if ( v12 )
      {
        do
        {
          v13 = *(_QWORD *)(v6 + v12);
          if ( a4 >= 0 || -a4 <= v13 )
          {
            v11 = v13 + a4;
          }
          else
          {
            v11 = 0LL;
          }
        }
        while ( v13 != _InterlockedCompareExchange64((volatile signed __int64 *)(v6 + v12), v11, v13) );
        v14 = (volatile signed __int64 *)(v12 + v4);
        do
        {
          if ( *v14 > v11 )
          {
            break;
          }
          v15 = *v14;
        }
        while ( v15 != _InterlockedCompareExchange64(v14, v11, *v14) );
      }
    }
    return VfAvlCleanupLockContext((__int64)&v16, v11);
  }
  return result;
}
