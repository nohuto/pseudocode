/*
 * XREFs of KiSendHeteroRescheduleIntRequestHelper
 * Callers:
 *     KiSendHeteroRescheduleIntRequest
 * Callees:
 *     Feature_HeteroRescheduleFixes__private_IsEnabledNoReportingNoInline
 *     HvlNotifyLongSpinWait
 *     KeAddGroupAffinityEx
 *     KeAddProcessorAffinityEx
 *     KeWakeAddressAll
 *     KeYieldProcessorEx
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiCheckPreferredHeteroProcessor
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiFlushSoftwareInterruptBatch
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiReleaseThreadStateLock
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 */

char __fastcall KiSendHeteroRescheduleIntRequestHelper(unsigned __int64 a1, _QWORD *a2, _QWORD *a3, __int64 a4)
{
  _QWORD *v5; // rbx
  _QWORD *v6; // r14
  unsigned __int64 v7; // r10
  __int64 v8; // r13
  char v9; // r12
  unsigned __int64 v10; // rcx
  __int64 v11; // rsi
  __int64 v12; // rdi
  unsigned int v13; // ebx
  __int64 v14; // rbx
  unsigned int v15; // ecx
  unsigned __int64 *v16; // r9
  unsigned __int64 v17; // r8
  int v18; // edx
  unsigned __int64 *v20; // r9
  unsigned __int64 v21; // r8
  int v22; // edx
  unsigned int v23; // edi
  struct _KPRCB *v24; // rdi
  volatile __int64 *v25; // r14
  __int64 v26; // rsi
  char v27; // al
  bool v28; // zf
  unsigned __int64 v29; // rcx
  char v30; // al
  unsigned int v31; // eax
  char v32; // al
  unsigned int v33; // eax
  __int64 v34; // rsi
  unsigned int v35; // edx
  unsigned __int16 *v36; // rsi
  __int64 v37; // rsi
  __int64 v38; // rax
  _QWORD *v39; // rdx
  __int64 v40; // rax
  unsigned __int8 v41; // dl
  char v42; // [rsp+30h] [rbp-40h]
  int v43; // [rsp+34h] [rbp-3Ch]
  int v44; // [rsp+38h] [rbp-38h]
  int v45; // [rsp+3Ch] [rbp-34h] BYREF
  unsigned __int64 v46; // [rsp+40h] [rbp-30h] BYREF
  unsigned __int64 v47; // [rsp+48h] [rbp-28h] BYREF
  unsigned __int64 v48; // [rsp+50h] [rbp-20h] BYREF
  __int128 v49; // [rsp+58h] [rbp-18h] BYREF
  __int64 v50; // [rsp+B0h] [rbp+40h]

  v43 = -1;
  v44 = 0;
  v5 = a3;
  v6 = a2;
  v7 = a1;
  v8 = 0LL;
  v9 = 0;
  v49 = 0LL;
  if ( a1 )
  {
    while ( 1 )
    {
      _BitScanForward64(&v10, v7);
      v42 = v10;
      v50 = v7 ^ (1LL << v10);
      v11 = *((unsigned int *)qword_140F23818 + 64 * *(unsigned __int8 *)(a4 + 208) + (int)v10);
      v12 = KiProcessorBlock[v11];
      v46 = v12 & 0xFFFFFFFFFFFFFFFEuLL;
      v13 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v12 + 48), 0LL) )
      {
        do
        {
          if ( (++v13 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v13);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(_QWORD *)(v12 + 48) );
      }
      v6 = a2;
      v14 = *(_QWORD *)(v12 + 8);
      if ( (*(_BYTE *)(v12 + 35) & 1) == 0 || *(_QWORD *)(v12 + 16) )
      {
        v20 = 0LL;
        v21 = v46 & 0xFFFFFFFFFFFFFFFEuLL;
        v22 = 0;
        v48 = v46 & 0xFFFFFFFFFFFFFFFEuLL;
        if ( (v46 & 1) != 0 )
        {
          if ( (v46 & 1) == 1 )
          {
            v20 = (unsigned __int64 *)(*(_QWORD *)(v21 + 36440) + 8LL);
            v22 = **(unsigned __int8 **)(v21 + 36440);
          }
          if ( !v22 )
          {
            goto LABEL_21;
          }
        }
        else
        {
          v20 = &v48;
          v22 = 1;
        }
        do
        {
          _InterlockedAnd64((volatile signed __int64 *)(v20[--v22] + 48), 0LL);
        }
        while ( v22 );
        goto LABEL_21;
      }
      if ( *(_BYTE *)(v12 + 14521) )
      {
        goto LABEL_15;
      }
      v15 = *(_DWORD *)(v14 + 80);
      if ( v15 <= *(_DWORD *)(v14 + 84) )
      {
        v15 = *(_DWORD *)(v14 + 84);
      }
      if ( v15 < KiDynamicHeteroCpuPolicyExpectedCycles
        || !(unsigned int)KiCheckPreferredHeteroProcessor(*(_QWORD *)(v12 + 8), (struct _KPRCB *)v12, 0) )
      {
        goto LABEL_15;
      }
      if ( a2 )
      {
        if ( (*(_DWORD *)(v14 + 120) & 0x1000) == 0 )
        {
          v8 |= 1LL << v42;
          if ( v43 == -1 || *(char *)(v14 + 195) > v43 )
          {
            v43 = *(char *)(v14 + 195);
            v9 = 1;
            v44 = v11;
          }
        }
        goto LABEL_15;
      }
      _InterlockedAdd16((volatile signed __int16 *)(v14 + 868), 1u);
      KiReleasePrcbLocksForIsolationUnit((__int64 *)&v46);
      v23 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v14 + 64), 0LL) )
      {
        do
        {
          if ( (++v23 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v23);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(_QWORD *)(v14 + 64) );
      }
      while ( 1 )
      {
        while ( 1 )
        {
          while ( 1 )
          {
            v24 = 0LL;
            v25 = 0LL;
            if ( *(_BYTE *)(v14 + 388) == 1 )
            {
              break;
            }
            switch ( *(_BYTE *)(v14 + 388) )
            {
              case 2:
LABEL_82:
                v34 = *(unsigned int *)(v14 + 536);
                if ( (int)v34 >= 0 )
                {
                  v24 = (struct _KPRCB *)KiProcessorBlock[v34];
                  KiAcquirePrcbLocksForIsolationUnit(v24, 0, &v46);
                  if ( (_KTHREAD *)v14 == v24->CurrentThread )
                  {
                    goto LABEL_59;
                  }
                  if ( *(_BYTE *)(v14 + 388) == 2 && *(_DWORD *)(v14 + 536) == (_DWORD)v34 )
                  {
                    __fastfail(0x4Au);
                  }
                  goto LABEL_48;
                }
                break;
              case 3:
                v26 = *(unsigned int *)(v14 + 536);
                if ( (int)v26 >= 0 )
                {
                  v24 = (struct _KPRCB *)KiProcessorBlock[v26];
                  KiAcquirePrcbLocksForIsolationUnit(v24, 0, &v46);
                  if ( (_KTHREAD *)v14 == v24->NextThread )
                  {
                    goto LABEL_59;
                  }
                  if ( *(_BYTE *)(v14 + 388) == 3 && *(_DWORD *)(v14 + 536) == (_DWORD)v26 )
                  {
                    __fastfail(0x1Eu);
                  }
                  goto LABEL_48;
                }
                break;
              case 5:
                v27 = *(_BYTE *)(v14 + 112) & 7;
                if ( v27 == 1 || (unsigned __int8)(v27 - 3) <= 3u )
                {
                  goto LABEL_59;
                }
                goto LABEL_82;
              default:
                goto LABEL_59;
            }
          }
          v37 = *(unsigned int *)(v14 + 536);
          if ( (int)v37 < 0 )
          {
            break;
          }
          v24 = (struct _KPRCB *)KiProcessorBlock[v37];
          KiAcquirePrcbLocksForIsolationUnit(v24, 0, &v46);
          if ( *(_BYTE *)(v14 + 388) == 1 && *(_DWORD *)(v14 + 536) == (_DWORD)v37 )
          {
            goto LABEL_59;
          }
LABEL_48:
          KiReleasePrcbLocksForIsolationUnit((__int64 *)&v46);
        }
        v38 = (unsigned int)v37;
        LODWORD(v38) = v37 & 0x7FFFFFFF;
        v25 = *(volatile __int64 **)(KiProcessorBlock[v38] + 36424);
        if ( (KiVelocityFlags & 0x200000) != 0 )
        {
          *(_QWORD *)&v49 = 0LL;
          *((_QWORD *)&v49 + 1) = v25;
          v39 = (_QWORD *)_InterlockedExchange64(v25, (__int64)&v49);
          if ( v39 )
          {
            KxWaitForLockOwnerShip((__int64)&v49, v39);
          }
        }
        else
        {
          v45 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)v25, 0LL) )
          {
            do
            {
              KeYieldProcessorEx(&v45);
            }
            while ( *v25 );
          }
        }
        if ( *(_BYTE *)(v14 + 388) == 1 && *(_DWORD *)(v14 + 536) == (_DWORD)v37 )
        {
          break;
        }
        if ( (KiVelocityFlags & 0x200000) != 0 )
        {
          _m_prefetchw(&v49);
          v40 = v49;
          if ( (_QWORD)v49 )
          {
LABEL_107:
            *(_QWORD *)&v49 = 0LL;
            v41 = BYTE8(v49);
            if ( ((v41 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v40 + 8), *((__int64 *)&v49 + 1))) & 4) != 0 )
            {
              KeWakeAddressAll(v40 + 8);
            }
          }
          else if ( (__int128 *)_InterlockedCompareExchange64(
                                  *((volatile signed __int64 **)&v49 + 1),
                                  0LL,
                                  (signed __int64)&v49) != &v49 )
          {
            v40 = KxWaitForLockChainValid((__int64 *)&v49);
            goto LABEL_107;
          }
        }
        else
        {
          _InterlockedAnd64(v25, 0LL);
        }
      }
      v24 = 0LL;
LABEL_59:
      _InterlockedAdd16((volatile signed __int16 *)(v14 + 868), 0xFFFFu);
      v28 = (unsigned int)Feature_HeteroRescheduleFixes__private_IsEnabledNoReportingNoInline() == 0;
      v30 = *(_BYTE *)(v14 + 388);
      if ( v28 )
      {
        if ( v30 == 2 && !v24->QuantumEnd )
        {
          v29 = *(unsigned int *)(v14 + 80);
          v31 = *(_DWORD *)(v14 + 84);
          if ( (unsigned int)v29 <= v31 )
          {
            v29 = v31;
          }
          if ( (unsigned int)v29 >= KiDynamicHeteroCpuPolicyExpectedCycles
            && (unsigned int)KiCheckPreferredHeteroProcessor(v14, v24, 0)
            && !_interlockedbittestandset((volatile signed __int32 *)(v14 + 120), 0xCu) )
          {
            goto LABEL_67;
          }
        }
      }
      else if ( v30 == 2 && !v24->QuantumEnd )
      {
        v29 = *(unsigned int *)(v14 + 80);
        v33 = *(_DWORD *)(v14 + 84);
        if ( (unsigned int)v29 <= v33 )
        {
          v29 = v33;
        }
        if ( (unsigned int)v29 >= KiDynamicHeteroCpuPolicyExpectedCycles
          && (unsigned int)KiCheckPreferredHeteroProcessor(v14, v24, 0) )
        {
LABEL_67:
          v9 = 1;
          v24->QuantumEnd = 1;
          v32 = *(_BYTE *)(a4 + 13785);
          if ( !v32 )
          {
            *(_BYTE *)(a4 + 13785) = 1;
            *(_DWORD *)(a4 + 13788) = v24->Number;
            goto LABEL_69;
          }
          if ( v32 == 1 )
          {
            v35 = *(_DWORD *)(a4 + 13788);
            if ( v35 == v24->Number )
            {
              goto LABEL_69;
            }
            v36 = (unsigned __int16 *)(a4 + 13792);
            *(_BYTE *)(a4 + 13785) = 2;
            KeAddProcessorAffinityEx((unsigned __int16 *)(a4 + 13792), v35);
          }
          else
          {
            v36 = (unsigned __int16 *)(a4 + 13792);
          }
          KeAddGroupAffinityEx(v36, v24->Group, v24->GroupSetMember);
        }
      }
LABEL_69:
      KiReleaseThreadStateLock(v29, (__int64)v24, (__int64 *)&v46, v25, (volatile signed __int64 **)&v49);
      v6 = a2;
      *(_QWORD *)(v14 + 64) = 0LL;
LABEL_15:
      if ( v46 )
      {
        v16 = 0LL;
        v17 = v46 & 0xFFFFFFFFFFFFFFFEuLL;
        v18 = 0;
        v47 = v46 & 0xFFFFFFFFFFFFFFFEuLL;
        if ( (v46 & 1) == 0 )
        {
          v16 = &v47;
          v18 = 1;
          goto LABEL_20;
        }
        if ( (v46 & 1) == 1 )
        {
          v16 = (unsigned __int64 *)(*(_QWORD *)(v17 + 36440) + 8LL);
          v18 = **(unsigned __int8 **)(v17 + 36440);
        }
        while ( v18 )
        {
LABEL_20:
          _InterlockedAnd64((volatile signed __int64 *)(v16[--v18] + 48), 0LL);
        }
      }
LABEL_21:
      v7 = v50;
      if ( !v50 )
      {
        v5 = a3;
        break;
      }
    }
  }
  KiFlushSoftwareInterruptBatch((_KSOFTWARE_INTERRUPT_BATCH *)(a4 + 13784));
  if ( v6 )
  {
    *v6 = v8;
  }
  if ( v5 )
  {
    *v5 = KiProcessorBlock[v44];
  }
  return v9;
}
