/*
 * XREFs of MiDispatchFault
 * Callers:
 *     MiInPagePageTable
 *     MmAccessFault
 * Callees:
 *     __security_check_cookie
 *     KeShouldYieldProcessor
 *     KiIsTraceMemoryAccess
 *     KiRspInIstStack
 *     MI_READ_PTE_LOCK_FREE
 *     MiAccessCheck
 *     MiAdjustFaultList
 *     MiAdvanceFaultList
 *     MiCheckProtoAccess
 *     MiComputeMaximumFaultCluster
 *     MiResolveDemandZeroFault
 *     MiResolvePageFileFault
 *     MiResolveProtoPteFault
 *     MiResolveTransitionFault
 */

__int64 __fastcall MiDispatchFault(__int128 *a1, _QWORD *a2)
{
  _QWORD *v2; // rbx
  __int128 *v3; // rdi
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  __int64 v6; // rsi
  __int128 v7; // xmm3
  __int128 v8; // xmm2
  __m128i v9; // xmm4
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm0
  unsigned __int64 v14; // r15
  unsigned int v15; // r14d
  _QWORD *v16; // r13
  unsigned __int64 v17; // rax
  __int64 v18; // rdi
  unsigned __int64 v19; // rbx
  __int8 v20; // cl
  int v21; // ecx
  __int8 v22; // al
  unsigned __int64 v23; // rbx
  unsigned __int64 v24; // rcx
  __m128i v25; // xmm2
  unsigned int v26; // edx
  char v27; // al
  __int64 v28; // xmm0_8
  char v29; // cl
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 result; // rax
  __int64 *v34; // rax
  __int64 v35; // rcx
  unsigned int *MmInternal; // rax
  __int64 v37; // rax
  unsigned __int64 v38; // rdx
  int v39; // eax
  bool v40; // zf
  _KPROCESS *Process; // rcx
  unsigned __int64 KernelWaitTime; // rdx
  __int64 v43; // rax
  unsigned __int64 v44; // rcx
  __int64 v45; // r9
  __int64 v46; // rsi
  __int16 v47; // ax
  bool v48; // dl
  void *v49; // r12
  __int64 v50; // rax
  unsigned __int64 v51; // rcx
  struct _KPRCB *CurrentPrcb; // rcx
  char v53; // al
  __int64 v54; // rdx
  bool IsTraceMemoryAccess; // al
  __int64 v56; // [rsp+38h] [rbp-D0h] BYREF
  PSLIST_ENTRY v57; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v58; // [rsp+48h] [rbp-C0h]
  __int64 v59; // [rsp+50h] [rbp-B8h]
  __int64 v60; // [rsp+58h] [rbp-B0h]
  __int128 *v61; // [rsp+60h] [rbp-A8h]
  _QWORD *v62; // [rsp+68h] [rbp-A0h]
  __int128 v63; // [rsp+88h] [rbp-80h] BYREF
  __m128i v64; // [rsp+98h] [rbp-70h]
  __int128 v65; // [rsp+A8h] [rbp-60h]
  __m256i v66; // [rsp+B8h] [rbp-50h]
  __int128 v67; // [rsp+D8h] [rbp-30h]
  __int128 v68; // [rsp+E8h] [rbp-20h]
  __int128 v69; // [rsp+F8h] [rbp-10h]
  __int128 v70; // [rsp+108h] [rbp+0h]
  __int64 v71; // [rsp+118h] [rbp+10h]

  v2 = a2;
  v3 = a1;
  *a2 = 0LL;
  v4 = a1[2];
  v5 = a1[5];
  v6 = *((_QWORD *)a1 + 1) & 2LL;
  v7 = *a1;
  v62 = a2;
  v8 = a1[3];
  v61 = a1;
  v9 = (__m128i)a1[1];
  v57 = 0LL;
  v65 = v4;
  v10 = a1[4];
  v67 = v5;
  v11 = a1[7];
  v58 = v6;
  *(_OWORD *)&v66.m256i_u64[2] = v10;
  v12 = a1[6];
  *(_OWORD *)v66.m256i_i8 = v8;
  *(_QWORD *)&v8 = *((_QWORD *)a1 + 7);
  v68 = v12;
  v13 = a1[8];
  v69 = v11;
  *(_QWORD *)&v11 = *((_QWORD *)a1 + 18);
  v70 = v13;
  v63 = v7;
  v64 = v9;
  v71 = v11;
  v56 = v8;
  v14 = (((unsigned __int64)v7 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v15 = 0;
  if ( (_mm_cvtsi128_si32(v9) & 1) != 0
    && (*(_BYTE *)(v64.m128i_i64[0] & 0xFFFFFFFFFFFFFFFEuLL) == 5
     || *(_BYTE *)(v64.m128i_i64[0] & 0xFFFFFFFFFFFFFFFEuLL) == 2
     || *(_BYTE *)(v64.m128i_i64[0] & 0xFFFFFFFFFFFFFFFEuLL) == 1) )
  {
    v16 = (_QWORD *)(v64.m128i_i64[0] & 0xFFFFFFFFFFFFFFFEuLL);
  }
  else
  {
    v16 = 0LL;
  }
  v59 = 0LL;
  v17 = MiComputeMaximumFaultCluster((__int64)&v63, 0LL);
  v60 = v17;
  if ( v17 > 1 )
  {
    v66.m256i_i8[21] |= 8u;
    v66.m256i_i8[21] &= ~4u;
LABEL_7:
    v18 = v56;
    while ( 1 )
    {
      if ( (v66.m256i_i8[21] & 0x10) == 0 )
      {
        goto LABEL_9;
      }
      if ( (*(_DWORD *)(v18 + 188) & 1) != 0
        || (*(_DWORD *)(v18 + 184) & 0x40) != 0
        && (unsigned __int64)(*(_QWORD *)(v18 + 128) + 1LL) >= *(_QWORD *)(v18 + 120) )
      {
        goto LABEL_29;
      }
      if ( (v66.m256i_i8[21] & 1) != 0 )
      {
        goto LABEL_29;
      }
      if ( (*(_DWORD *)(v18 + 184) & 0xFu) <= 5 )
      {
        v34 = (*(_DWORD *)(v18 + 184) & 0xF) == 1 ? (__int64 *)&unk_140E388C0 : (__int64 *)(v18 + 192);
        v35 = *v34;
        MmInternal = (unsigned int *)KeGetCurrentPrcb()->MmInternal;
        v37 = MmInternal ? MmInternal[81] : 0LL;
        if ( (*(_DWORD *)(v35 + (v37 << 6)) & 0x40000000) != 0 )
        {
          goto LABEL_29;
        }
      }
      v38 = ((v14 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      if ( ((v14 >> 9) & 0x7FFFFFFFF8LL) == 0x7B7DBEDF68LL )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        v53 = *(_DWORD *)(v18 + 184) & 0xF;
        if ( v53 )
        {
          if ( v53 == 7 )
          {
            v40 = CurrentPrcb->SelfmapLockHandle[1].LockQueue.Next == 0LL;
            goto LABEL_49;
          }
          v54 = 3LL;
          if ( v53 == 5 )
          {
            v54 = 0LL;
          }
        }
        else
        {
          v54 = 2LL;
        }
        v40 = CurrentPrcb->SelfmapLockHandle[v54].LockQueue.Next == 0LL;
      }
      else
      {
        if ( (*(_DWORD *)(v18 + 184) & 0xF) != 0
          || v38 < 0xFFFFF6FB7DBED000uLL
          || v38 > 0xFFFFF6FB7DBEDFFFuLL
          || (v51 = KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[5].StaticBitmap[7]) == 0 )
        {
          if ( (*(_DWORD *)(v18 + 184) & 0xF) != 0 && v38 >= 0xFFFFF6FB7DBED000uLL && v38 <= 0xFFFFF6FB7DBEDFFFuLL )
          {
            v40 = (((unsigned int)dword_140E2F22C[(unsigned __int64)(2
                                                                   * (unsigned int)((__int64)(v38 + 0x90482413000LL) >> 3)) >> 5] >> ((2 * ((__int64)(v38 + 0x90482413000LL) >> 3)) & 0x1F)) & 2) == 0;
            goto LABEL_49;
          }
          v39 = ((unsigned __int64)MI_READ_PTE_LOCK_FREE(((v14 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) >> 60) & 2;
        }
        else
        {
          v39 = (*(_DWORD *)(v51 + 4 * ((((v14 >> 9) & 0xFFFFFFF8) >> 3) & 0x1FF)) & 0x40000000) != 0;
        }
        v40 = v39 == 0;
      }
LABEL_49:
      if ( !v40 || KeShouldYieldProcessor() )
      {
        goto LABEL_29;
      }
LABEL_9:
      v19 = *(_QWORD *)v14;
      if ( v14 >= 0xFFFFF6FB7DBED000uLL
        && v14 <= 0xFFFFF6FB7DBED7F8uLL
        && (v19 & 1) != 0
        && ((v19 & 0x42) == 0 || (v19 & 0x20) == 0)
        && (MiFlags & 0x600000) != 0 )
      {
        Process = KeGetCurrentThread()->ApcState.Process;
        if ( Process->AddressPolicy != 1 )
        {
          KernelWaitTime = Process[2].KernelWaitTime;
          if ( KernelWaitTime )
          {
            v43 = *(_QWORD *)(KernelWaitTime + 8 * ((v14 >> 3) & 0x1FF));
            if ( (v43 & 0x20) != 0 )
            {
              v19 |= 0x20uLL;
            }
            v44 = v19;
            v19 |= 0x42uLL;
            if ( (v43 & 0x42) == 0 )
            {
              v19 = v44;
            }
          }
        }
      }
      if ( !v19 || (v19 & 1) != 0 )
      {
        v21 = 0;
        goto LABEL_20;
      }
      LODWORD(v56) = 256;
      if ( (v19 & 0x400) != 0 )
      {
        if ( *((_QWORD *)&v68 + 1) )
        {
          goto LABEL_17;
        }
        v50 = MiCheckProtoAccess(v14, &v56);
        if ( !v50 )
        {
          v21 = -1073741819;
          goto LABEL_20;
        }
        LODWORD(v45) = v56;
        *((_QWORD *)&v68 + 1) = v50;
      }
      else
      {
        if ( (v66.m256i_i8[21] & 0x10) == 0 )
        {
          goto LABEL_17;
        }
        v45 = (v19 >> 5) & 0x1F;
      }
      if ( (_DWORD)v45 == 256 )
      {
        goto LABEL_17;
      }
      if ( (v45 & 0xFFFFFFF8) == 0x10 && (v66.m256i_i8[21] & 0x10) != 0 )
      {
        v21 = -1073741819;
        goto LABEL_20;
      }
      v21 = MiAccessCheck(v14, v6, BYTE1(v67) & 1, v45, v64.m128i_i64[0], 0);
      if ( !v21 )
      {
LABEL_17:
        v20 = v64.m128i_i8[0];
        if ( (v64.m128i_i8[0] & 1) != 0 && *(_BYTE *)(v64.m128i_i64[0] & 0xFFFFFFFFFFFFFFFEuLL) == 2 )
        {
          MiAdjustFaultList(&v63);
          v20 = v64.m128i_i8[0];
        }
        if ( (v19 & 0x400) != 0 )
        {
          v21 = MiResolveProtoPteFault((__int64)&v63, v6, &v57);
          goto LABEL_20;
        }
        if ( (v19 & 0x800) != 0 )
        {
          v21 = MiResolveTransitionFault((__int64)&v63, v14, 0LL, v6, &v57);
        }
        else if ( (v19 & 4) != 0 )
        {
          if ( (v66.m256i_i8[21] & 0x10) != 0 )
          {
            if ( v16 )
            {
              MiAdvanceFaultList(v16);
            }
            v21 = -1073740748;
          }
          else
          {
            v21 = MiResolvePageFileFault((__int64)&v63, v14, 0LL, &v57);
          }
        }
        else
        {
          v46 = v64.m128i_i64[0];
          if ( (v20 & 1) != 0 )
          {
            if ( *(_BYTE *)(v64.m128i_i64[0] & 0xFFFFFFFFFFFFFFFEuLL) != 1
              && *(_BYTE *)(v64.m128i_i64[0] & 0xFFFFFFFFFFFFFFFEuLL) != 3
              && *(_BYTE *)(v64.m128i_i64[0] & 0xFFFFFFFFFFFFFFFEuLL) != 6 )
            {
              goto LABEL_79;
            }
          }
          else
          {
            if ( !v64.m128i_i64[0] )
            {
              goto LABEL_79;
            }
            v47 = *(_WORD *)(v64.m128i_i64[0] + 368);
            v48 = 0;
            if ( v47 == 16 )
            {
              if ( (*(_DWORD *)(v64.m128i_i64[0] + 376) & 0x200) == 0
                && ((unsigned int)KiRspInIstStack(3u, *(_QWORD *)(v64.m128i_i64[0] + 384))
                 || (unsigned int)KiRspInIstStack(2u, *(_QWORD *)(v46 + 384))) )
              {
                goto LABEL_79;
              }
              v49 = &ExpInterlockedPopEntrySListFault;
              IsTraceMemoryAccess = KiIsTraceMemoryAccess(*(_QWORD *)(v46 + 360));
              v20 = v64.m128i_i8[0];
              v48 = IsTraceMemoryAccess;
            }
            else
            {
              if ( v47 != 51 )
              {
                goto LABEL_79;
              }
              v49 = (void *)qword_140FC84C0;
            }
            if ( *(void **)(v46 + 360) != v49 && !v48 )
            {
              goto LABEL_79;
            }
          }
          if ( (v20 & 1) != 0 && *(_BYTE *)(v64.m128i_i64[0] & 0xFFFFFFFFFFFFFFFEuLL) == 6
            || (unsigned __int64)v63 < 0xFFFF800000000000uLL
            || (LODWORD(v56) = (v19 >> 5) & 0x1F, ((v19 >> 5) & 0x18) != 0x10) )
          {
LABEL_79:
            v21 = MiResolveDemandZeroFault((unsigned __int64 *)&v63, v14, 0LL, v58);
            goto LABEL_20;
          }
          v21 = -1073741819;
        }
      }
LABEL_20:
      if ( (v66.m256i_i8[21] & 0x10) == 0 )
      {
        v15 = v21;
      }
      if ( v21 < 0 )
      {
LABEL_29:
        v3 = v61;
        v2 = v62;
        goto LABEL_30;
      }
      v22 = v66.m256i_i8[21] | 0x10;
      *(_QWORD *)&v63 = v63 + 4096;
      v23 = v59 + 1;
      v14 += 8LL;
      v66.m256i_i8[21] = v22;
      v64.m128i_i64[1] = v14;
      ++v59;
      if ( (v22 & 4) != 0 )
      {
        v66.m256i_i8[21] = v22 & 0xFB;
        if ( v23 == v60 )
        {
          goto LABEL_29;
        }
        v60 = MiComputeMaximumFaultCluster((__int64)&v63, v60 - v23);
        v24 = v60;
        if ( v60 == 1 && (v66.m256i_i8[21] & 8) != 0 )
        {
          v66.m256i_i8[21] &= ~8u;
        }
        v23 = 0LL;
        v59 = 0LL;
      }
      else
      {
        v24 = v60;
      }
      *((_QWORD *)&v68 + 1) = 0LL;
      if ( (v64.m128i_i8[0] & 1) != 0 && *(_BYTE *)(v64.m128i_i64[0] & 0xFFFFFFFFFFFFFFFEuLL) == 2 )
      {
        v6 = v58;
LABEL_33:
        if ( *(_BYTE *)(v64.m128i_i64[0] & 0xFFFFFFFFFFFFFFFEuLL) == 5 )
        {
          v64.m128i_i64[0] &= ~1uLL;
        }
        goto LABEL_28;
      }
      *((_QWORD *)&v63 + 1) &= ~2uLL;
      v6 = 0LL;
      v58 = 0LL;
      if ( (v64.m128i_i8[0] & 1) != 0 )
      {
        goto LABEL_33;
      }
LABEL_28:
      if ( v23 >= v24 )
      {
        goto LABEL_29;
      }
    }
  }
  v66.m256i_i8[21] &= ~4u;
  if ( v17 )
  {
    goto LABEL_7;
  }
LABEL_30:
  v25 = *(__m128i *)((char *)v3 + 56);
  v26 = v3[5] & 0xFFFFFFE0;
  v27 = v66.m256i_i8[21] & 3;
  v28 = v66.m256i_i64[3];
  *(__int128 *)((char *)v3 + 56) = *(_OWORD *)&v66.m256i_u64[1];
  *((_QWORD *)v3 + 9) = v28;
  v29 = v27 | _mm_srli_si128(v25, 8).m128i_i8[5] & 0xFC;
  v30 = *((_QWORD *)&v69 + 1);
  *((_BYTE *)v3 + 69) = v29;
  v31 = *((_QWORD *)&v70 + 1);
  *((_QWORD *)v3 + 15) = v30;
  v32 = v70;
  *((_QWORD *)v3 + 17) = v31;
  LOBYTE(v31) = v67;
  *((_QWORD *)v3 + 16) = v32;
  *((_QWORD *)v3 + 18) = v71;
  result = v15;
  *((_DWORD *)v3 + 20) = v31 & 0x1F | v26;
  if ( v15 == -1073532109 )
  {
    *v2 = v57;
  }
  return result;
}
