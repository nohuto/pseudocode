/*
 * XREFs of MiMakeSystemCacheRangeValid
 * Callers:
 *     MmCheckCachedPageStates
 * Callees:
 *     __security_check_cookie
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     memset_0
 *     MiAllocateWsle
 *     MiDecrementShareCountEx
 *     MiEmptyDeferredWorkingSetEntries
 *     MiGetContainingPageTable
 *     MiGetMultiplexedVm
 *     MiLockWorkingSetOptimal
 *     MiReferenceControlAreaFileWithTag
 *     MiStartingOffset
 *     MiUnlockFaultPageTable
 *     MiUnlockWorkingSetShared
 *     MiWriteValidPteNewProtection
 *     ObFastDereferenceObjectDeferDelete
 *     PfSnLogPageFault
 */

void __fastcall MiMakeSystemCacheRangeValid(unsigned __int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rbx
  __int64 v6; // r13
  __int64 v7; // r15
  unsigned int v8; // esi
  __int64 MultiplexedVm; // rax
  __int64 v10; // r11
  __int64 v11; // r10
  __int64 v12; // r14
  __int64 v13; // rsi
  __int64 v14; // rsi
  __int64 v15; // rdi
  _QWORD *v16; // rbx
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rdi
  __int64 v19; // r12
  ULONG_PTR v20; // rbx
  char v21; // cl
  _QWORD *v22; // rsi
  __int64 v23; // rdi
  int v24; // edx
  int v25; // eax
  __int64 v26; // rdx
  __int64 v27; // rbx
  unsigned int v28; // edi
  unsigned __int64 v29; // rbx
  unsigned int v30; // edi
  unsigned __int8 v31[4]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v32; // [rsp+44h] [rbp-BCh]
  __int128 v33; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v34; // [rsp+58h] [rbp-A8h]
  __int64 v35; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v36; // [rsp+68h] [rbp-98h]
  __int64 ContainingPageTable; // [rsp+70h] [rbp-90h]
  _QWORD v38[16]; // [rsp+80h] [rbp-80h]
  _QWORD v39[16]; // [rsp+100h] [rbp+0h] BYREF

  v3 = a3;
  v31[0] = 0;
  v33 = 0LL;
  memset_0(v39, 0, sizeof(v39));
  v6 = 0LL;
  v32 = 0;
  v38[0] = 0LL;
  v7 = 0LL;
  v8 = 0;
  MiLockWorkingSetOptimal((__int64)&unk_140E3D800, a1, v31);
  ContainingPageTable = MiGetContainingPageTable(a1);
  MultiplexedVm = MiGetMultiplexedVm(0LL, (__int64)(a1 << 25) >> 16);
  BYTE13(v33) |= 8u;
  v10 = MultiplexedVm;
  BYTE12(v33) = v31[0];
  v35 = MultiplexedVm;
  *(_QWORD *)&v33 = MultiplexedVm;
  v34 = v11;
  if ( !(_DWORD)v3 )
  {
    goto LABEL_2;
  }
  v18 = a2 - a1;
  v36 = v18;
  v19 = v3;
  do
  {
    v20 = *(_QWORD *)(a1 + v18);
    if ( !v20 )
    {
      goto LABEL_31;
    }
    if ( (v20 & 1) != 0 )
    {
      if ( (*(_QWORD *)a1 & 1) == 0 )
      {
        v21 = BYTE13(v33);
        v22 = (_QWORD *)(48 * ((v20 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL);
        v23 = v22[2];
        if ( (BYTE13(v33) & 8) == 0 || (BYTE13(v33) & 1) != 0 || (BYTE13(v33) & 4) != 0 )
        {
          v24 = 0;
          goto LABEL_24;
        }
        if ( !WORD5(v33) )
        {
          goto LABEL_43;
        }
        if ( WORD5(v33) + WORD4(v33) == (((unsigned int)a1 >> 3) & 0x1FF) )
        {
          v21 = BYTE13(v33);
          if ( (__int64)v22[5] < 0 )
          {
            if ( (BYTE13(v33) & 2) == 0 )
            {
LABEL_21:
              if ( WORD5(v33) )
              {
                ++WORD5(v33);
LABEL_23:
                v24 = 4;
LABEL_24:
                v25 = v24 | 0x10;
                if ( (v21 & 1) == 0 )
                {
                  v25 = v24;
                }
                MiAllocateWsle(v10, a1, (ULONG_PTR)v22, 0, v20, v25, 0LL);
                if ( (v23 & 0x400) != 0 && PfSnNumActiveTraces )
                {
                  v26 = v32;
                  v39[v32] = v22[1] | 0x8000000000000000uLL;
                  v38[v26] = v23;
                  v32 = v26 + 1;
                }
                ++v7;
                goto LABEL_30;
              }
LABEL_43:
              WORD5(v33) = 1;
              WORD4(v33) = ((unsigned int)a1 >> 3) & 0x1FF;
              if ( (__int64)v22[5] >= 0 )
              {
                v21 = BYTE13(v33) | 2;
              }
              else
              {
                v21 = BYTE13(v33) & 0xFD;
              }
              BYTE13(v33) = v21;
              goto LABEL_23;
            }
          }
          else if ( (BYTE13(v33) & 2) != 0 )
          {
            goto LABEL_21;
          }
        }
        MiEmptyDeferredWorkingSetEntries((__int64)&v33);
        v10 = v35;
        v21 = BYTE13(v33);
        goto LABEL_21;
      }
    }
    else
    {
      MiWriteValidPteNewProtection(a1 + v18, v20 | 1);
    }
    v29 = 48 * ((*(_QWORD *)(a1 + v18) >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
    v30 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v29 + 24), 0x3FuLL) )
    {
      do
      {
        if ( (++v30 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v30);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)(v29 + 24) < 0 );
    }
    MiDecrementShareCountEx(v29, 0LL);
    _InterlockedAnd64((volatile signed __int64 *)(v29 + 24), 0x7FFFFFFFFFFFFFFFuLL);
LABEL_30:
    v10 = v35;
    v18 = v36;
LABEL_31:
    a1 += 8LL;
    --v19;
  }
  while ( v19 );
  if ( v7 )
  {
    v27 = 48 * ContainingPageTable - 0x220000000000LL;
    v28 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v27 + 24), 0x3FuLL) )
    {
      do
      {
        if ( (++v28 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v28);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)(v27 + 24) < 0 );
    }
    *(_QWORD *)(v27 + 24) = (*(_QWORD *)(v27 + 24) + v7) ^ (*(_QWORD *)(v27 + 24) ^ (*(_QWORD *)(v27 + 24) + v7)) & 0xC000000000000000uLL;
    _InterlockedAnd64((volatile signed __int64 *)(v27 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  v8 = v32;
LABEL_2:
  MiUnlockFaultPageTable((__int64)&v33);
  MiUnlockWorkingSetShared(v35, v31[0]);
  if ( v8 )
  {
    v12 = v8;
    do
    {
      v13 = v38[v6];
      if ( qword_140E2DE00 )
      {
        if ( (v13 & 0x10) == 0 )
        {
          v13 &= ~qword_140E2DE00;
        }
      }
      v14 = v13 >> 16;
      v15 = *(_QWORD *)v14;
      v16 = (_QWORD *)MiReferenceControlAreaFileWithTag(*(_QWORD *)v14, 0x63536D4Du, 0);
      v17 = MiStartingOffset(v14, v39[v6], 0xFFFFFFFF);
      PfSnLogPageFault(v16, v17, 4);
      ObFastDereferenceObjectDeferDelete((signed __int64 *)(v15 + 64), (ULONG_PTR)v16, 1666411853LL);
      ++v6;
      --v12;
    }
    while ( v12 );
  }
}
