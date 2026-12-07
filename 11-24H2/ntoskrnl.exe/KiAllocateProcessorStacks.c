/*
 * XREFs of KiAllocateProcessorStacks
 * Callers:
 *     KiAllocateProcessorStateInitializationParameters
 * Callees:
 *     KiCreateKernelShadowStack
 *     memset_0
 *     MmAllocateIndependentPagesEx
 *     MmAllocateIsrStack
 *     MmCreateKernelStack
 *     MmSetPageProtection
 */

__int64 __fastcall KiAllocateProcessorStacks(__int64 a1, int a2)
{
  __int64 result; // rax
  unsigned int i; // esi
  void *IndependentPages; // rax
  unsigned int j; // esi
  __int64 v8; // rbp
  int v9[4]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v10; // [rsp+40h] [rbp-28h]
  __int128 v11; // [rsp+48h] [rbp-20h]
  __int64 v12; // [rsp+58h] [rbp-10h]

  v9[3] = 0;
  v12 = 0LL;
  v9[0] = 0;
  v10 = 0LL;
  v11 = 0LL;
  v9[1] = 5;
  v9[2] = a2;
  result = MmCreateKernelStack(v9);
  *(_QWORD *)(a1 + 64) = v11;
  if ( (int)result >= 0 )
  {
    if ( MmAllocateIsrStack((_QWORD *)(a1 + 72), a2) && MmAllocateIsrStack((_QWORD *)(a1 + 80), a2) )
    {
      for ( i = 1; i <= 4; ++i )
      {
        if ( !MmAllocateIsrStack((_QWORD *)(a1 + 8 * (i + 11LL)), a2) )
        {
          return 3221225495LL;
        }
      }
      if ( !(_BYTE)KiKernelCetEnabled )
      {
        return 0LL;
      }
      result = KiCreateKernelShadowStack(0LL, 4, 0, a2, (_OWORD *)(a1 + 136), a1 + 128);
      if ( (int)result < 0 )
      {
        return result;
      }
      IndependentPages = (void *)MmAllocateIndependentPagesEx(0x1000uLL, a2, -1LL, 1u);
      *(_QWORD *)(a1 + 224) = IndependentPages;
      if ( IndependentPages )
      {
        memset_0(IndependentPages, 0, 0x1000uLL);
        for ( j = 1; j <= 4; ++j )
        {
          v8 = j;
          result = KiCreateKernelShadowStack(0LL, 3, 0, a2, (_OWORD *)(a1 + 184 + 8LL * j), a1 + 144 + 8LL * j);
          if ( (int)result < 0 )
          {
            return result;
          }
          *(_QWORD *)(*(_QWORD *)(a1 + 224) + 8 * v8) = *(_QWORD *)(a1 + 8 * v8 + 144);
        }
        MmSetPageProtection(*(_QWORD *)(a1 + 224), 0x1000uLL, 2u);
        return 0LL;
      }
    }
    return 3221225495LL;
  }
  return result;
}
