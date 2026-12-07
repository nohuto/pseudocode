/*
 * XREFs of HalBuildScatterGatherListV2
 * Callers:
 *     HalGetScatterGatherList
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HalpAllocateAdapterCallbackV2
 *     HalpCalculateScatterGatherListSize
 *     HalpDmaAllocateMapRegisters
 *     HalpDmaFlushBuffer
 *     HalpDmaQueueAdapter
 *     HalpQueueMapBufferWorker
 *     IoFreeAdapterChannelV2
 *     KeInsertDeviceQueue
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall HalBuildScatterGatherListV2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7,
        char a8,
        char *P,
        unsigned int a10)
{
  unsigned int v10; // r14d
  __int64 v11; // rsi
  unsigned int v15; // edi
  __int64 result; // rax
  char *v17; // r12
  SIZE_T v18; // r9
  __int64 v19; // rcx
  unsigned int v20; // ebp
  int v21; // r8d
  unsigned int v22; // r8d
  char *v23; // rbx
  unsigned int v24; // r11d
  _QWORD *v25; // rsi
  __int64 v26; // r12
  __int64 v27; // rcx
  unsigned int v28; // edx
  unsigned int v29; // edi
  unsigned int v30; // eax
  unsigned int v31; // eax
  unsigned int v32; // edx
  __int64 v33; // r8
  unsigned int v34; // esi
  char v35; // r12
  char *v36; // rbx
  char *v37; // rdi
  bool v38; // zf
  char v39; // r12
  __int64 v40; // rax
  char v41; // bp
  unsigned __int8 CurrentIrql; // r13
  __int64 MapRegisters; // rax
  __int64 v44; // rcx
  __int64 v45; // r8
  int AdapterCallbackV2; // eax
  char *v47; // rax
  __int64 v48; // r8
  unsigned int v49; // [rsp+40h] [rbp-48h] BYREF
  char *Pool2; // [rsp+48h] [rbp-40h] BYREF
  SIZE_T NumberOfBytes; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v53; // [rsp+A8h] [rbp+20h]

  v53 = a4;
  v10 = 0;
  v11 = a4;
  LODWORD(Pool2) = 0;
  v49 = 0;
  LODWORD(NumberOfBytes) = 0;
  if ( !a3 )
  {
    return 3221225485LL;
  }
  v15 = a5;
  result = HalpCalculateScatterGatherListSize(
             a1,
             (__int64 *)a3,
             a4,
             a5,
             (unsigned int *)&NumberOfBytes,
             &Pool2,
             (int *)&v49);
  if ( (int)result >= 0 )
  {
    if ( *(_BYTE *)(a1 + 440) )
    {
      v34 = v49;
      v35 = a8;
    }
    else
    {
      if ( *(_BYTE *)(a1 + 445) )
      {
        goto LABEL_5;
      }
      v35 = a8;
      if ( a8 )
      {
        goto LABEL_5;
      }
      v34 = v49;
      if ( !v49 )
      {
        v11 = v53;
LABEL_5:
        if ( P )
        {
          if ( a10 >= (unsigned int)NumberOfBytes )
          {
            v17 = P;
            Pool2 = P;
LABEL_8:
            v18 = (SIZE_T)(v17 + 16);
            v19 = *(_QWORD *)(a3 + 32) + *(unsigned int *)(a3 + 44);
            *((_QWORD *)v17 + 1) = 0LL;
            v20 = v11 & 0xFFF;
            v21 = *(_DWORD *)(a3 + 40) - v11;
            NumberOfBytes = (SIZE_T)(v17 + 16);
            v22 = v19 + v21;
            v23 = v17 + 16;
            v24 = v15;
            v25 = (_QWORD *)(a3 + 48 + 8 * ((v11 - (v19 & 0xFFFFFFFFFFFFF000uLL)) >> 12));
            if ( v15 )
            {
              v26 = a3;
              do
              {
                v27 = *(_QWORD *)v26;
                v28 = v24;
                v29 = v24;
                if ( v22 <= v24 )
                {
                  v28 = v22;
                }
                v30 = v24;
                v24 = 0;
                if ( v27 )
                {
                  v29 = v28;
                }
                v31 = v30 - v28;
                if ( v27 )
                {
                  v24 = v31;
                }
                a5 = v24;
                if ( !*(_BYTE *)(a1 + 445) )
                {
                  if ( v26 == a3 )
                  {
                    v48 = v53;
                  }
                  else
                  {
                    v48 = *(_QWORD *)(v26 + 32) + v20;
                  }
                  HalpDmaFlushBuffer(v27, v26, v48, v29, a8, 0);
                  v18 = NumberOfBytes;
                  v24 = a5;
                }
                for ( ; v29; v20 = 0 )
                {
                  v32 = 4096 - v20;
                  v33 = v20 + (*v25 << 12);
                  *((_DWORD *)v23 + 2) = 4096 - v20;
                  *(_QWORD *)v23 = v33;
                  if ( 4096 - v20 > v29 )
                  {
                    *((_DWORD *)v23 + 2) = v29;
                    v32 = v29;
                  }
                  v29 -= v32;
                  if ( v23 != (char *)v18 )
                  {
                    if ( v33 == *((_QWORD *)v23 - 3) + *((unsigned int *)v23 - 4)
                      && ((*v25 ^ (*v25 - 1LL)) & 0xFFFFFFFFFFF00000uLL) == 0 )
                    {
                      *((_DWORD *)v23 - 4) += v32;
                      v23 -= 24;
                    }
                    v18 = NumberOfBytes;
                  }
                  v23 += 24;
                  ++v25;
                }
                v26 = *(_QWORD *)v26;
                if ( !v26 )
                {
                  break;
                }
                v20 = *(_DWORD *)(v26 + 44);
                v25 = (_QWORD *)(v26 + 48);
                v22 = *(_DWORD *)(v26 + 40);
              }
              while ( v24 );
              v17 = Pool2;
            }
            *(_DWORD *)v17 = (v23 - v17 - 16) / 24;
            if ( P )
            {
              *((_QWORD *)v17 + 1) = 1LL;
            }
            guard_dispatch_icall_no_overrides(a2, *(_QWORD *)(a2 + 32), v17, a7);
            return 0LL;
          }
          return 3221225507LL;
        }
        Pool2 = (char *)ExAllocatePool2(
                          POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED,
                          (unsigned int)NumberOfBytes,
                          'DlaH');
        v17 = Pool2;
        if ( Pool2 )
        {
          goto LABEL_8;
        }
        return 3221225626LL;
      }
    }
    v36 = P;
    if ( P )
    {
      if ( a10 < (unsigned int)NumberOfBytes )
      {
        return 3221225507LL;
      }
      *(_DWORD *)P |= 1u;
    }
    else
    {
      v47 = (char *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, (unsigned int)NumberOfBytes, 'DlaH');
      v36 = v47;
      if ( !v47 )
      {
        return 3221225626LL;
      }
      *(_DWORD *)v47 = 0;
    }
    *((_QWORD *)v36 + 4) = v53;
    *((_QWORD *)v36 + 15) = a6;
    *((_QWORD *)v36 + 16) = a7;
    *((_QWORD *)v36 + 1) = a3;
    *((_DWORD *)v36 + 10) = v15;
    v37 = v36 + 48;
    v36[152] = v35;
    *((_QWORD *)v36 + 2) = 0LL;
    *((_QWORD *)v36 + 18) = a1;
    v38 = *(_BYTE *)(a1 + 440) == 0;
    *((_QWORD *)v36 + 12) = a2;
    if ( !v38 )
    {
      v34 = (unsigned int)Pool2;
    }
    v39 = 0;
    *((_DWORD *)v36 + 11) = v34;
    *((_QWORD *)v36 + 10) = v36;
    v40 = *(_QWORD *)(a2 + 32);
    v41 = 0;
    *((_QWORD *)v36 + 13) = v40;
    *((_DWORD *)v36 + 17) &= ~4u;
    *((_QWORD *)v36 + 9) = HalpAllocateAdapterCallbackV2;
    CurrentIrql = 0;
    *((_DWORD *)v36 + 22) = v34;
    if ( KeGetCurrentIrql() < 2u )
    {
      CurrentIrql = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
      }
      v41 = 1;
    }
    if ( !KeInsertDeviceQueue((PKDEVICE_QUEUE)(a1 + 184), (PKDEVICE_QUEUE_ENTRY)v36 + 2) )
    {
      *(_DWORD *)(a1 + 248) = v34;
      *(_QWORD *)(a1 + 352) = v37;
      if ( v34 && (*(_BYTE *)(a1 + 440) || !*(_BYTE *)(a1 + 445)) )
      {
        if ( v34 > *(_DWORD *)(a1 + 232) )
        {
          *(_DWORD *)(a1 + 248) = 0;
          IoFreeAdapterChannelV2(a1);
          if ( v41 )
          {
            if ( KiIrqlFlags )
            {
              KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
            }
            __writecr8(CurrentIrql);
          }
          v10 = -1073741670;
          ExFreePoolWithTag(v36, 0);
          return v10;
        }
        MapRegisters = HalpDmaAllocateMapRegisters(a1, v34);
        *(_QWORD *)(a1 + 240) = MapRegisters;
        if ( !MapRegisters )
        {
          HalpDmaQueueAdapter(a1);
          v39 = 1;
          HalpQueueMapBufferWorker(a1, v34);
        }
      }
      else
      {
        *(_QWORD *)(a1 + 240) = 0LL;
        *(_DWORD *)(a1 + 248) = 0;
      }
      v44 = *(_QWORD *)(a1 + 432);
      if ( v44 )
      {
        guard_dispatch_icall_no_overrides(v44);
      }
      if ( !v39 )
      {
        v45 = *(_QWORD *)(a1 + 240);
        *(_QWORD *)(a1 + 352) = v37;
        AdapterCallbackV2 = HalpAllocateAdapterCallbackV2(
                              *((_QWORD *)v36 + 12),
                              *((_QWORD *)v36 + 13),
                              v45,
                              *((_QWORD *)v36 + 10));
        if ( AdapterCallbackV2 != 2 )
        {
          if ( AdapterCallbackV2 != 3 )
          {
            goto LABEL_54;
          }
          *(_DWORD *)(a1 + 248) = 0;
        }
        IoFreeAdapterChannelV2(a1);
      }
    }
LABEL_54:
    if ( v41 )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
    }
    return v10;
  }
  return result;
}
