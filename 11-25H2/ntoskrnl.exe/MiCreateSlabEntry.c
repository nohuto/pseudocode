/*
 * XREFs of MiCreateSlabEntry
 * Callers:
 *     MiReplenishSlabAllocator
 * Callees:
 *     __security_check_cookie
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 *     MiAbortCombineScan
 *     MiAcquireNonPagedResources
 *     MiAllocateLargeZeroPages
 *     MiAllocateSlabEntry
 *     MiConvertActiveLargePageToSmall
 *     MiFreeLargePageMemory
 *     MiGetCurrentSlabIdentity
 *     MiGetSlabCurrentTime
 *     MiInitializeDemandCoalesceContext
 *     MiLogSlabEntryAllocateFailure
 *     MiPopLargePfnList
 *     MiReInitializeFreeSlabPfn
 *     MiReleaseNonPagedResources
 *     MiSetPfnIdentity
 *     MiSetSlabTypeIdentifiers
 *     MiUpdateSlabPagePlaceholderState
 *     PsDereferencePartition
 *     PsReferencePartitionSafe
 *     RtlpGetStackLimits
 */

__int64 __fastcall MiCreateSlabEntry(__int64 a1, __int64 a2, int a3, unsigned __int8 a4)
{
  char v7; // cl
  __int64 v8; // r15
  __int64 v9; // rax
  struct _KTHREAD *CurrentThread; // r12
  unsigned __int64 v11; // rdx
  __int64 v12; // rax
  bool v13; // cf
  __int64 v14; // rsi
  int v15; // eax
  __int64 v16; // r10
  unsigned int v17; // ebx
  int v18; // eax
  int v19; // r8d
  int v20; // r14d
  _QWORD *v21; // rax
  __int64 v22; // rcx
  int v23; // ecx
  unsigned int v24; // ebx
  int v25; // r9d
  unsigned int v26; // esi
  unsigned __int64 v27; // r14
  __int64 SlabEntry; // rsi
  unsigned __int8 CurrentSlabIdentity; // r9
  unsigned int v30; // edx
  int v31; // eax
  __int64 v32; // r15
  __int64 v33; // rdx
  unsigned int v34; // ecx
  bool v35; // r12
  unsigned __int64 v36; // rbx
  unsigned __int64 v37; // r13
  unsigned __int64 v38; // r14
  unsigned int v39; // r10d
  unsigned __int8 CurrentIrql; // cl
  unsigned __int64 v41; // rbx
  unsigned int v42; // r15d
  int v43; // r9d
  int v45; // ebx
  bool StackLimits; // al
  char *v47; // rax
  char v48; // al
  char v49; // al
  volatile signed __int32 *v50; // rax
  unsigned int v51; // r8d
  signed __int32 v52[8]; // [rsp+0h] [rbp-100h] BYREF
  unsigned int v53; // [rsp+20h] [rbp-E0h]
  unsigned __int8 v54; // [rsp+30h] [rbp-D0h]
  char v55; // [rsp+31h] [rbp-CFh]
  int v56; // [rsp+34h] [rbp-CCh]
  int v57; // [rsp+38h] [rbp-C8h]
  int v58; // [rsp+3Ch] [rbp-C4h]
  int v59; // [rsp+40h] [rbp-C0h]
  char *v60; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 v61; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v62; // [rsp+58h] [rbp-A8h]
  unsigned int v63; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v64; // [rsp+68h] [rbp-98h]
  __int64 v65; // [rsp+70h] [rbp-90h]
  __int64 v66; // [rsp+78h] [rbp-88h]
  int v67; // [rsp+80h] [rbp-80h]
  int v68; // [rsp+84h] [rbp-7Ch]
  __int64 v69; // [rsp+88h] [rbp-78h]
  int v70; // [rsp+94h] [rbp-6Ch]
  _OWORD *v71; // [rsp+A0h] [rbp-60h]
  __int64 v72; // [rsp+A8h] [rbp-58h]
  _BYTE *v73; // [rsp+B0h] [rbp-50h]
  _OWORD v74[3]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v75; // [rsp+F0h] [rbp-10h]
  int v76; // [rsp+F8h] [rbp-8h]
  _BYTE v77[96]; // [rsp+100h] [rbp+0h] BYREF

  v58 = a3;
  v54 = a4;
  memset_0(v77, 0, sizeof(v77));
  memset_0(&v63, 0, 0x58uLL);
  v75 = 0LL;
  v76 = 0;
  v7 = 1;
  v8 = 0LL;
  v9 = (*(_DWORD *)(a1 + 136) >> 4) & 3;
  v55 = 1;
  memset(v74, 0, sizeof(v74));
  v57 = 0;
  CurrentThread = 0LL;
  v11 = LODWORD(MiPageSizes[v9]);
  v12 = *(_QWORD *)(a1 + 176);
  v59 = v11;
  if ( v12 )
  {
    v45 = 10;
    goto LABEL_84;
  }
  v13 = *(_QWORD *)(a2 + 18688) < 0x420uLL;
  v56 = 1;
  if ( v13 )
  {
    v45 = 20;
    goto LABEL_50;
  }
  v62 = v11;
  v14 = (unsigned int)v11;
  v15 = MiAcquireNonPagedResources((ULONG *)a2, v11, 0LL, 2u);
  v16 = 0LL;
  if ( v15 < 0 )
  {
    v45 = 30;
LABEL_50:
    *(_QWORD *)(a1 + 176) = MiGetSlabCurrentTime();
    goto LABEL_83;
  }
  v69 = -1LL;
  v17 = v63 | 8;
  v18 = *(_DWORD *)(a1 + 132);
  v19 = v58;
  v64 = a2;
  v65 = v14;
  v66 = v14;
  v67 = v18;
  v68 = 4;
  v63 |= 8u;
  v70 = v58;
  if ( a4 == 2 )
  {
    v17 |= 0x10u;
    v63 = v17;
  }
  if ( (*(_DWORD *)(a1 + 136) & 4) == 0 )
  {
    v17 |= 4u;
    v63 = v17;
  }
  if ( (v17 & 4) != 0 )
  {
    goto LABEL_9;
  }
  if ( (v58 & 0x20000) != 0 )
  {
    goto LABEL_61;
  }
  v61 = 0LL;
  v60 = 0LL;
  StackLimits = RtlpGetStackLimits(&v60, &v61);
  v16 = 0LL;
  if ( StackLimits )
  {
    v47 = v60;
  }
  else
  {
    v47 = 0LL;
    v61 = 0LL;
    v60 = 0LL;
  }
  if ( (char *)&v61 - v47 < (unsigned __int64)(unsigned int)KeKernelStackSize >> 2 )
  {
    v17 |= 4u;
    v63 = v17;
    goto LABEL_89;
  }
  if ( KeGetCurrentIrql() >= 2u )
  {
LABEL_89:
    v19 = v58;
    goto LABEL_9;
  }
  CurrentThread = KeGetCurrentThread();
  v17 = v63;
  v19 = v58;
  v48 = BYTE2(CurrentThread[1].Queue);
  if ( (v48 & 1) != 0 )
  {
LABEL_61:
    v17 |= 4u;
    v63 = v17;
LABEL_9:
    v20 = 0;
    goto LABEL_10;
  }
  v20 = 1;
  BYTE2(CurrentThread[1].Queue) = v48 | 1;
  v57 = 1;
LABEL_10:
  if ( (v17 & 4) == 0
    && (ULONG *)a2 != &MiSystemPartition
    && *((_QWORD *)qword_140E30208 + HIWORD(KeGetCurrentThread()->ApcState.Process[2].ProcessListEntry.Blink)) != a2 )
  {
    v8 = *(_QWORD *)(a2 + 184);
    if ( !PsReferencePartitionSafe(v8) )
    {
      v63 |= 4u;
      v8 = v16;
    }
  }
  v21 = v77;
  v22 = 4LL;
  do
  {
    v21[2] = v16;
    v21[1] = v21;
    *v21 = v21;
    v21 += 3;
    --v22;
  }
  while ( v22 );
  v73 = v77;
  if ( KeGetCurrentThread() == *(struct _KTHREAD **)&KeSwapProcessOrStackThread )
  {
    v23 = v19 | 8;
    v70 = v19 | 8;
  }
  else
  {
    v23 = v70;
  }
  if ( (*(_DWORD *)(a1 + 136) & 0x30) != 0 )
  {
    if ( (v23 & 0x40) != 0 )
    {
      v24 = 1;
      v56 = v16;
    }
    else
    {
      v55 = v16;
      v70 = v23 | 0x40;
      v24 = 2;
    }
  }
  else
  {
    v24 = 1;
    v56 = 1;
  }
  v25 = v16;
  LOBYTE(v25) = v24 == 1;
  MiInitializeDemandCoalesceContext(v74, v14, 1uLL, v25);
  v26 = 0;
  v71 = v74;
  while ( 1 )
  {
    MiAllocateLargeZeroPages(&v63);
    if ( v72 )
    {
      break;
    }
    v70 &= ~0x40u;
    ++v26;
    v63 &= ~8u;
    if ( v26 >= v24 )
    {
      v45 = 50;
      goto LABEL_78;
    }
  }
  if ( v20 )
  {
    BYTE2(CurrentThread[1].Queue) &= ~1u;
    v57 = 0;
  }
  if ( v8 )
  {
    PsDereferencePartition(v8, 1632857421LL);
    v8 = 0LL;
  }
  v27 = MiPopLargePfnList((__int64)v77, (*(_DWORD *)(a1 + 136) >> 4) & 3);
  MiConvertActiveLargePageToSmall(48 * v27 - 0x220000000000LL, 1);
  SlabEntry = MiAllocateSlabEntry(a1);
  if ( SlabEntry )
  {
    *(_DWORD *)(SlabEntry + 84) = v59;
    if ( *(_DWORD *)(a1 + 128) == 8 )
    {
      CurrentSlabIdentity = MiGetCurrentSlabIdentity((__int64)KeGetCurrentThread());
      v30 = *(_DWORD *)(SlabEntry + 92) ^ ((unsigned __int16)*(_DWORD *)(SlabEntry + 92) ^ (unsigned __int16)(8 * CurrentSlabIdentity)) & 0x1F8 | 4;
      *(_DWORD *)(SlabEntry + 92) = v30;
    }
    else
    {
      v30 = *(_DWORD *)(SlabEntry + 92);
      CurrentSlabIdentity = 0;
    }
    v31 = *(_DWORD *)(a2 + 17748);
    if ( _bittest(&v31, *(_DWORD *)(a1 + 128)) )
    {
      v30 |= 2u;
      *(_DWORD *)(SlabEntry + 92) = v30;
    }
    v32 = v62;
    *(_QWORD *)(SlabEntry + 40) = v27;
    v53 = (v30 >> 1) & 1;
    *(_QWORD *)(SlabEntry + 48) = v27 + v32 - 1;
    MiSetSlabTypeIdentifiers(v27, v32, *(_DWORD *)(a1 + 128), CurrentSlabIdentity, v53);
    v33 = 2LL;
    v34 = *(_DWORD *)(a1 + 128);
    if ( v34 <= 4 )
    {
      v35 = 1;
      if ( v34 == 2 )
      {
        v35 = (v63 & 4) != 0;
      }
    }
    else
    {
      v35 = (v63 & 4) != 0;
    }
    v36 = 48LL * *(_QWORD *)(SlabEntry + 40) - 0x220000000000LL;
    v37 = v54;
    v38 = 48LL * *(_QWORD *)(SlabEntry + 48) - 0x220000000000LL;
    v39 = 0;
    if ( v54 != 2 )
    {
      CurrentIrql = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
        v39 = 0;
        v33 = 2LL;
      }
    }
    if ( v36 <= v38 )
    {
      v41 = v36 + 24;
      do
      {
        v42 = v39;
        while ( _interlockedbittestandset64((volatile signed __int32 *)v41, 0x3FuLL) )
        {
          do
          {
            if ( (++v42 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && (v49 = KiCheckVpBackingLongSpinWaitHypercall(), v39 = 0, v49) )
            {
              HvlNotifyLongSpinWait(v42);
              v39 = 0;
            }
            else
            {
              _mm_pause();
            }
          }
          while ( *(__int64 *)v41 < 0 );
        }
        HIWORD(v56) = HIWORD(*(_DWORD *)(v41 + 8));
        LOWORD(v56) = v39;
        *(_DWORD *)(v41 + 8) = v56;
        _InterlockedOr(v52, v39);
        *(_QWORD *)v41 = ((unsigned __int64)(unsigned int)KiTbFlushTimeStamp << 59) ^ (*(_QWORD *)v41 ^ ((unsigned __int64)(unsigned int)KiTbFlushTimeStamp << 59)) & 0xC7FFFFFFFFFFFFFFuLL;
        v56 = *(_DWORD *)(v41 + 8);
        BYTE2(v56) = v35 | BYTE2(v56) & 0xF8;
        *(_DWORD *)(v41 + 8) = v56;
        MiReInitializeFreeSlabPfn((_QWORD *)(v41 - 24), a1);
        v43 = *(_DWORD *)(a1 + 128);
        v33 = 2LL;
        if ( v43 >= 0 && v43 != 2 && v43 <= 4 )
        {
          MiSetPfnIdentity(v41 - 24, 3u);
          MiAbortCombineScan(v41 - 24);
          v39 = 0;
          v33 = 2LL;
        }
        _InterlockedAnd64((volatile signed __int64 *)v41, 0x7FFFFFFFFFFFFFFFuLL);
        v41 += 48LL;
      }
      while ( v41 - 24 <= v38 );
      v32 = v62;
    }
    if ( (_BYTE)v37 != 2 )
    {
      if ( KiIrqlFlags != v39 )
      {
        LOBYTE(v33) = v37;
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v33);
      }
      __writecr8(v37);
    }
    MiUpdateSlabPagePlaceholderState(*(_DWORD *)(a1 + 128), *(_QWORD *)(SlabEntry + 40), v32, 1);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 144));
    return SlabEntry;
  }
  v45 = 40;
  if ( v27 != -1LL )
  {
    v51 = (((v63 & 4) == 0) + 14) | 0x10;
    if ( v54 != 2 )
    {
      v51 = ((v63 & 4) == 0) + 14;
    }
    MiFreeLargePageMemory(v27, (*(_DWORD *)(a1 + 136) >> 4) & 3, v51);
  }
LABEL_78:
  MiReleaseNonPagedResources(a2, v62);
  if ( v57 )
  {
    BYTE2(CurrentThread[1].Queue) &= ~1u;
  }
  if ( v8 )
  {
    PsDereferencePartition(v8, 1632857421LL);
  }
  if ( v56 )
  {
    goto LABEL_50;
  }
LABEL_83:
  v7 = v55;
  if ( !v55 )
  {
    v50 = (volatile signed __int32 *)(a1 + 156);
    goto LABEL_85;
  }
LABEL_84:
  v50 = (volatile signed __int32 *)(a1 + 152);
LABEL_85:
  _InterlockedIncrement(v50);
  MiLogSlabEntryAllocateFailure(a1, v45, v58, v70, v7);
  return 0LL;
}
