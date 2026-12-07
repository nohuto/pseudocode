/*
 * XREFs of ViAllocateContiguousMemory
 * Callers:
 *     ViHookDmaAdapter
 * Callees:
 *     ExAllocatePool2
 *     MmAllocateContiguousNodeMemory
 *     RtlClearAllBits
 *     RtlSetBits
 */

__int64 __fastcall ViAllocateContiguousMemory(__int64 a1)
{
  int v2; // eax
  PHYSICAL_ADDRESS v3; // rdi
  __int64 result; // rax
  ULONG v5; // ebp
  __int64 v6; // r14
  PHYSICAL_ADDRESS v7; // [rsp+50h] [rbp+8h]

  v7.HighPart = 0;
  v2 = 0xFFFF;
  if ( *(_BYTE *)(a1 + 235) )
  {
    v3.QuadPart = -1LL;
  }
  else
  {
    if ( *(_BYTE *)(a1 + 232) )
    {
      v7.LowPart = -1;
    }
    else
    {
      if ( *(_DWORD *)(a1 + 244) == 1 )
      {
        v2 = 0xFFFFFF;
      }
      v7.LowPart = v2;
    }
    v3 = v7;
  }
  *(_DWORD *)(a1 + 328) = 32;
  *(_QWORD *)(a1 + 336) = a1 + 320;
  RtlClearAllBits((PRTL_BITMAP)(a1 + 328));
  result = (__int64)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x100uLL, 'VlaH');
  *(_QWORD *)(a1 + 296) = result;
  if ( result )
  {
    v5 = 0;
    v6 = 0LL;
    do
    {
      *(_QWORD *)(v6 + *(_QWORD *)(a1 + 296)) = MmAllocateContiguousNodeMemory(0x3000uLL, 0LL, v3, 0LL, 4u, 0x80000000);
      if ( *(_QWORD *)(v6 + *(_QWORD *)(a1 + 296)) )
      {
        result = 304LL;
      }
      else
      {
        RtlSetBits((PRTL_BITMAP)(a1 + 328), v5, 1u);
        result = 308LL;
      }
      _InterlockedIncrement((volatile signed __int32 *)(result + a1));
      ++v5;
      v6 += 8LL;
    }
    while ( v5 < 0x20 );
  }
  return result;
}
