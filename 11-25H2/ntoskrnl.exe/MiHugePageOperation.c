/*
 * XREFs of MiHugePageOperation
 * Callers:
 *     MiAllocatePartitionPhysicalPages
 *     MiGetHugeRange
 *     MiHotAddHugeRange
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MiCreateUltraThreadContext
 *     MiDeleteUltraThreadContext
 *     MiGetUltraMapping
 *     MiGroupZeroHugeRange
 *     MiInitializePageColorBase
 *     MiPageToNode
 *     MiSoloZeroHugeRange
 *     MiUnmapContiguousMemory
 *     MiUpdateProtectionMask
 *     MiWriteLargePte
 *     MmMapIoSpaceEx
 */

char __fastcall MiHugePageOperation(__int64 a1, unsigned __int64 a2)
{
  unsigned int v4; // ebx
  int v5; // edi
  int v6; // esi
  __m128i *UltraMapping; // r15
  int updated; // eax
  ULONG v9; // r8d
  __m128i *v10; // rbp
  int v11; // eax
  __int128 v13; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v14[128]; // [rsp+50h] [rbp-B8h] BYREF

  v13 = 0LL;
  memset_0(v14, 0, sizeof(v14));
  v4 = MiPageToNode(a2);
  MiInitializePageColorBase(
    (__int64)&KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink,
    3,
    v4 + 1,
    (__int64)&v13);
  if ( a2 <= qword_140E2DE60 && ((*(_QWORD *)(48 * a2 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0 )
  {
    v5 = (unsigned __int8)BYTE2(*(_DWORD *)(48 * a2 - 0x21FFFFFFFFE0LL)) >> 6;
  }
  else
  {
    v5 = 1;
  }
  v6 = 0;
  if ( (unsigned int)MiCreateUltraThreadContext(v14, &v13, 1LL, 0LL) )
  {
    UltraMapping = (__m128i *)MiGetUltraMapping(v14, 0LL, 0x40000LL, 0LL);
    updated = MiUpdateProtectionMask(0x84000004, v5);
    MiWriteLargePte((unsigned __int64)UltraMapping, a2, 0, updated);
  }
  else
  {
    v6 = 1;
    v9 = 4;
    if ( v5 )
    {
      if ( v5 == 2 )
      {
        v9 = 1028;
      }
    }
    else
    {
      v9 = 516;
    }
    UltraMapping = (__m128i *)MmMapIoSpaceEx((PHYSICAL_ADDRESS)(a2 << 12), 0x40000000uLL, v9);
    if ( !UltraMapping )
    {
      v6 = 2;
    }
  }
  v10 = 0LL;
  if ( v6 != 2 )
  {
    v10 = UltraMapping;
  }
  v11 = MiGroupZeroHugeRange(a1, (__int64)v10, a2, v5, 0);
  if ( !v11 )
  {
    LOBYTE(v11) = MiSoloZeroHugeRange(v10, a2, v6, v5, v4, 0);
  }
  if ( v6 )
  {
    if ( v6 == 1 )
    {
      LOBYTE(v11) = MiUnmapContiguousMemory((unsigned __int64)v10, 0x40000000uLL, 1);
    }
  }
  else
  {
    MiWriteLargePte((unsigned __int64)v10, a2, 0, 0);
    LOBYTE(v11) = MiDeleteUltraThreadContext((__int64)v14);
  }
  return v11;
}
