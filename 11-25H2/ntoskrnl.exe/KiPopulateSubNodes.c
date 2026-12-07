/*
 * XREFs of KiPopulateSubNodes
 * Callers:
 *     KiPerformGroupConfiguration
 * Callees:
 *     ExAllocatePool2
 *     KeBugCheckEx
 */

unsigned __int64 KiPopulateSubNodes()
{
  unsigned __int16 v0; // bx
  ULONG *v1; // r8
  __int64 v2; // r10
  __int64 v3; // rax
  _WORD *Pool2; // rsi
  unsigned __int64 result; // rax
  unsigned __int16 v6; // r11
  unsigned __int16 v7; // r8
  unsigned __int16 v8; // r9
  unsigned int v9; // r10d
  __int16 v10; // dx
  __int64 v11; // rcx

  v0 = 0;
  if ( (_WORD)KeNumberNodes )
  {
    v1 = &KeNodeBlock;
    v2 = (unsigned __int16)KeNumberNodes;
    do
    {
      v3 = *(_QWORD *)v1;
      v1 += 2;
      v0 += (unsigned __int16)(*(_WORD *)(v3 + 8) + KiMaximumGroupSize - 1) / (unsigned __int16)KiMaximumGroupSize;
      --v2;
    }
    while ( v2 );
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, 24LL * v0, 'ANSK');
  if ( !Pool2
    || (result = (unsigned __int64)ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, 8LL * v0, 'ANSK')) == 0 )
  {
    KeBugCheckEx(0x32u, 0xFFFFFFFFC000009AuLL, 0LL, 0LL, 0LL);
  }
  v6 = 0;
  KiSubNodeConfigBlock = (__int64)Pool2;
  v7 = 0;
  *(_QWORD *)result = **(_QWORD **)&KiSubNodes;
  for ( *(_QWORD *)&KiSubNodes = result; v7 < (unsigned __int16)KeNumberNodes; ++v7 )
  {
    result = *((_QWORD *)&KeNodeBlock + v7);
    v8 = *(_WORD *)(result + 8);
    if ( v8 )
    {
      v9 = KiMaximumGroupSize;
      do
      {
        v10 = v9;
        result = v6;
        if ( v8 <= v9 )
        {
          v10 = v8;
        }
        v11 = 3LL * v6;
        Pool2[4 * v11] = v6++;
        Pool2[4 * v11 + 1] = v7;
        LOBYTE(Pool2[4 * v11 + 2]) = v10;
        v8 -= v10;
      }
      while ( v8 );
    }
  }
  LOWORD(KiSubNodeCount) = v0;
  return result;
}
