/*
 * XREFs of NtfsVerifyAndFixAllocationsForBadFRS @ 0x1400BC018
 * Callers:
 *     NtfsVerifyAndFixFileRecord @ 0x1400FAA34 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     NtfsRepairCheckpointCurrentTransaction @ 0x1400BAF40 (NtfsRepairCheckpointCurrentTransaction.c)
 *     NtfsRepairVolumeBitmap @ 0x1400F9868 (NtfsRepairVolumeBitmap.c)
 *     NtfsRunIsClearOrSet @ 0x140172550 (NtfsRunIsClearOrSet.c)
 *     NtfsRepairLogAddMsg @ 0x140293DEC (NtfsRepairLogAddMsg.c)
 */

char __fastcall NtfsVerifyAndFixAllocationsForBadFRS(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 i; // rbx
  unsigned __int64 v8; // rdx
  __int64 v9; // rcx
  char *v10; // r12
  int v11; // eax
  __int64 v12; // r15
  int v13; // r14d
  __int64 v14; // rax
  unsigned int v15; // r14d
  char *v16; // r9
  __int64 v17; // rax
  __int64 v18; // rdx
  __int16 v19; // ax
  __int64 v20; // r9
  __int64 v21; // r14
  __int64 v22; // r15
  int IsClearOrSet; // eax
  int v24; // eax
  __int64 v25; // r14
  __int64 v27; // r12
  __int16 *v28; // r14
  size_t v29; // rax
  size_t v30; // r15
  __int16 *PoolWithTag; // rax
  __int16 *v32; // r15
  __int64 v33; // [rsp+20h] [rbp-D8h]
  __int64 v34; // [rsp+28h] [rbp-D0h]
  __int64 v35; // [rsp+40h] [rbp-B8h] BYREF
  __int16 v36; // [rsp+48h] [rbp-B0h] BYREF
  __int64 v37; // [rsp+50h] [rbp-A8h]
  __int64 v38; // [rsp+58h] [rbp-A0h] BYREF
  __int64 v39; // [rsp+60h] [rbp-98h]
  __int64 v40; // [rsp+68h] [rbp-90h]
  unsigned int v41; // [rsp+70h] [rbp-88h]
  __int64 v42; // [rsp+78h] [rbp-80h]
  __int64 v43; // [rsp+80h] [rbp-78h]
  __int64 v44; // [rsp+88h] [rbp-70h]
  unsigned __int64 v45; // [rsp+90h] [rbp-68h]
  void *Src; // [rsp+98h] [rbp-60h]
  __int64 v47; // [rsp+A0h] [rbp-58h]
  __int64 v48; // [rsp+A8h] [rbp-50h]
  __int64 v49; // [rsp+B0h] [rbp-48h]
  __int64 v50; // [rsp+100h] [rbp+8h]
  unsigned int v51; // [rsp+108h] [rbp+10h]

  v39 = *(_QWORD *)(a1 + 96);
  v48 = v39;
  v51 = 0;
  for ( i = a2 + *(unsigned __int16 *)(a2 + 20); *(_DWORD *)i != -1; i += *(unsigned int *)(i + 4) )
  {
    if ( *(_BYTE *)(i + 8) )
    {
      v42 = 0LL;
      v8 = i + *(unsigned int *)(i + 4);
      v45 = v8;
      v9 = *(_QWORD *)(i + 16);
      v40 = v9;
      v43 = 0LL;
      v10 = (char *)(i + *(unsigned __int16 *)(i + 32));
      while ( 1 )
      {
        v11 = *v10;
        if ( !*v10 )
          break;
        v12 = v9;
        v37 = v9;
        v13 = v11;
        v14 = v11 & 0xF;
        v15 = (v13 >> 4) & 0xF;
        v16 = v10 + 1;
        if ( (unsigned int)v14 > 8
          || v15 > 8
          || (unsigned __int64)&v16[(unsigned int)v14 + 1 + v15] > v8
          || (v10 = &v16[v14], Src = &v16[v14], v16[v14 - 1] < 0) )
        {
          LODWORD(v50) = *(_DWORD *)(a2 + 44);
          v19 = *(_WORD *)(a2 + 42);
          HIWORD(v50) = 0;
          *(_QWORD *)(a4 + 80) |= 0x4000000uLL;
          v20 = (unsigned int)((_DWORD)v16 - i);
          goto LABEL_40;
        }
        v35 = 0LL;
        memmove(&v35, v16, (unsigned int)v14);
        v9 = v35 + v40;
        v40 += v35;
        v8 = v45;
        if ( v15 )
        {
          v10 += v15;
          v17 = 0LL;
          if ( *(v10 - 1) < 0 )
            v17 = -1LL;
          v35 = v17;
          memmove(&v35, Src, v15);
          v18 = v35 + v43;
          v43 = v18;
          if ( v40 + v18 - v12 > *(_QWORD *)(v39 + 296) )
          {
            LODWORD(v50) = *(_DWORD *)(a2 + 44);
            v19 = *(_WORD *)(a2 + 42);
            HIWORD(v50) = 0;
            *(_QWORD *)(a4 + 80) |= 0x4000000uLL;
            v20 = (unsigned int)((_DWORD)v10 - i);
LABEL_40:
            WORD2(v50) = v19;
            LODWORD(v34) = *(unsigned __int16 *)(i + 14);
            LODWORD(v33) = *(_DWORD *)i;
            NtfsRepairLogAddMsg(a4, 27138LL, L"%x%x%x%I64x", v20, v33, v34, v50);
            return 0;
          }
          v21 = v18;
          v35 = v18;
          v22 = v40 - v37;
          NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v39 + 72), 0);
          do
          {
            v38 = 0LL;
            IsClearOrSet = NtfsRunIsClearOrSet(a1, v39, v21, v22, 1, (__int64)&v38);
            if ( IsClearOrSet == -1073741779 )
            {
              v37 += v38 - v21;
              v47 = v37;
              v35 = v38;
              v22 -= v38 - v21;
              v44 = v22;
              v24 = NtfsRunIsClearOrSet(a1, v39, v38, v22, 0, (__int64)&v38);
              if ( v24 == -1073741791 )
              {
                v25 = v38 - v35;
              }
              else
              {
                if ( v24 == -1073741738 )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, 0xC0000188, 0x2E19E3u);
                  NtfsRaiseStatusInternal(a1, -1073741432, 0, 0, 3021283LL);
                }
                if ( v24 < 0 )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 0x2E19E8u);
                  NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3021288LL);
                }
                v25 = v22;
              }
            }
            else
            {
              if ( IsClearOrSet < 0 )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 0x2E19F6u);
                NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3021302LL);
              }
              v22 = 0LL;
              v44 = 0LL;
              v25 = 0LL;
            }
            if ( v25 > 0 )
            {
              v41 = ++v51;
              if ( v51 > 0x80 )
              {
                v51 = 0;
                v41 = 0;
                *(_DWORD *)(a4 + 12) |= 1u;
                *(_QWORD *)(a3 + 112) |= 0x400uLL;
                NtfsRepairCheckpointCurrentTransaction(a1, a3, a4);
              }
              NtfsRepairVolumeBitmap(a1, &v35, v25);
              v42 += v25;
              v49 = v42;
              v37 += v25;
              v47 = v37;
              v35 += v25;
              v22 -= v25;
              v44 = v22;
            }
            v21 = v35;
          }
          while ( v22 > 0 );
          NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v39 + 72) + 184LL), 0);
          v9 = v40;
          v8 = v45;
        }
      }
      v27 = v42;
      if ( v42 )
      {
        v36 = 0;
        v28 = 0LL;
        v29 = *(unsigned __int8 *)(i + 9);
        *(_DWORD *)(a4 + 12) |= 1u;
        if ( (_BYTE)v29 )
        {
          v30 = v29;
          PoolWithTag = (__int16 *)ExAllocatePoolWithTag((POOL_TYPE)512, 2 * v29 + 2, 0x4846744Eu);
          v28 = PoolWithTag;
          if ( PoolWithTag )
          {
            memmove(PoolWithTag, (const void *)(i + *(unsigned __int16 *)(i + 10)), v30 * 2);
            v28[v30] = 0;
          }
        }
        v32 = &v36;
        if ( v28 )
          v32 = v28;
        *(_QWORD *)(a4 + 96) |= 0x10000000uLL;
        LODWORD(v34) = *(unsigned __int16 *)(i + 14);
        LODWORD(v33) = *(_DWORD *)i;
        NtfsRepairLogAddMsg(a4, 25012LL, L"%I64x%x%x%ls%I64x", *(_QWORD *)(a2 + 32), v33, v34, v32, v27);
        if ( v32 != &v36 )
          ExFreePoolWithTag(v32, 0);
      }
    }
  }
  return 1;
}
