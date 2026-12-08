/*
 * XREFs of KiIpiSendRequest
 * Callers:
 *     KeFlushProcessWriteBuffers
 *     KeInvalidateAllCaches
 *     KeInvalidateRangeAllCaches
 *     KeIpiGenericCall
 *     KeQueryTotalCycleTimeThread
 *     KeUpdateThreadTag
 *     KiIpiSendPacket
 *     KiIpiSendRequestEx
 *     KiUpdateSpeculationControl
 *     KxFlushEntireTb
 *     KxFlushNonGlobalTb
 *     MiFlushTbList
 * Callees:
 *     ?KiSubtractAffinityEx@@YAKPEAU_KAFFINITY_EX@@00G@Z
 *     __security_check_cookie
 *     EtwGetKernelTraceTimestamp
 *     HalpInterruptSendIpi
 *     KeBugCheckEx
 *     KeIsEmptyAffinityEx
 *     KiIpiEnlightenedGuestPriorityKick
 *     memset_0
 *     PerfInfoLogIpiSend
 */

__int64 __fastcall KiIpiSendRequest(struct _KPRCB *a1, int a2, _KSTATIC_AFFINITY_BLOCK *a3, _OWORD *a4, __int64 a5)
{
  unsigned __int16 v5; // di
  _KAFFINITY_EX *p_KeIpiSendAffinity; // rbx
  $B38C3B1372D6E954799962D5DD404846 *v10; // r14
  _KAFFINITY_EX *p_KeIpiSendIpiSet; // r13
  unsigned __int16 Size; // cx
  unsigned __int16 Count; // dx
  unsigned __int16 v14; // ax
  bool v15; // cc
  unsigned __int16 v16; // cx
  __int64 v17; // rax
  __int64 v18; // r12
  __int64 v19; // rcx
  int v20; // edx
  __int64 result; // rax
  int v22; // r8d
  int v23; // r9d
  unsigned int v24; // r11d
  __int64 v25; // r8
  __int64 v26; // rdx
  __int64 v27; // r8
  unsigned __int64 v28; // rdx
  _QWORD *v29; // rsi
  int v30; // r14d
  unsigned int v31; // r8d
  unsigned __int64 v32; // r8
  __int64 v33; // r9
  __int64 v34; // r10
  signed __int64 *v35; // rdx
  _OWORD *v36; // rax
  signed __int64 v37; // rax
  signed __int64 v38; // r8
  unsigned int v39; // edx
  unsigned int v40; // r9d
  __int64 v41; // rdx
  __int64 v42; // r8
  unsigned __int64 v43; // rdx
  __int64 v44; // rax
  int v45; // esi
  unsigned __int16 v46; // cx
  __int64 v47; // rax
  __int64 v48; // rcx
  char *v49; // rdx
  __int64 v50; // rcx
  unsigned __int16 i; // cx
  int v52; // ecx
  char *v53; // rsi
  __int64 v54; // r8
  int v55; // ecx
  $B38C3B1372D6E954799962D5DD404846 *v56; // r8
  __int64 v57; // r9
  char v58; // [rsp+30h] [rbp-91h]
  int v59; // [rsp+34h] [rbp-8Dh]
  int v60; // [rsp+38h] [rbp-89h]
  int v61; // [rsp+3Ch] [rbp-85h]
  int v62; // [rsp+40h] [rbp-81h]
  unsigned int Number; // [rsp+44h] [rbp-7Dh]
  __int128 v64; // [rsp+48h] [rbp-79h] BYREF
  int v65; // [rsp+58h] [rbp-69h]
  int v66; // [rsp+60h] [rbp-61h]
  __int128 v67; // [rsp+68h] [rbp-59h]
  __int64 v68; // [rsp+78h] [rbp-49h]
  _OWORD *v69; // [rsp+80h] [rbp-41h]
  __int64 v70; // [rsp+88h] [rbp-39h]
  __int128 v71; // [rsp+90h] [rbp-31h]
  _OWORD v72[3]; // [rsp+A0h] [rbp-21h] BYREF

  v69 = a4;
  v5 = 0;
  v59 = a2;
  v68 = 0LL;
  v70 = 0LL;
  v67 = 0LL;
  memset(v72, 0, 32);
  if ( (DWORD2(PerfGlobalGroupMask[0]) & 0x400000) != 0 )
  {
    v58 = 1;
    EtwGetKernelTraceTimestamp((LARGE_INTEGER *)v72, 0x40400000u);
  }
  else
  {
    v58 = 0;
  }
  p_KeIpiSendAffinity = &a1->StaticAffinity.KeIpiSendAffinity;
  v10 = &a1->StaticAffinity.KeIpiSendAffinity.8;
  *(_QWORD *)&a1->StaticAffinity.KeIpiSendAffinity.Count = 2097153LL;
  p_KeIpiSendIpiSet = &a1->StaticAffinity.KeIpiSendIpiSet;
  memset_0(&a1->StaticAffinity.KeIpiSendAffinity.8, 0, sizeof(a1->StaticAffinity.KeIpiSendAffinity.8));
  *(_QWORD *)&a1->StaticAffinity.KeIpiSendIpiSet.Count = 2097153LL;
  memset_0(&a1->StaticAffinity.KeIpiSendIpiSet.8, 0, sizeof(a1->StaticAffinity.KeIpiSendIpiSet.8));
  Size = a1->StaticAffinity.KeIpiSendAffinity.Size;
  Count = Size;
  if ( a2 )
  {
    if ( KeActiveProcessors.Count <= Size )
    {
      Count = KeActiveProcessors.Count;
    }
    a1->StaticAffinity.KeIpiSendAffinity.Size = Size;
    v46 = 0;
    p_KeIpiSendAffinity->Count = Count;
    a1->StaticAffinity.KeIpiSendAffinity.Reserved = 0;
    if ( Count )
    {
      v56 = &KeActiveProcessors.8;
      v57 = Count;
      v46 = Count;
      do
      {
        *(unsigned __int64 *)((char *)&v56->StaticBitmap[1] + (char *)p_KeIpiSendAffinity
                                                            - (char *)&KeActiveProcessors.8) = v56->Bitmap[0];
        v56 = ($B38C3B1372D6E954799962D5DD404846 *)((char *)v56 + 8);
        --v57;
      }
      while ( v57 );
    }
    for ( ; v46 < a1->StaticAffinity.KeIpiSendAffinity.Size; p_KeIpiSendAffinity->Bitmap[v47] = 0LL )
    {
      v47 = v46++;
    }
    if ( a2 == 1 )
    {
      v48 = *((_DWORD *)KiGlobalState + a1->Number) >> 6;
      if ( p_KeIpiSendAffinity->Count > (unsigned int)v48 )
      {
        v49 = (char *)p_KeIpiSendAffinity + 8 * v48;
        v50 = *((_QWORD *)v49 + 1);
        _bittestandreset64(&v50, *((_DWORD *)KiGlobalState + a1->Number) & 0x3F);
        *((_QWORD *)v49 + 1) = v50;
      }
    }
    v18 = a5;
    if ( (a5 & 0x80000000) != 0 )
    {
      LODWORD(v18) = a5 & 0x7FFFFFFF;
      for ( i = 0; i < KeSleepingProcessors.Count; ++i )
      {
        if ( KeSleepingProcessors.Bitmap[i] )
        {
          v59 = 0;
          KiSubtractAffinityEx(
            &a1->StaticAffinity.KeIpiSendAffinity,
            &KeSleepingProcessors,
            &a1->StaticAffinity.KeIpiSendAffinity,
            a1->StaticAffinity.KeIpiSendAffinity.Size);
          break;
        }
      }
    }
  }
  else
  {
    v14 = a3->KeFlushTbAffinity.Count;
    v15 = a3->KeFlushTbAffinity.Count <= Size;
    a1->StaticAffinity.KeIpiSendAffinity.Size = Size;
    a1->StaticAffinity.KeIpiSendAffinity.Reserved = 0;
    v16 = 0;
    if ( v15 )
    {
      Count = v14;
    }
    p_KeIpiSendAffinity->Count = Count;
    if ( Count )
    {
      v53 = (char *)((char *)a3 - (char *)p_KeIpiSendAffinity);
      v54 = Count;
      v16 = Count;
      do
      {
        v10->Bitmap[0] = *(unsigned __int64 *)((char *)v10->Bitmap + (_QWORD)v53);
        v10 = ($B38C3B1372D6E954799962D5DD404846 *)((char *)v10 + 8);
        --v54;
      }
      while ( v54 );
    }
    for ( ; v16 < a1->StaticAffinity.KeIpiSendAffinity.Size; p_KeIpiSendAffinity->Bitmap[v17] = 0LL )
    {
      v17 = v16++;
    }
    v18 = a5;
  }
  v19 = v18 & 0xF | ((_QWORD)v69 << 7);
  a1->PacketBarrier = 1;
  v20 = 0;
  Number = a1->Number;
  result = (unsigned __int16)KiSubNodeCount;
  v22 = 0;
  a1->TargetCount = (unsigned __int16)KiSubNodeCount;
  v23 = 0;
  v61 = 0;
  v24 = 0;
  v62 = 0;
  v60 = 0;
  v71 = 0LL;
  if ( !(_DWORD)result )
  {
    goto LABEL_36;
  }
  do
  {
    v25 = *(_QWORD *)(KiSubNodes + 8LL * v24);
    if ( !v25 )
    {
      v60 = ++v23;
      goto LABEL_33;
    }
    v26 = *(_QWORD *)(v25 + 128);
    v27 = *(unsigned __int16 *)(v25 + 136);
    *(_QWORD *)&v71 = 0LL;
    WORD4(v71) = v27;
    v72[2] = 0LL;
    *(_DWORD *)((char *)&v71 + 10) = 0;
    HIWORD(v71) = 0;
    if ( p_KeIpiSendAffinity->Count <= (unsigned __int16)v27 )
    {
      *(_QWORD *)&v71 = 0LL;
LABEL_32:
      v60 = ++v23;
      goto LABEL_33;
    }
    v28 = p_KeIpiSendAffinity->Bitmap[v27] & v26;
    *(_QWORD *)&v71 = v28;
    if ( !v28 )
    {
      goto LABEL_32;
    }
    v29 = 0LL;
    LOWORD(v68) = v27;
    *((_QWORD *)&v67 + 1) = v28;
    v30 = v27;
    *(_QWORD *)&v67 = 0LL;
LABEL_15:
    v66 = 0;
    v31 = v30 + 1;
    while ( 1 )
    {
      if ( v28 )
      {
        _BitScanForward64(&v32, v28);
        v66 = v32;
        *((_QWORD *)&v67 + 1) = v28 & ~(1LL << v32);
        v33 = *((unsigned int *)qword_140F23818 + 64 * v30 + (unsigned int)(unsigned __int8)v32);
        v34 = KiProcessorBlock[v33];
        _m_prefetchw((const void *)(v34 + 39616));
        v35 = (signed __int64 *)(v34 + ((Number + 827LL) << 6));
        _m_prefetchw(v35);
        if ( !v29 )
        {
          v29 = v35 + 7;
          *((_DWORD *)v35 + 14) = __popcnt(v71);
        }
        v35[6] = (signed __int64)v29;
        if ( v18 == 5 )
        {
          v36 = v69;
          *((_OWORD *)v35 + 1) = *v69;
          *((_OWORD *)v35 + 2) = v36[1];
          v70 = v35[5];
        }
        v35[1] = v19;
        v37 = *(_QWORD *)(v34 + 39616);
        do
        {
          v38 = v37;
          *v35 = v37;
          v37 = _InterlockedCompareExchange64((volatile signed __int64 *)(v34 + 39616), (signed __int64)v35, v37);
        }
        while ( v37 != v38 );
        if ( v37 )
        {
          v62 = 1;
        }
        else
        {
          v61 = 1;
          v39 = *((_DWORD *)KiGlobalState + v33);
          v40 = v39 & 0x3F;
          v41 = v39 >> 6;
          if ( p_KeIpiSendIpiSet->Count <= (unsigned int)v41 )
          {
            if ( a1->StaticAffinity.KeIpiSendIpiSet.Size <= (unsigned int)v41 )
            {
              goto LABEL_26;
            }
            p_KeIpiSendIpiSet->Count = v41 + 1;
          }
          v42 = v41;
          v43 = p_KeIpiSendIpiSet->Bitmap[v41];
          _bittestandset64((__int64 *)&v43, v40);
          p_KeIpiSendIpiSet->Bitmap[v42] = v43;
        }
LABEL_26:
        v44 = *(_QWORD *)(v34 + 36536);
        if ( v44 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v44 + 32));
        }
        v28 = *((_QWORD *)&v67 + 1);
        goto LABEL_15;
      }
      LOWORD(v68) = v68 + 1;
      v30 = (unsigned __int16)v68;
      if ( (unsigned __int16)v68 >= v31 )
      {
        break;
      }
      v28 = *(_QWORD *)(8LL * (unsigned __int16)v68 + 8);
      *((_QWORD *)&v67 + 1) = v28;
    }
    v23 = v60;
LABEL_33:
    result = (unsigned __int16)KiSubNodeCount;
    ++v24;
  }
  while ( v24 < (unsigned __int16)KiSubNodeCount );
  if ( v23 )
  {
    result = (unsigned int)(_InterlockedExchangeAdd(&a1->TargetCount, -v23) - v23);
    if ( !(_DWORD)result )
    {
      a1->PacketBarrier = 0;
      return result;
    }
  }
  v22 = v62;
  v20 = v61;
LABEL_36:
  if ( v18 != 5 && v22 )
  {
    if ( v20 )
    {
      ++a1->SynchCounters.IpiSendRequestRoutineCount;
      KiIpiEnlightenedGuestPriorityKick((__int64)&a1->StaticAffinity.KeIpiSendIpiSet);
      DWORD1(v64) = 0;
      v65 = 0;
      if ( (unsigned int)KeIsEmptyAffinityEx(&a1->StaticAffinity.KeIpiSendIpiSet.Count) )
      {
        v55 = -1073741811;
      }
      else
      {
        LODWORD(v64) = 2;
        *((_QWORD *)&v64 + 1) = &a1->StaticAffinity.KeIpiSendIpiSet;
        result = HalpInterruptSendIpi((int *)&v64, 0xE1u);
        v55 = result;
        if ( (int)result >= 0 )
        {
          goto LABEL_76;
        }
      }
      KeBugCheckEx(0x5Cu, 0x201uLL, HalpInterruptController, v55, 0LL);
    }
LABEL_76:
    v45 = v59;
    goto LABEL_61;
  }
  v45 = v59;
  if ( (unsigned int)(v59 - 1) <= 1 )
  {
    ++a1->SynchCounters.IpiSendRequestBroadcastCount;
  }
  else
  {
    ++a1->SynchCounters.IpiSendRequestRoutineCount;
  }
  KiIpiEnlightenedGuestPriorityKick((__int64)&a1->StaticAffinity.KeIpiSendAffinity);
  v65 = 0;
  v64 = 0LL;
  if ( v59 )
  {
    if ( v59 == 1 || v59 == 2 )
    {
      if ( v59 == 1 )
      {
        LODWORD(v64) = 4;
      }
      else
      {
        LODWORD(v64) = 3;
      }
      goto LABEL_60;
    }
LABEL_57:
    v52 = -1073741811;
LABEL_58:
    KeBugCheckEx(0x5Cu, 0x201uLL, HalpInterruptController, v52, v59);
  }
  while ( 1 )
  {
    if ( v5 >= p_KeIpiSendAffinity->Count )
    {
      goto LABEL_57;
    }
    if ( p_KeIpiSendAffinity->Bitmap[v5] )
    {
      break;
    }
    ++v5;
  }
  LODWORD(v64) = 2;
  *((_QWORD *)&v64 + 1) = &a1->StaticAffinity.KeIpiSendAffinity;
LABEL_60:
  result = HalpInterruptSendIpi((int *)&v64, 0xE1u);
  v52 = result;
  if ( (int)result < 0 )
  {
    goto LABEL_58;
  }
LABEL_61:
  if ( v58 )
  {
    return PerfInfoLogIpiSend((__int64)v72, v18, v70, v45, &a1->StaticAffinity.KeIpiSendAffinity.Count);
  }
  return result;
}
