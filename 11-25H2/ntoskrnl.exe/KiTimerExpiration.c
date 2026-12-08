/*
 * XREFs of KiTimerExpiration
 * Callers:
 *     KiRetireDpcList
 *     KiTimerExpirationDpc
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 *     HvlNotifyLongSpinWait
 *     KeBugCheckEx
 *     KeQueryPerformanceCounter
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiProcessExpiredTimerList
 */

void __fastcall KiTimerExpiration(struct _KPRCB *a1, int a2, unsigned __int64 a3, char a4, _DWORD *a5)
{
  unsigned __int64 v5; // rbp
  struct _KPRCB *v8; // rax
  __int64 p_TimerTable; // r12
  unsigned int TimerExpirationTraceCount; // ecx
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rsi
  unsigned int v13; // edi
  int v14; // r10d
  int v15; // ebp
  unsigned int v16; // r9d
  int v17; // ecx
  unsigned int v18; // edx
  unsigned int v19; // r8d
  unsigned int v20; // r10d
  __int64 v21; // rbx
  _QWORD *v22; // r13
  int v23; // r13d
  unsigned int v24; // ecx
  unsigned int v25; // edx
  unsigned int v26; // r8d
  unsigned int v27; // r9d
  __int64 v28; // rbx
  _QWORD *v29; // r12
  unsigned int PeriodicBias; // eax
  unsigned int v31; // r12d
  volatile signed __int64 *v32; // r12
  _QWORD *v33; // rcx
  unsigned __int64 v34; // rax
  ULONG_PTR v35; // rdx
  unsigned int v36; // ebp
  volatile signed __int64 *v37; // rbp
  __int64 v38; // r10
  _QWORD *v39; // rcx
  unsigned __int64 v40; // rax
  ULONG_PTR v41; // rdx
  __int64 v42; // r9
  __int64 v43; // rax
  unsigned int v44; // r8d
  ULONG_PTR v45; // r11
  _QWORD *v46; // r10
  _QWORD *v47; // rax
  __int64 v48; // rax
  unsigned int v49; // r8d
  ULONG_PTR BugCheckParameter4; // r11
  _QWORD *v51; // r9
  _QWORD *v52; // rax
  unsigned __int64 v53; // rax
  volatile signed __int32 *v54; // rcx
  unsigned int v55; // r13d
  __int64 v56; // r10
  unsigned __int64 v57; // r9
  unsigned int v58; // r12d
  volatile signed __int32 *v59; // rcx
  __int64 v60; // r9
  unsigned int v61; // r12d
  unsigned int v62; // r13d
  unsigned int v63; // ebp
  unsigned int v64; // r12d
  char v65; // [rsp+30h] [rbp-F8h]
  char v66; // [rsp+30h] [rbp-F8h]
  unsigned int v67; // [rsp+34h] [rbp-F4h]
  unsigned int v68; // [rsp+34h] [rbp-F4h]
  unsigned int v69; // [rsp+38h] [rbp-F0h]
  _QWORD *v71; // [rsp+40h] [rbp-E8h]
  unsigned __int16 v72; // [rsp+40h] [rbp-E8h]
  __int64 v73; // [rsp+48h] [rbp-E0h]
  int v74; // [rsp+50h] [rbp-D8h]
  int v75; // [rsp+50h] [rbp-D8h]
  int v76; // [rsp+54h] [rbp-D4h]
  int v77; // [rsp+58h] [rbp-D0h]
  __int64 v78; // [rsp+58h] [rbp-D0h]
  unsigned int v79; // [rsp+60h] [rbp-C8h]
  unsigned int v80; // [rsp+60h] [rbp-C8h]
  unsigned int v81; // [rsp+64h] [rbp-C4h]
  unsigned int v82; // [rsp+64h] [rbp-C4h]
  unsigned __int64 v83; // [rsp+68h] [rbp-C0h]
  _QWORD *v84; // [rsp+70h] [rbp-B8h]
  volatile signed __int32 *v85; // [rsp+70h] [rbp-B8h]
  ULONG_PTR v86; // [rsp+78h] [rbp-B0h]
  ULONG_PTR v87; // [rsp+78h] [rbp-B0h]
  unsigned __int16 v88; // [rsp+88h] [rbp-A0h]
  unsigned int v90; // [rsp+98h] [rbp-90h]
  unsigned int v91; // [rsp+B0h] [rbp-78h]
  __int128 v92; // [rsp+C8h] [rbp-60h] BYREF
  _QWORD v93[2]; // [rsp+D8h] [rbp-50h] BYREF

  v5 = a3;
  v92 = 0LL;
  if ( KiSerializeTimerExpiration )
  {
    if ( !a1->ClockOwner )
    {
      return;
    }
    v8 = *(struct _KPRCB **)&KiProcessorBlock;
  }
  else
  {
    v8 = a1;
  }
  p_TimerTable = (__int64)&v8->TimerTable;
  v73 = (__int64)&v8->TimerTable;
  if ( v8 != (struct _KPRCB *)-16640LL )
  {
    TimerExpirationTraceCount = a1->TimerExpirationTraceCount;
    a1->TimerExpirationTraceCount = ((_BYTE)TimerExpirationTraceCount + 1) & 0xF;
    a1->TimerExpirationTrace[TimerExpirationTraceCount].InterruptTime = a3;
    a1->TimerExpirationTrace[TimerExpirationTraceCount].PerformanceCounter = KeQueryPerformanceCounter(0LL);
    v11 = v5 >> 18;
    if ( (DWORD2(PerfGlobalGroupMask[0]) & 0x20000) != 0 )
    {
      *(_QWORD *)&v92 = v5;
      v93[0] = &v92;
      BYTE8(v92) = 0;
      v93[1] = 16LL;
      EtwTraceKernelEvent((int)v93, 1, 0x40020000u, 3920, 1538);
    }
    v12 = 0LL;
    v13 = v11 - a2 + 1;
    if ( v13 > 0x100 )
    {
      v12 = (v11 - v13 + 1) << 18;
    }
    while ( 1 )
    {
      if ( v13 > 0x100 )
      {
        v14 = 256;
        v12 += 0x4000000LL;
        v76 = 256;
        v15 = 0;
      }
      else
      {
        v12 = v5;
        v76 = v13;
        v14 = v13;
        v15 = 256 - v13;
        if ( 256 - v13 > 0x18 )
        {
          v15 = 24;
        }
      }
      v65 = -64;
      v16 = a2 + v14 - 1;
      v17 = a2 - 1;
      v18 = 0;
      v79 = v16;
      v19 = 0;
      v77 = 0;
      v69 = 0;
      v20 = v16 + v15;
      v81 = v16 + v15;
      do
      {
        v74 = ++v17;
        v67 = (unsigned __int8)v17;
        v21 = p_TimerTable + 32 * ((unsigned __int8)v17 + 16LL);
        if ( v18 <= v16 || *(_QWORD *)(v21 + 24) <= v12 )
        {
          v22 = (_QWORD *)(v21 + 8);
          while ( 1 )
          {
            if ( v22 == (_QWORD *)*v22 )
            {
LABEL_16:
              v17 = v74;
              v18 = v77 + 1;
              v16 = v79;
              v20 = v81;
              ++v77;
              break;
            }
            v31 = 0;
            while ( _interlockedbittestandset64((volatile signed __int32 *)v21, 0LL) )
            {
              do
              {
                if ( (++v31 & HvlLongSpinCountMask) == 0
                  && (HvlEnlightenments & 0x40) != 0
                  && KiCheckVpBackingLongSpinWaitHypercall() )
                {
                  HvlNotifyLongSpinWait(v31);
                }
                else
                {
                  _mm_pause();
                }
              }
              while ( *(_QWORD *)v21 );
            }
            v19 = v69;
            v32 = (volatile signed __int64 *)v21;
            do
            {
              v33 = (_QWORD *)*v22;
              if ( v22 == (_QWORD *)*v22 )
              {
                goto LABEL_44;
              }
              v34 = *(v33 - 1);
              v35 = (ULONG_PTR)(v33 - 4);
              v84 = v33 - 4;
              if ( v34 > v12 )
              {
                *(_QWORD *)(v21 + 24) = v34;
LABEL_44:
                _InterlockedAnd64(v32, 0LL);
                p_TimerTable = v73;
                goto LABEL_16;
              }
              v90 = 0;
              v65 ^= (v19 ^ v65) & 0x3F;
              HIBYTE(v90) = *(_BYTE *)(v35 + 3) ^ v65;
              _InterlockedXor((volatile signed __int32 *)v35, v90);
              v42 = v73;
              v43 = v19;
              v44 = v69;
              v45 = _InterlockedExchange64((volatile __int64 *)(v73 + 8 * v43), v35);
              v72 = *(_WORD *)(v35 + 58);
              v86 = v45;
              v22 = (_QWORD *)(v21 + 8);
              v46 = (_QWORD *)*v33;
              v47 = (_QWORD *)v33[1];
              if ( *(_QWORD **)(*v33 + 8LL) != v33 || (_QWORD *)*v47 != v33 )
              {
LABEL_58:
                __fastfail(3u);
              }
              *v47 = v46;
              v46[1] = v47;
              if ( v47 != v46 )
              {
                goto LABEL_67;
              }
              v53 = v73 + 32 * (v67 + 16LL + ((unsigned __int64)v72 << 8));
              *(_DWORD *)(v53 + 28) = -1;
              if ( !v72 )
              {
                v54 = (volatile signed __int32 *)(v73 + 32 * (v67 + 272LL));
                v55 = 0;
LABEL_71:
                if ( _interlockedbittestandset64(v54, 0LL) )
                {
                  while ( 1 )
                  {
                    if ( (++v55 & HvlLongSpinCountMask) == 0 && (HvlEnlightenments & 0x40) != 0 )
                    {
                      if ( KiCheckVpBackingLongSpinWaitHypercall() )
                      {
                        HvlNotifyLongSpinWait(v55);
                        v54 = (volatile signed __int32 *)(v73 + 32 * (v67 + 272LL));
                        goto LABEL_74;
                      }
                      v54 = (volatile signed __int32 *)(v73 + 32 * (v67 + 272LL));
                    }
                    _mm_pause();
LABEL_74:
                    if ( !*(_QWORD *)v54 )
                    {
                      goto LABEL_71;
                    }
                  }
                }
                goto LABEL_77;
              }
              v54 = (volatile signed __int32 *)v21;
              if ( _interlockedbittestandset64((volatile signed __int32 *)v21, 0LL) )
              {
                _mm_pause();
LABEL_107:
                _InterlockedAnd64(v32, 0LL);
                v61 = 0;
                while ( 2 )
                {
                  if ( !_interlockedbittestandset64(v54, 0LL) )
                  {
                    v32 = (volatile signed __int64 *)(v73 + 32 * (v67 + 272LL));
                    v62 = 0;
                    while ( _interlockedbittestandset64((volatile signed __int32 *)v32, 0LL) )
                    {
                      do
                      {
                        if ( (++v62 & HvlLongSpinCountMask) == 0
                          && (HvlEnlightenments & 0x40) != 0
                          && KiCheckVpBackingLongSpinWaitHypercall() )
                        {
                          HvlNotifyLongSpinWait(v62);
                        }
                        else
                        {
                          _mm_pause();
                        }
                      }
                      while ( *v32 );
                    }
                    v54 = (volatile signed __int32 *)v21;
LABEL_77:
                    v53 = v73 + 32 * (v67 + 16LL + ((unsigned __int64)v72 << 8));
                    v22 = (_QWORD *)(v21 + 8);
                    v45 = v86;
                    v42 = v73;
                    v44 = v69;
                    v35 = (ULONG_PTR)v84;
                    goto LABEL_78;
                  }
LABEL_109:
                  if ( (++v61 & HvlLongSpinCountMask) == 0 && (HvlEnlightenments & 0x40) != 0 )
                  {
                    if ( KiCheckVpBackingLongSpinWaitHypercall() )
                    {
                      HvlNotifyLongSpinWait(v61);
                      v54 = (volatile signed __int32 *)v21;
LABEL_111:
                      if ( !*(_QWORD *)v54 )
                      {
                        continue;
                      }
                      goto LABEL_109;
                    }
                    v54 = (volatile signed __int32 *)v21;
                  }
                  break;
                }
                _mm_pause();
                goto LABEL_111;
              }
              if ( !v21 )
              {
                goto LABEL_107;
              }
LABEL_78:
              if ( *(_DWORD *)(v53 + 28) != -1 || *(_DWORD *)(v73 + 32 * (v67 + 16LL + ((v72 ^ 1LL) << 8)) + 28) != -1 )
              {
                goto LABEL_82;
              }
              v56 = KiPendingTimerBitmaps[2 * *(unsigned __int8 *)(v42 - 16432) + 1];
              if ( KiSerializeTimerExpiration )
              {
                v35 = (ULONG_PTR)v84;
                _interlockedbittestandreset64(
                  (volatile signed __int32 *)(v56 + 8 * ((unsigned __int64)v67 >> 6)),
                  v67 & 0x3F);
LABEL_82:
                _InterlockedAnd64((volatile signed __int64 *)v54, 0LL);
                goto LABEL_67;
              }
              v22 = (_QWORD *)(v21 + 8);
              _interlockedbittestandreset64(
                (volatile signed __int32 *)(((unsigned __int64)v67 << 6) + v56),
                *(unsigned __int8 *)(v42 - 16431));
              _InterlockedAnd64((volatile signed __int64 *)v54, 0LL);
LABEL_67:
              v19 = v44 + 1;
              v69 = v19;
              if ( v45 )
              {
                KeBugCheckEx(0xC7u, 8uLL, 1uLL, v35, v45);
              }
            }
            while ( v19 != 64 );
            _InterlockedAnd64(v32, 0LL);
            p_TimerTable = v73;
            KiProcessExpiredTimerList((__int64)a1, a5, v73, 0x40u);
            v19 = 0;
            v69 = 0;
          }
        }
      }
      while ( v17 != v20 );
      if ( v19 )
      {
        KiProcessExpiredTimerList((__int64)a1, a5, p_TimerTable, v19);
      }
      if ( a4 )
      {
        v23 = a2 - 1;
        v66 = -64;
        v24 = a2 + v76 - 1;
        v25 = 0;
        v26 = 0;
        v82 = v24;
        v75 = 0;
        v68 = 0;
        v27 = v24 + v15;
        v80 = v24 + v15;
        while ( 1 )
        {
          v28 = p_TimerTable + 32 * ((unsigned __int8)++v23 + 272LL);
          if ( v25 > v24 && *(_QWORD *)(v28 + 24) > v12 )
          {
            goto LABEL_26;
          }
          v29 = (_QWORD *)(v28 + 8);
LABEL_24:
          if ( v29 != (_QWORD *)*v29 )
          {
            break;
          }
LABEL_25:
          p_TimerTable = v73;
          v25 = v75 + 1;
          v24 = v82;
          v27 = v80;
          ++v75;
LABEL_26:
          if ( v23 == v27 )
          {
            if ( v26 )
            {
              KiProcessExpiredTimerList((__int64)a1, a5, p_TimerTable, v26);
            }
            goto LABEL_29;
          }
        }
        v36 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)v28, 0LL) )
        {
          do
          {
            if ( (++v36 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v36);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( *(_QWORD *)v28 );
        }
        v26 = v68;
        v37 = (volatile signed __int64 *)v28;
        v38 = v73;
        while ( 1 )
        {
          v39 = (_QWORD *)*v29;
          if ( v29 == (_QWORD *)*v29 )
          {
            goto LABEL_55;
          }
          v40 = *(v39 - 1);
          v41 = (ULONG_PTR)(v39 - 4);
          v71 = v39 - 4;
          if ( v40 > v12 )
          {
            *(_QWORD *)(v28 + 24) = v40;
LABEL_55:
            _InterlockedAnd64(v37, 0LL);
            goto LABEL_25;
          }
          v91 = 0;
          v66 ^= (v26 ^ v66) & 0x3F;
          HIBYTE(v91) = *(_BYTE *)(v41 + 3) ^ v66;
          _InterlockedXor((volatile signed __int32 *)v41, v91);
          v48 = v26;
          v49 = v68;
          BugCheckParameter4 = _InterlockedExchange64((volatile __int64 *)(v38 + 8 * v48), v41);
          v88 = *(_WORD *)(v41 + 58);
          v87 = BugCheckParameter4;
          v29 = (_QWORD *)(v28 + 8);
          v83 = v38 + 32 * ((unsigned __int8)v23 + 16LL + ((unsigned __int64)v88 << 8));
          v51 = (_QWORD *)*v39;
          v78 = v38 + 32 * ((unsigned __int8)v23 + 16LL + ((v88 ^ 1LL) << 8));
          v52 = (_QWORD *)v39[1];
          if ( *(_QWORD **)(*v39 + 8LL) != v39 || (_QWORD *)*v52 != v39 )
          {
            goto LABEL_58;
          }
          *v52 = v51;
          v51[1] = v52;
          if ( v52 != v51 )
          {
            goto LABEL_62;
          }
          v57 = v38 + 32 * ((unsigned __int8)v23 + 16LL + ((unsigned __int64)v88 << 8));
          *(_DWORD *)(v83 + 28) = -1;
          if ( !v88 )
          {
            break;
          }
          v59 = (volatile signed __int32 *)(v38 + 32 * ((unsigned __int8)v23 + 16LL));
          if ( _interlockedbittestandset64(v59, 0LL) )
          {
            _mm_pause();
LABEL_122:
            _InterlockedAnd64(v37, 0LL);
            v85 = (volatile signed __int32 *)(v38 + 32 * ((unsigned __int8)v23 + 16LL));
            v63 = 0;
            while ( 2 )
            {
              if ( _interlockedbittestandset64(v59, 0LL) )
              {
LABEL_124:
                if ( (++v63 & HvlLongSpinCountMask) == 0 && (HvlEnlightenments & 0x40) != 0 )
                {
                  if ( KiCheckVpBackingLongSpinWaitHypercall() )
                  {
                    HvlNotifyLongSpinWait(v63);
                    v59 = v85;
LABEL_126:
                    if ( !*(_QWORD *)v59 )
                    {
                      continue;
                    }
                    goto LABEL_124;
                  }
                  v59 = v85;
                }
                _mm_pause();
                goto LABEL_126;
              }
              break;
            }
            v37 = (volatile signed __int64 *)v28;
            v64 = 0;
            while ( _interlockedbittestandset64((volatile signed __int32 *)v28, 0LL) )
            {
              do
              {
                if ( (++v64 & HvlLongSpinCountMask) == 0
                  && (HvlEnlightenments & 0x40) != 0
                  && KiCheckVpBackingLongSpinWaitHypercall() )
                {
                  HvlNotifyLongSpinWait(v64);
                }
                else
                {
                  _mm_pause();
                }
              }
              while ( *(_QWORD *)v28 );
            }
            v59 = v85;
LABEL_91:
            v57 = v83;
            v29 = (_QWORD *)(v28 + 8);
            BugCheckParameter4 = v87;
            v38 = v73;
            v49 = v68;
            v41 = (ULONG_PTR)v71;
            goto LABEL_92;
          }
          if ( !v59 )
          {
            goto LABEL_122;
          }
LABEL_92:
          if ( *(_DWORD *)(v57 + 28) != -1 || *(_DWORD *)(v78 + 28) != -1 )
          {
            goto LABEL_96;
          }
          v60 = KiPendingTimerBitmaps[2 * *(unsigned __int8 *)(v38 - 16432) + 1];
          if ( KiSerializeTimerExpiration )
          {
            v41 = (ULONG_PTR)v71;
            _interlockedbittestandreset64(
              (volatile signed __int32 *)(v60 + 8 * ((unsigned __int64)(unsigned __int8)v23 >> 6)),
              v23 & 0x3F);
LABEL_96:
            _InterlockedAnd64((volatile signed __int64 *)v59, 0LL);
            goto LABEL_62;
          }
          v29 = (_QWORD *)(v28 + 8);
          _interlockedbittestandreset64(
            (volatile signed __int32 *)(((unsigned __int64)(unsigned __int8)v23 << 6) + v60),
            *(unsigned __int8 *)(v38 - 16431));
          _InterlockedAnd64((volatile signed __int64 *)v59, 0LL);
LABEL_62:
          v26 = v49 + 1;
          v68 = v26;
          if ( BugCheckParameter4 )
          {
            KeBugCheckEx(0xC7u, 8uLL, 1uLL, v41, BugCheckParameter4);
          }
          if ( v26 == 64 )
          {
            _InterlockedAnd64(v37, 0LL);
            KiProcessExpiredTimerList((__int64)a1, a5, v38, 0x40u);
            v26 = 0;
            v68 = 0;
            goto LABEL_24;
          }
        }
        v58 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)v28, 0LL) )
        {
          do
          {
            if ( (++v58 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v58);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( *(_QWORD *)v28 );
        }
        v59 = (volatile signed __int32 *)v28;
        goto LABEL_91;
      }
LABEL_29:
      a2 += v76;
      v13 -= v76;
      if ( !v13 )
      {
        if ( (a1->DpcRequestSummary & 8) == 0 )
        {
          PeriodicBias = a1->PeriodicBias;
          a1->PeriodicCount = 0;
          if ( PeriodicBias >= KeTimeIncrement )
          {
            a1->PeriodicBias = PeriodicBias - KeTimeIncrement;
          }
          else
          {
            a1->PeriodicBias = 0;
          }
        }
        return;
      }
      v5 = a3;
    }
  }
}
