/*
 * XREFs of RtlpHpVaMgrCtxStart
 * Callers:
 *     RtlHpKInitializeHeapManager
 * Callees:
 *     RtlCSparseBitmapStart
 *     RtlpHpVaMgrCtxAllocatorReference
 *     RtlULongLongMult
 */

int __fastcall RtlpHpVaMgrCtxStart(__int64 a1)
{
  unsigned int v2; // eax
  int result; // eax
  unsigned int v4; // r9d
  __int64 v5; // r8
  int v6; // ebx
  _DWORD v7[2]; // [rsp+20h] [rbp-28h] BYREF
  __int128 v8; // [rsp+28h] [rbp-20h]
  ULONGLONG pullResult; // [rsp+68h] [rbp+20h] BYREF

  pullResult = 0LL;
  _BitScanForward(&v2, 0x20u);
  *(_DWORD *)(a1 + 24) = v2;
  result = RtlULongLongMult(0x8000000uLL, 8uLL, &pullResult);
  if ( result >= 0 )
  {
    result = RtlULongLongMult(pullResult, v4, &pullResult);
    if ( result >= 0 )
    {
      result = RtlCSparseBitmapStart(a1 + 32, pullResult, v5, 1);
      if ( result >= 0 )
      {
        v7[0] = -1;
        *(_QWORD *)(a1 + 8) = 0xFFFF800000000000uLL;
        v8 = 0LL;
        v6 = 0;
        *(_DWORD *)a1 = 1;
        *(_DWORD *)(a1 + 2152) = 0x1000000;
        while ( v6 < 6 )
        {
          v7[1] = v6;
          result = RtlpHpVaMgrCtxAllocatorReference((int *)a1, (__int64)v7);
          if ( result < 0 )
          {
            return result;
          }
          ++v6;
        }
        return 0;
      }
    }
  }
  return result;
}
