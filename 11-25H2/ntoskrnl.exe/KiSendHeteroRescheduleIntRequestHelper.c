/*
 * XREFs of KiSendHeteroRescheduleIntRequestHelper
 * Callers:
 *     KiSendHeteroRescheduleIntRequest
 * Callees:
 *     KeAddGroupAffinityEx
 *     KeAddProcessorAffinityEx
 *     KeWakeAddressAll
 *     KeYieldProcessorEx
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiCheckPreferredHeteroProcessor
 *     KiFlushSoftwareInterruptBatch
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiReleaseThreadStateLock
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 */

char __fastcall KiSendHeteroRescheduleIntRequestHelper(unsigned __int64 a1, _QWORD *a2, _QWORD *a3, __int64 a4)
{
  _QWORD *v4; // rbx
  _QWORD *v5; // r15
  __int64 v6; // r14
  unsigned __int64 v7; // rdx
  unsigned int v8; // edi
  __int64 v9; // r12
  char v10; // r13
  unsigned __int64 v11; // rcx
  __int64 v12; // rsi
  __int64 v13; // rdi
  __int64 v14; // rbx
  unsigned int v15; // ecx
  struct _KPRCB *v16; // rdi
  volatile __int64 *v17; // r15
  unsigned __int64 v18; // rcx
  char v19; // al
  __int64 v20; // rsi
  __int64 v21; // rsi
  __int64 v22; // rsi
  __int64 v23; // rax
  _QWORD *v24; // rdx
  __int64 v25; // rax
  unsigned __int8 v26; // dl
  unsigned int v27; // eax
  char v28; // al
  unsigned int v29; // edx
  unsigned __int16 *v30; // rsi
  char v32; // [rsp+30h] [rbp-38h]
  int v33; // [rsp+34h] [rbp-34h]
  unsigned int v34; // [rsp+38h] [rbp-30h]
  int v35; // [rsp+3Ch] [rbp-2Ch] BYREF
  __int64 v36; // [rsp+40h] [rbp-28h] BYREF
  _OWORD v37[2]; // [rsp+48h] [rbp-20h] BYREF
  __int64 v38; // [rsp+B0h] [rbp+48h]

  v33 = -1;
  v34 = 0;
  v36 = 0LL;
  v4 = a3;
  v5 = a2;
  v6 = a4;
  v7 = a1;
  v8 = 0;
  v9 = 0LL;
  v10 = 0;
  v37[0] = 0LL;
  if ( a1 )
  {
    while ( 1 )
    {
      _BitScanForward64(&v11, v7);
      v32 = v11;
      v38 = v7 ^ (1LL << v11);
      v12 = *((unsigned int *)qword_140F23608 + 64 * *(unsigned __int8 *)(v6 + 208) + (int)v11);
      v13 = *((_QWORD *)&KiProcessorBlock + v12);
      KiAcquirePrcbLocksForIsolationUnit((struct _KPRCB *)v13, 0, (unsigned __int64 *)&v36);
      v14 = *(_QWORD *)(v13 + 8);
      if ( (*(_BYTE *)(v13 + 35) & 1) == 0 || *(_QWORD *)(v13 + 16) )
      {
        goto LABEL_65;
      }
      if ( *(_BYTE *)(v13 + 14521) )
      {
        goto LABEL_64;
      }
      v15 = *(_DWORD *)(v14 + 80);
      if ( v15 <= *(_DWORD *)(v14 + 84) )
      {
        v15 = *(_DWORD *)(v14 + 84);
      }
      if ( v15 < KiDynamicHeteroCpuPolicyExpectedCycles
        || !(unsigned int)KiCheckPreferredHeteroProcessor(*(_QWORD *)(v13 + 8), (struct _KPRCB *)v13, 0) )
      {
        goto LABEL_64;
      }
      if ( v5 )
      {
        if ( (*(_DWORD *)(v14 + 120) & 0x1000) == 0 )
        {
          v9 |= 1LL << v32;
          if ( v33 == -1 || *(char *)(v14 + 195) > v33 )
          {
            v10 = 1;
            v33 = *(char *)(v14 + 195);
            v34 = v12;
          }
        }
        goto LABEL_64;
      }
      _InterlockedIncrement16((volatile signed __int16 *)(v14 + 868));
      KiReleasePrcbLocksForIsolationUnit(&v36);
      v35 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v14 + 64), 0LL) )
      {
        do
        {
          KeYieldProcessorEx(&v35);
        }
        while ( *(_QWORD *)(v14 + 64) );
      }
      v6 = a4;
      while ( 1 )
      {
        while ( 1 )
        {
          while ( 1 )
          {
            v16 = 0LL;
            v17 = 0LL;
            if ( *(_BYTE *)(v14 + 388) == 1 )
            {
              break;
            }
            if ( *(_BYTE *)(v14 + 388) == 2 )
            {
LABEL_21:
              v20 = *(unsigned int *)(v14 + 536);
              if ( (int)v20 >= 0 )
              {
                v16 = (struct _KPRCB *)*((_QWORD *)&KiProcessorBlock + v20);
                KiAcquirePrcbLocksForIsolationUnit(v16, 0, (unsigned __int64 *)&v36);
                if ( (_KTHREAD *)v14 == v16->CurrentThread )
                {
                  goto LABEL_45;
                }
                if ( *(_BYTE *)(v14 + 388) == 2 && *(_DWORD *)(v14 + 536) == (_DWORD)v20 )
                {
                  __fastfail(0x4Au);
                }
                goto LABEL_43;
              }
            }
            else
            {
              v18 = (unsigned int)*(unsigned __int8 *)(v14 + 388) - 3;
              if ( *(_BYTE *)(v14 + 388) != 3 )
              {
                if ( *(_BYTE *)(v14 + 388) != 5 )
                {
                  goto LABEL_45;
                }
                v19 = *(_BYTE *)(v14 + 112) & 7;
                if ( v19 == 1 || (unsigned __int8)(v19 - 3) <= 3u )
                {
                  goto LABEL_45;
                }
                goto LABEL_21;
              }
              v21 = *(unsigned int *)(v14 + 536);
              if ( (int)v21 >= 0 )
              {
                v16 = (struct _KPRCB *)*((_QWORD *)&KiProcessorBlock + v21);
                KiAcquirePrcbLocksForIsolationUnit(v16, 0, (unsigned __int64 *)&v36);
                if ( (_KTHREAD *)v14 == v16->NextThread )
                {
                  goto LABEL_45;
                }
                if ( *(_BYTE *)(v14 + 388) == 3 && *(_DWORD *)(v14 + 536) == (_DWORD)v21 )
                {
                  __fastfail(0x1Eu);
                }
                goto LABEL_43;
              }
            }
          }
          v22 = *(unsigned int *)(v14 + 536);
          v18 = (unsigned __int64)&KiProcessorBlock;
          if ( (int)v22 < 0 )
          {
            break;
          }
          v16 = (struct _KPRCB *)*((_QWORD *)&KiProcessorBlock + v22);
          KiAcquirePrcbLocksForIsolationUnit(v16, 0, (unsigned __int64 *)&v36);
          if ( *(_BYTE *)(v14 + 388) == 1 && *(_DWORD *)(v14 + 536) == (_DWORD)v22 )
          {
            goto LABEL_45;
          }
LABEL_43:
          KiReleasePrcbLocksForIsolationUnit(&v36);
        }
        v23 = (unsigned int)v22;
        LODWORD(v23) = v22 & 0x7FFFFFFF;
        v17 = *(volatile __int64 **)(*((_QWORD *)&KiProcessorBlock + v23) + 36424LL);
        *(_QWORD *)&v37[0] = 0LL;
        *((_QWORD *)&v37[0] + 1) = v17;
        v24 = (_QWORD *)_InterlockedExchange64(v17, (__int64)v37);
        if ( v24 )
        {
          KxWaitForLockOwnerShip((__int64)v37, v24);
        }
        if ( *(_BYTE *)(v14 + 388) == 1 && *(_DWORD *)(v14 + 536) == (_DWORD)v22 )
        {
          break;
        }
        _m_prefetchw(v37);
        v25 = *(_QWORD *)&v37[0];
        if ( *(_QWORD *)&v37[0] )
        {
LABEL_39:
          *(_QWORD *)&v37[0] = 0LL;
          v26 = BYTE8(v37[0]);
          if ( ((v26 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v25 + 8), *((__int64 *)&v37[0] + 1))) & 4) != 0 )
          {
            KeWakeAddressAll(v25 + 8);
          }
        }
        else if ( (_OWORD *)_InterlockedCompareExchange64(
                              *((volatile signed __int64 **)&v37[0] + 1),
                              0LL,
                              (signed __int64)v37) != v37 )
        {
          v25 = KxWaitForLockChainValid((__int64 *)v37);
          goto LABEL_39;
        }
      }
      v16 = 0LL;
LABEL_45:
      _InterlockedAdd16((volatile signed __int16 *)(v14 + 868), 0xFFFFu);
      if ( *(_BYTE *)(v14 + 388) == 2 && !v16->QuantumEnd )
      {
        v18 = *(unsigned int *)(v14 + 80);
        v27 = *(_DWORD *)(v14 + 84);
        if ( (unsigned int)v18 <= v27 )
        {
          v18 = v27;
        }
        if ( (unsigned int)v18 >= KiDynamicHeteroCpuPolicyExpectedCycles
          && (unsigned int)KiCheckPreferredHeteroProcessor(v14, v16, 0) )
        {
          v16->QuantumEnd = 1;
          v28 = *(_BYTE *)(a4 + 13785);
          if ( !v28 )
          {
            *(_BYTE *)(a4 + 13785) = 1;
            *(_DWORD *)(a4 + 13788) = v16->Number;
            goto LABEL_58;
          }
          if ( v28 == 1 )
          {
            v29 = *(_DWORD *)(a4 + 13788);
            if ( v29 != v16->Number )
            {
              v30 = (unsigned __int16 *)(a4 + 13792);
              *(_BYTE *)(a4 + 13785) = 2;
              KeAddProcessorAffinityEx((unsigned __int16 *)(a4 + 13792), v29);
              goto LABEL_57;
            }
          }
          else
          {
            v30 = (unsigned __int16 *)(a4 + 13792);
LABEL_57:
            KeAddGroupAffinityEx(v30, v16->Group, v16->GroupSetMember);
          }
LABEL_58:
          v10 = 1;
        }
      }
      KiReleaseThreadStateLock(v18, (__int64)v16, &v36, (__int64)v17, (volatile signed __int64 **)v37);
      v5 = a2;
      *(_QWORD *)(v14 + 64) = 0LL;
LABEL_64:
      if ( v36 )
      {
LABEL_65:
        KiReleasePrcbLocksForIsolationUnit(&v36);
      }
      v7 = v38;
      if ( !v38 )
      {
        v4 = a3;
        v8 = v34;
        break;
      }
    }
  }
  KiFlushSoftwareInterruptBatch((_KSOFTWARE_INTERRUPT_BATCH *)(v6 + 13784));
  if ( v5 )
  {
    *v5 = v9;
  }
  if ( v4 )
  {
    *v4 = *((_QWORD *)&KiProcessorBlock + v8);
  }
  return v10;
}
