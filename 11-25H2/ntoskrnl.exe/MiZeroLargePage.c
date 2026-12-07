/*
 * XREFs of MiZeroLargePage
 * Callers:
 *     MiAllocateLargeProcessPagesFromCache
 *     MiAllocatePartitionPhysicalPages
 *     MiGetLargePage
 *     MiGetPage
 *     MiZeroAndConvertPage
 *     MiZeroAndReleasePages
 * Callees:
 *     __security_check_cookie
 *     AccelFillMemory
 *     KeZeroPages
 *     memset_0
 *     MiAllocateAcceleratorDescriptor
 *     MiAssignDefaultChannel
 *     MiCreateUltraThreadContext
 *     MiDeleteAcceleratorDescriptor
 *     MiDeleteUltraThreadContext
 *     MiGetUltraMapping
 *     MiPageToNode
 *     MiWriteLargePte
 *     MiZeroPhysicalPage
 *     MiZeroWithUltraSpace
 */

void __fastcall MiZeroLargePage(__int64 a1, __int64 a2, unsigned int a3, int a4, int a5)
{
  __int64 v5; // r12
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // rdi
  int v9; // ebx
  int v10; // esi
  void *MmInternal; // rcx
  unsigned int v12; // r10d
  unsigned int v13; // r9d
  unsigned __int8 v14; // al
  __int64 v15; // r10
  char v16; // r9
  __int64 *v17; // r15
  __int64 v18; // r11
  unsigned int v19; // ebx
  __m128i *UltraMapping; // rsi
  unsigned int v21; // ebx
  unsigned __int64 v22; // rdi
  __int64 v23; // rax
  __int64 v25; // [rsp+38h] [rbp-99h] BYREF
  __int64 v26; // [rsp+40h] [rbp-91h]
  __int64 v27; // [rsp+48h] [rbp-89h] BYREF
  int v28; // [rsp+50h] [rbp-81h]
  int v29; // [rsp+54h] [rbp-7Dh]
  _OWORD v30[4]; // [rsp+60h] [rbp-71h] BYREF
  _BYTE v31[64]; // [rsp+A0h] [rbp-31h] BYREF

  v5 = a3;
  v26 = a1;
  v29 = 0;
  memset_0(v30, 0, 0x80uLL);
  v7 = 0xAAAAAAAAAAAAAAABuLL * ((a2 + 0x220000000000LL) >> 4);
  v8 = MiPageSizes[v5];
  if ( v7 <= qword_140E2DE60
    && (*(_QWORD *)(16 * ((a2 + 0x220000000000LL) >> 4) - 0x21FFFFFFFFD8LL) & 0x40000000000000LL) != 0 )
  {
    if ( BYTE2(*(_DWORD *)(a2 + 32)) < 0x40u )
    {
      v9 = 12;
    }
    else
    {
      v9 = 4;
      if ( (HIWORD(*(_DWORD *)(a2 + 32)) & 0xC0) == 0x80 )
      {
        v9 = 28;
      }
    }
  }
  else
  {
    v9 = 4;
  }
  if ( (_DWORD)v5 )
  {
    v10 = 4;
    if ( (_DWORD)v5 == 1 )
    {
      v10 = 2;
    }
  }
  else
  {
    v10 = 1;
  }
  if ( a5 )
  {
    MmInternal = KeGetCurrentPrcb()->MmInternal;
    if ( MmInternal )
    {
      MiZeroWithUltraSpace((__int64)MmInternal + 8, 0LL, a2, 4u);
    }
    else
    {
      for ( ; v8; --v8 )
      {
        MiZeroPhysicalPage(0LL, v7++, 2, a4);
      }
    }
    return;
  }
  v12 = MiPageToNode(0xAAAAAAAAAAAAAAABuLL * ((a2 + 0x220000000000LL) >> 4));
  if ( v12 == -1 )
  {
    v13 = *(_DWORD *)(*((_QWORD *)&KiProcessorBlock + KeGetCurrentThread()->IdealProcessor) + 34644LL);
  }
  else
  {
    v13 = v12;
  }
  v14 = MiAssignDefaultChannel(v13);
  v17 = 0LL;
  v28 = (v14 & 1 | (2 * (v16 & 0x3F | 0x380))) << 8;
  v27 = v18 + 34640;
  if ( !v26 )
  {
    if ( _bittest64(&MiFlags, 0x26u) )
    {
      v25 = 0LL;
      if ( *(_WORD *)(*(_QWORD *)(qword_140E2DD78 + 384 * v15 + 376) + 24LL) )
      {
        if ( (unsigned int)MiAllocateAcceleratorDescriptor(0LL, v15, 1, &v25) )
        {
          v17 = (__int64 *)(v25 + 32);
        }
      }
    }
  }
  if ( !KeGetCurrentPrcb()->MmInternal || !(unsigned int)MiCreateUltraThreadContext((__int64)v30, (__int64)&v27, v10, 0) )
  {
    v19 = 0;
    if ( v8 )
    {
      v23 = 0LL;
      do
      {
        MiZeroPhysicalPage(v17, v23 + v7, 0, a4);
        v23 = ++v19;
      }
      while ( v19 < v8 );
    }
    goto LABEL_19;
  }
  UltraMapping = (__m128i *)MiGetUltraMapping(&v30[2 * (unsigned int)v5], (unsigned int)v5, v8, 0LL);
  if ( (_DWORD)v5 == 2 )
  {
    UltraMapping = (__m128i *)MiGetUltraMapping(v31, 2LL, v8, 0LL);
    v21 = v9 | 0xA0000000;
  }
  else
  {
    v21 = v9 | 0xA0000000;
    if ( (unsigned int)v5 <= 1 )
    {
      v21 |= 0x4000000u;
    }
  }
  MiWriteLargePte((unsigned __int64)UltraMapping, v7, v5, v21);
  v22 = v8 << 12;
  if ( v17 )
  {
    if ( (int)AccelFillMemory(v17, (__int64)UltraMapping, v22, 0LL, 3LL) >= 0 )
    {
      goto LABEL_35;
    }
    ++dword_140EF528C;
  }
  KeZeroPages(UltraMapping, v22);
LABEL_35:
  MiWriteLargePte((unsigned __int64)UltraMapping, v7, v5, 0);
  MiDeleteUltraThreadContext((__int64)v30);
LABEL_19:
  if ( !v26 && v17 )
  {
    MiDeleteAcceleratorDescriptor((__int64)v17);
  }
}
