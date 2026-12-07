/*
 * XREFs of KiIpiProcessRequests
 * Callers:
 *     KiIpiInterruptSubDispatch
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     EtwpGetHostPerfCounter
 *     KeQueryPerformanceCounter
 *     KiIpiGenericCallTarget
 *     KiIpiUpdateThreadTag
 *     KiSetUserTbFlushPending
 *     PerfInfoLogIpiReceive
 *     RtlGetSystemTimePrecise
 */

char __fastcall KiIpiProcessRequests(_KTRAP_FRAME *a1)
{
  struct _KPRCB *CurrentPrcb; // rdi
  char *v3; // rsi
  __int64 v4; // rax
  char *v5; // r14
  __int64 v6; // r15
  __int64 v7; // rbp
  int v8; // ebx
  unsigned int v9; // eax
  bool i; // zf
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rax
  int v15; // ebx
  __int64 v16; // rax
  int v17; // edx
  void **v18; // r14
  int v19; // r12d
  unsigned __int64 v20; // rbp
  __int64 v22; // r13
  unsigned __int64 v23; // r15
  volatile signed __int32 *SchedulerAssist; // rax
  unsigned __int64 v26; // rcx
  unsigned __int64 v27; // rax
  __int64 (__fastcall *v28)(__int64, __int64, unsigned int *); // rax
  volatile signed __int32 *v29; // r9
  unsigned int *v30; // r8
  __int64 v31; // rdx
  unsigned __int64 v32; // rax
  __int64 v33; // rax
  void *v34; // rbp
  char v36; // [rsp+30h] [rbp-B8h]
  int v37; // [rsp+38h] [rbp-B0h]
  __int64 v38; // [rsp+40h] [rbp-A8h]
  unsigned __int64 v39; // [rsp+48h] [rbp-A0h]
  struct _KPRCB *v40; // [rsp+50h] [rbp-98h]
  char *v41; // [rsp+58h] [rbp-90h]
  __int128 v42; // [rsp+68h] [rbp-80h] BYREF
  __int128 v43; // [rsp+78h] [rbp-70h]
  __int128 v44; // [rsp+88h] [rbp-60h]
  __int128 v45; // [rsp+98h] [rbp-50h]
  __int128 v46; // [rsp+A8h] [rbp-40h]

  CurrentPrcb = KeGetCurrentPrcb();
  v40 = CurrentPrcb;
  _m_prefetchw(&CurrentPrcb->Mailbox);
  if ( !CurrentPrcb->Mailbox )
  {
    return 0;
  }
  CurrentPrcb->IpiFrame = a1;
  v3 = (char *)_InterlockedExchange64((volatile __int64 *)&CurrentPrcb->Mailbox, 0LL);
  if ( v3 )
  {
    while ( 1 )
    {
      v41 = v3;
      v4 = (v3 - (char *)CurrentPrcb - 52928) >> 6;
      v5 = v3;
      v6 = 0LL;
      v3 = *(char **)v3;
      v42 = 0LL;
      v43 = 0LL;
      v7 = *((_QWORD *)&KiProcessorBlock + (unsigned int)v4);
      v38 = v7;
      if ( (DWORD2(PerfGlobalGroupMask[0]) & 0x400000) == 0 )
      {
        v36 = 0;
        goto LABEL_18;
      }
      v8 = 0;
      v36 = 1;
      if ( qword_140FD0C80 )
      {
        v9 = *(_DWORD *)(qword_140FD0C80 + 4520);
        for ( i = !_BitScanForward((unsigned int *)&v11, v9); !i; i = !_BitScanForward((unsigned int *)&v11, v9) )
        {
          v9 &= v9 - 1;
          v12 = (unsigned int)v11;
          v13 = qword_140FD0C80 + 32 * v11 + 4556;
          if ( v13 && (*(_DWORD *)(v13 + 8) & 0x400000) != 0 )
          {
            v8 |= 1 << *(_BYTE *)(qword_140FD0C80 + 2 * v12 + 4505);
          }
        }
        if ( (v8 & 2) == 0 )
        {
          goto LABEL_12;
        }
      }
      else
      {
        LOBYTE(v8) = 30;
      }
      *(LARGE_INTEGER *)&v42 = KeQueryPerformanceCounter(0LL);
LABEL_12:
      if ( (v8 & 4) != 0 )
      {
        *((_QWORD *)&v42 + 1) = RtlGetSystemTimePrecise();
      }
      else
      {
        *((_QWORD *)&v42 + 1) = 0LL;
      }
      if ( (v8 & 8) != 0 )
      {
        *(_QWORD *)&v43 = __rdtsc();
      }
      else
      {
        *(_QWORD *)&v43 = 0LL;
      }
      if ( (v8 & 0x10) != 0 )
      {
        *((_QWORD *)&v43 + 1) = EtwpGetHostPerfCounter();
      }
      else
      {
        *((_QWORD *)&v43 + 1) = 0LL;
      }
LABEL_18:
      v14 = *((_QWORD *)v5 + 1);
      v15 = v14 & 0xF;
      switch ( v15 )
      {
        case 6:
          __wbinvd();
          break;
        case 4:
          v16 = v14 >> 7;
          v17 = *(_DWORD *)(v16 + 12);
          v18 = *(void ***)v16;
          v19 = (1 << v17) & 6;
          v37 = v17;
          v39 = *(_QWORD *)v16 + 8LL * *(unsigned int *)(v16 + 8);
          do
          {
            v20 = (unsigned __int64)*v18;
            if ( v19 && KiFlushPcid && !KeGetCurrentThread()->ApcState.Process->AddressPolicy )
            {
              if ( (KiFlushPcid & 2) != 0 )
              {
                *(_QWORD *)&v45 = 1LL;
                *((_QWORD *)&v45 + 1) = v20;
                _EAX = 0;
                __asm { invpcid eax, [rsp+0E8h+var_50] }
              }
              else
              {
                KiSetUserTbFlushPending();
                v17 = v37;
              }
            }
            __invlpg((void *)v20);
            v22 = 4096LL << (9 * ((unsigned __int8)(v20 >> 10) & 3u));
            v23 = v20 & 0x3FF;
            if ( (v20 & 0x3FF) != 0 )
            {
              do
              {
                v20 += v22;
                if ( KiFlushPcid
                  && (unsigned int)(v17 - 1) <= 1
                  && !KeGetCurrentThread()->ApcState.Process->AddressPolicy )
                {
                  if ( (KiFlushPcid & 2) != 0 )
                  {
                    *(_QWORD *)&v46 = 1LL;
                    *((_QWORD *)&v46 + 1) = v20;
                    _EAX = 0;
                    __asm { invpcid eax, [rsp+0E8h+var_40] }
                  }
                  else
                  {
                    KiSetUserTbFlushPending();
                    v17 = v37;
                  }
                }
                __invlpg((void *)v20);
                --v23;
              }
              while ( v23 );
            }
            ++v18;
          }
          while ( (unsigned __int64)v18 < v39 );
          CurrentPrcb = v40;
          v5 = v41;
          v7 = v38;
          v6 = 0LL;
          break;
        case 1:
          goto LABEL_55;
        case 2:
          v33 = v14 >> 7;
          v34 = *(void **)v33;
          if ( (unsigned int)(*(_DWORD *)(v33 + 8) - 1) <= 1
            && KiFlushPcid
            && !KeGetCurrentThread()->ApcState.Process->AddressPolicy )
          {
            if ( (KiFlushPcid & 2) != 0 )
            {
              *(_QWORD *)&v44 = 1LL;
              *((_QWORD *)&v44 + 1) = v34;
              _EAX = 0;
              __asm { invpcid eax, [rsp+0E8h+var_60] }
            }
            else
            {
              KiSetUserTbFlushPending();
            }
          }
          __invlpg(v34);
          v7 = v38;
          break;
        case 3:
          if ( KiFlushPcid )
          {
            v32 = __readcr3();
            __writecr3(v32);
            if ( !KeGetCurrentThread()->ApcState.Process->AddressPolicy )
            {
              KiSetUserTbFlushPending();
            }
            break;
          }
          v26 = __readcr4();
          if ( (v26 & 0x20080) != 0 )
          {
            __writecr4(v26 ^ 0x80);
            __writecr4(v26);
            break;
          }
LABEL_55:
          v27 = __readcr3();
          __writecr3(v27);
          break;
        case 5:
          v28 = (__int64 (__fastcall *)(__int64, __int64, unsigned int *))*((_QWORD *)v5 + 5);
          v29 = (volatile signed __int32 *)*((_QWORD *)v5 + 4);
          v30 = (unsigned int *)*((_QWORD *)v5 + 3);
          v31 = *((_QWORD *)v5 + 2);
          if ( v28 == KiIpiUpdateThreadTag )
          {
            KiIpiUpdateThreadTag(v7, v31, v30);
            goto LABEL_61;
          }
          if ( (char *)v28 != (char *)KiIpiGenericCallTarget )
          {
            guard_dispatch_icall_no_overrides(v7, v31, v30, v29);
LABEL_61:
            v6 = *((_QWORD *)v5 + 5);
            break;
          }
          KiIpiGenericCallTarget(v7, v31, (__int64)v30, v29);
          v6 = *((_QWORD *)v5 + 5);
          break;
      }
      if ( _InterlockedExchangeAdd(*((volatile signed __int32 **)v5 + 6), 0xFFFFFFFF) == 1
        && _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 11652), 0xFFFFFFFF) == 1 )
      {
        *(_DWORD *)(v7 + 11648) = 0;
      }
      if ( v36 )
      {
        PerfInfoLogIpiReceive((__int64)&v42, v15, v6);
      }
      SchedulerAssist = (volatile signed __int32 *)CurrentPrcb->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _InterlockedDecrement(SchedulerAssist + 8);
      }
      if ( !v3 )
      {
        v3 = (char *)_InterlockedExchange64((volatile __int64 *)&CurrentPrcb->Mailbox, 0LL);
        if ( !v3 )
        {
          return 1;
        }
      }
    }
  }
  return 0;
}
