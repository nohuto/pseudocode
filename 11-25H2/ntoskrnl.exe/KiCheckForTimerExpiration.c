/*
 * XREFs of KiCheckForTimerExpiration
 * Callers:
 *     KeAccumulateTicks
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 *     HalpDisableInterrupts
 *     HalpInterruptSendIpi
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiResetClockIntervalOneShot
 *     KiSetClockIntervalOneShot
 *     KiSetDpcRequestFlag
 */

void __fastcall KiCheckForTimerExpiration(_BYTE *a1, unsigned int a2)
{
  unsigned __int16 *v2; // r14
  _BYTE *v3; // rbx
  bool v4; // si
  __int64 v5; // r15
  _BYTE *v7; // rax
  _BYTE *v8; // r9
  __int64 v9; // r12
  __int64 v10; // r13
  bool v11; // r10
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // r15
  unsigned __int64 v14; // r12
  __int64 v15; // rax
  unsigned __int8 CurrentIrql; // r13
  int *v17; // rbx
  __int64 v18; // r11
  unsigned int v19; // edx
  int v20; // ecx
  unsigned int v21; // r8d
  unsigned __int64 v22; // rcx
  unsigned int v23; // eax
  bool v24; // al
  __int64 v25; // r8
  int v26; // edx
  bool v27; // r9
  __int16 v28; // cx
  unsigned int v29; // [rsp+30h] [rbp-78h]
  int v31; // [rsp+38h] [rbp-70h] BYREF
  __int128 v32; // [rsp+3Ch] [rbp-6Ch]
  __int128 v33; // [rsp+50h] [rbp-58h] BYREF
  _QWORD v34[2]; // [rsp+60h] [rbp-48h] BYREF

  v2 = (unsigned __int16 *)(a1 + 14524);
  v3 = a1 + 33;
  v4 = 0;
  v5 = 0LL;
  v33 = 0LL;
  if ( (a1[14524] & 8) == 0 )
  {
    if ( KiSerializeTimerExpiration )
    {
      if ( !*v3 )
      {
        goto LABEL_23;
      }
      v7 = *(_BYTE **)&KiProcessorBlock;
    }
    else
    {
      v7 = a1;
    }
    v8 = v7 + 16640;
    if ( v7 != (_BYTE *)-16640LL )
    {
      v9 = KiLastPseudoHrTimerExpiration;
      v10 = *((_QWORD *)v7 + 4192);
      v11 = *((_QWORD *)v7 + 4193) != KiLastNonHrTimerExpiration;
      if ( KiGlobalTimerResolutionRequests )
      {
        v11 = v10 != KiLastPseudoHrTimerExpiration;
      }
      if ( !v11 && v10 == KiLastPseudoHrTimerExpiration )
      {
        goto LABEL_10;
      }
      v17 = (int *)(v7 + 33552);
      v18 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart >> 18;
      v29 = -1;
      v19 = 0;
      while ( 1 )
      {
        v20 = *v17;
        if ( (unsigned int)(v18 - *v17) >= 0x100 )
        {
          LODWORD(v18) = v20 + 255;
        }
        v21 = v20 - 1;
        while ( 1 )
        {
          v22 = *(_QWORD *)&v8[32 * v5 + 536 + 32 * (unsigned __int8)++v21];
          if ( v19 != 1 || v11 )
          {
            break;
          }
          if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart >= v22 )
          {
            v23 = v29;
            if ( v29 >= v21 )
            {
              v23 = v21;
            }
            v29 = v23;
            if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart
               + (unsigned __int64)(unsigned int)KePseudoHrTimeIncrement > (unsigned int)KeNonHrTimeIncrement + v22 )
            {
              v21 = v23;
              v4 = 1;
              v11 = 1;
              KiLastNonHrTimerExpiration = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
              goto LABEL_48;
            }
          }
LABEL_46:
          if ( v21 == (_DWORD)v18 )
          {
            goto LABEL_47;
          }
        }
        if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart < v22 )
        {
          goto LABEL_46;
        }
        v4 = 1;
LABEL_47:
        if ( !v19 || v11 )
        {
LABEL_48:
          *(_DWORD *)&v8[4 * v19 + 16912] = v21;
        }
        ++v19;
        ++v17;
        v5 += 256LL;
        if ( v19 >= 2 )
        {
LABEL_10:
          v3 = a1 + 33;
          if ( a1[33] )
          {
            if ( !v11
              && v10 != v9
              && *(_QWORD *)&SharedUserData.InterruptTime.LowPart >= (unsigned __int64)qword_140F236B0
              && *(_QWORD *)&SharedUserData.InterruptTime.LowPart
               + (unsigned __int64)(unsigned int)KePseudoHrTimeIncrement > (unsigned __int64)(unsigned int)KeNonHrTimeIncrement
                                                                         + qword_140F236B0 )
            {
              KiLastNonHrTimerExpiration = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
              goto LABEL_21;
            }
            v3 = a1 + 33;
            if ( !v4 )
            {
              if ( v11 )
              {
                v4 = (unsigned __int64)KiNextTimer2DueTime <= *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
LABEL_22:
                v3 = a1 + 33;
              }
              else
              {
                if ( v10 != v9 && (unsigned __int64)qword_140F23698 <= *(_QWORD *)&SharedUserData.InterruptTime.LowPart )
                {
                  goto LABEL_21;
                }
                v3 = a1 + 33;
                v12 = qword_140F23668;
                if ( qword_140F23680 < (unsigned __int64)qword_140F23668 )
                {
                  v12 = qword_140F23680;
                }
                if ( v12 <= *(_QWORD *)&SharedUserData.InterruptTime.LowPart )
                {
LABEL_21:
                  v4 = 1;
                  goto LABEL_22;
                }
              }
            }
          }
          break;
        }
      }
    }
  }
LABEL_23:
  if ( !*v3 )
  {
LABEL_24:
    if ( !v4 )
    {
      goto LABEL_25;
    }
    goto LABEL_59;
  }
  v13 = qword_140F23668;
  v14 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart + KeMaximumIncrement;
  if ( qword_140F23680 < (unsigned __int64)qword_140F23668 )
  {
    v13 = qword_140F23680;
  }
  if ( v13 > *(_QWORD *)&SharedUserData.InterruptTime.LowPart )
  {
    v15 = KiClockOwnerOneShotRequest;
    if ( !KiClockOwnerOneShotRequest )
    {
      v15 = -1LL;
    }
    if ( v15 != v13 )
    {
      CurrentIrql = KeGetCurrentIrql();
      __writecr8(0xFuLL);
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
      }
      if ( v14 <= v13 )
      {
        KiResetClockIntervalOneShot();
      }
      else
      {
        KiSetClockIntervalOneShot(v13, *(ULONGLONG *)&SharedUserData.InterruptTime.LowPart);
      }
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
    }
    goto LABEL_24;
  }
LABEL_59:
  if ( (KiSetDpcRequestFlag(v2, 8) & 0xA9) == 0 )
  {
    if ( a1[32] )
    {
      a1[6] = 1;
    }
    else
    {
      v32 = 0LL;
      if ( KiAmdTprLowerInterruptDelayDynamicWorkaround )
      {
        v24 = HalpDisableInterrupts();
        v26 = *(_DWORD *)(v25 + 168);
        v27 = v24;
        *(_DWORD *)(v25 + 168) = v26 | 4;
        if ( !v26 )
        {
          __writemsr(0xC0010015, __readmsr(0xC0010015) | 0x100000000LL);
        }
        if ( v27 )
        {
          _enable();
        }
      }
      v31 = 5;
      HalpInterruptSendIpi(&v31, 0x2Fu);
    }
  }
LABEL_25:
  if ( (DWORD2(PerfGlobalGroupMask[0]) & 0x40000) != 0 && KeGetCurrentIrql() == 13 )
  {
    *(_QWORD *)&v33 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    v28 = 0;
    WORD4(v33) = 0;
    if ( *v3 )
    {
      v28 = 1;
      WORD4(v33) = 1;
    }
    if ( (*(_BYTE *)v2 & 8) != 0 )
    {
      v28 |= 8u;
      WORD4(v33) = v28;
    }
    if ( a2 <= 1 )
    {
      WORD4(v33) = v28 | 0x10;
    }
    v34[1] = 16LL;
    v34[0] = &v33;
    EtwTraceKernelEvent((int)v34, 1, 0x40040000u, 3919, 5245442);
  }
}
