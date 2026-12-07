/*
 * XREFs of HalpBuildScatterGatherList
 * Callers:
 *     HalBuildScatterGatherListEx
 *     HalBuildScatterGatherListV3
 *     HalGetScatterGatherList
 *     HalGetScatterGatherListEx
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HalGetDmaTransferInfoInternal
 *     HalpAllocateAdapterCallbackV3
 *     HalpAllocateAdapterChannel
 */

__int64 __fastcall HalpBuildScatterGatherList(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        unsigned int a6,
        char a7,
        __int64 a8,
        __int64 a9,
        char a10,
        __int64 a11,
        unsigned int a12,
        int a13,
        int a14,
        _QWORD *a15)
{
  __int64 v15; // rdi
  unsigned __int64 v19; // rax
  __int64 result; // rax
  char v21; // r8
  unsigned int v22; // ebp
  __int64 v23; // rbx
  unsigned __int64 v24; // rax
  _QWORD *v25; // rdx
  int v26; // r9d
  int AdapterChannel; // edi
  PVOID Pool2; // rdx
  int v29; // eax
  char v30; // [rsp+20h] [rbp-58h]
  int v31; // [rsp+30h] [rbp-48h] BYREF
  __int128 v32; // [rsp+34h] [rbp-44h]

  v15 = a4;
  v32 = 0LL;
  if ( !a4 )
  {
    return 3221225485LL;
  }
  if ( a15 )
  {
    *a15 = 0LL;
  }
  while ( 1 )
  {
    v19 = *(unsigned int *)(v15 + 40);
    if ( a5 < v19 )
    {
      break;
    }
    v15 = *(_QWORD *)v15;
    a5 -= v19;
    if ( !v15 )
    {
      return 3221225485LL;
    }
  }
  v31 = 2;
  result = HalGetDmaTransferInfoInternal(a1, (__int64 *)v15, a5, a6, v30, &v31);
  if ( (int)result >= 0 )
  {
    v21 = a7;
    v22 = v32;
    if ( (a7 & 4) != 0 && (_DWORD)v32 )
    {
      return 3221225760LL;
    }
    if ( a11 )
    {
      if ( a12 < DWORD2(v32) )
      {
        return 3221225507LL;
      }
      v23 = a11 + 40 + 24LL * DWORD1(v32);
      *(_QWORD *)(v23 + 160) = a11;
      *(_DWORD *)v23 = 1;
      *(_DWORD *)(v23 + 156) = a12;
    }
    else
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, DWORD2(v32), 'DlaH');
      if ( !Pool2 )
      {
        return 3221225626LL;
      }
      v21 = a7;
      v29 = DWORD2(v32);
      v23 = (__int64)Pool2 + 16 * DWORD1(v32) + 8 * DWORD1(v32) + 40;
      *(_DWORD *)v23 = 0;
      *(_QWORD *)(v23 + 160) = Pool2;
      *(_DWORD *)(v23 + 156) = v29;
    }
    if ( a15 )
    {
      *a15 = *(_QWORD *)(v23 + 160);
    }
    *(_DWORD *)(v23 + 156) -= 168;
    *(_QWORD *)(v23 + 8) = v15;
    *(_QWORD *)(v23 + 16) = 0LL;
    v24 = a5 + *(_QWORD *)(v15 + 32) + *(unsigned int *)(v15 + 44);
    *(_QWORD *)(v23 + 120) = a8;
    *(_QWORD *)(v23 + 32) = v24;
    *(_DWORD *)(v23 + 40) = a6;
    *(_QWORD *)(v23 + 128) = a9;
    *(_QWORD *)(v23 + 144) = a1;
    *(_BYTE *)(v23 + 152) = a10;
    *(_DWORD *)(v23 + 44) = v22;
    *(_QWORD *)(v23 + 24) = 0LL;
    if ( (v21 & 1) != 0 )
    {
      *(_DWORD *)v23 |= 2u;
    }
    if ( a3 )
    {
      v25 = (_QWORD *)(a3 + 16);
      *(_QWORD *)(a3 + 88) = v23;
      *(_DWORD *)(a3 + 36) |= 2u;
    }
    else
    {
      v25 = (_QWORD *)(v23 + 48);
      *(_DWORD *)(v23 + 68) &= ~2u;
    }
    v25[4] = v23;
    v25[6] = a2;
    v25[7] = *(_QWORD *)(a2 + 32);
    if ( !*(_BYTE *)(a1 + 440) && *(_DWORD *)(a1 + 520) != 3 && (*(_BYTE *)(a1 + 445) || a10) )
    {
      HalpAllocateAdapterCallbackV3(a2, *(_QWORD *)(a2 + 32), 0LL, v23);
      return 0LL;
    }
    if ( !v22 )
    {
      v22 = 1;
    }
    v26 = HIDWORD(v32);
    *(_DWORD *)(v23 + 44) = v22;
    if ( a8 )
    {
      AdapterChannel = HalpAllocateAdapterChannel(
                         a1,
                         (__int64)v25,
                         v22,
                         v26,
                         v21,
                         (__int64)HalpAllocateAdapterCallbackV3);
    }
    else
    {
      AdapterChannel = HalpAllocateAdapterChannel(a1, (__int64)v25, v22, v26, v21, 0LL);
      if ( !AdapterChannel )
      {
        HalpAllocateAdapterCallbackV3(a2, *(_QWORD *)(a2 + 32), *(_QWORD *)(a1 + 240), v23);
        return (unsigned int)AdapterChannel;
      }
    }
    if ( AdapterChannel < 0 && !a11 )
    {
      ExFreePoolWithTag(*(PVOID *)(v23 + 160), 0);
    }
    return (unsigned int)AdapterChannel;
  }
  return result;
}
