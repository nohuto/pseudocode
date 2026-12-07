/*
 * XREFs of KiCancelTimer
 * Callers:
 *     ExpTimerPause
 *     KeCancelTimerInternal
 *     KiSuspendThread
 *     KiSwapThread
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 */

__int64 __fastcall KiCancelTimer(__int64 a1, char a2)
{
  unsigned __int8 v3; // bp
  unsigned int v4; // ebx
  unsigned __int64 v5; // r9
  unsigned __int64 v6; // r13
  unsigned __int64 v7; // rax
  __int64 v8; // r12
  volatile signed __int32 *v9; // rbx
  unsigned int v10; // esi
  unsigned __int16 v11; // r8
  _QWORD *v12; // rcx
  _QWORD *v13; // rax
  __int64 v14; // r15
  unsigned __int64 v15; // r14
  unsigned int v16; // eax
  int v17; // edx
  volatile signed __int32 *v19; // rsi
  unsigned int v20; // ebp
  __int64 v21; // rcx
  unsigned int v22; // ebx
  unsigned int v23; // ebp
  unsigned int v24; // ebx
  __int64 v26; // [rsp+38h] [rbp-60h] BYREF
  __int64 v27; // [rsp+48h] [rbp-50h]
  _QWORD v28[2]; // [rsp+50h] [rbp-48h] BYREF

  v3 = 0;
  v26 = 0LL;
  while ( 1 )
  {
    v4 = 0;
    if ( _interlockedbittestandset((volatile signed __int32 *)a1, 7u) )
    {
      do
      {
        if ( (++v4 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v4);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( (*(_DWORD *)a1 & 0x80u) != 0 || _interlockedbittestandset((volatile signed __int32 *)a1, 7u) );
    }
    if ( (*(_BYTE *)(a1 + 3) & 0xC0) == 0 )
    {
      break;
    }
    v5 = *(unsigned __int8 *)(a1 + 2);
    v6 = v5;
    v7 = (unsigned __int64)*(unsigned __int16 *)(a1 + 58) << 8;
    v27 = *((_QWORD *)&KiProcessorBlock + *(unsigned __int16 *)(a1 + 56));
    v8 = v27 + 16640;
    v9 = (volatile signed __int32 *)(v27 + 16640 + 32 * (v7 + v5 + 16));
    v10 = 0;
    while ( _interlockedbittestandset64(v9, 0LL) )
    {
      do
      {
        if ( (++v10 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v10);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(_QWORD *)v9 );
    }
    if ( *(char *)(a1 + 3) >= 0 )
    {
      v11 = *(_WORD *)(a1 + 58);
      v12 = *(_QWORD **)(a1 + 32);
      v13 = *(_QWORD **)(a1 + 40);
      v14 = 32 * (v6 + ((v11 ^ 1LL) << 8) + 16);
      v15 = 32 * (v6 + ((unsigned __int64)v11 << 8) + 16);
      if ( v12[1] != a1 + 32 || *v13 != a1 + 32 )
      {
        __fastfail(3u);
      }
      *v13 = v12;
      v12[1] = v13;
      if ( v13 != v12 )
      {
LABEL_17:
        _InterlockedAnd64((volatile signed __int64 *)v9, 0LL);
        v16 = -1073741953;
        v17 = -1073741825;
LABEL_18:
        v3 = 1;
        if ( !a2 )
        {
          v16 = v17;
        }
        _InterlockedAnd((volatile signed __int32 *)a1, v16);
        goto LABEL_21;
      }
      *(_DWORD *)(v15 + v8 + 28) = -1;
      if ( v11 )
      {
        v19 = (volatile signed __int32 *)(v8 + 32 * (v6 + 16));
        if ( _interlockedbittestandset64(v19, 0LL) )
        {
          _mm_pause();
        }
        else if ( v19 )
        {
          goto LABEL_30;
        }
        _InterlockedAnd64((volatile signed __int64 *)v9, 0LL);
        v22 = 0;
        while ( _interlockedbittestandset64(v19, 0LL) )
        {
          do
          {
            if ( (++v22 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v22);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( *(_QWORD *)v19 );
        }
        v9 = (volatile signed __int32 *)(v8 + 32 * (v6 + 272));
        v23 = 0;
        while ( _interlockedbittestandset64(v9, 0LL) )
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
          while ( *(_QWORD *)v9 );
        }
      }
      else
      {
        v19 = (volatile signed __int32 *)(v8 + 32 * (v6 + 272));
        v20 = 0;
        while ( _interlockedbittestandset64(v19, 0LL) )
        {
          do
          {
            if ( (++v20 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v20);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( *(_QWORD *)v19 );
        }
      }
LABEL_30:
      if ( *(_DWORD *)(v15 + v8 + 28) == -1 && *(_DWORD *)(v14 + v8 + 28) == -1 )
      {
        v21 = qword_140FC9548[2 * *(unsigned __int8 *)(v27 + 208)];
        if ( !KiSerializeTimerExpiration )
        {
          _interlockedbittestandreset64((volatile signed __int32 *)((v6 << 6) + v21), *(unsigned __int8 *)(v27 + 209));
          _InterlockedAnd64((volatile signed __int64 *)v19, 0LL);
          goto LABEL_17;
        }
        _interlockedbittestandreset64((volatile signed __int32 *)(v21 + 8 * (v6 >> 6)), v6 & 0x3F);
      }
      _InterlockedAnd64((volatile signed __int64 *)v19, 0LL);
      goto LABEL_17;
    }
    _InterlockedAnd64((volatile signed __int64 *)v9, 0LL);
    if ( _InterlockedExchange64((volatile __int64 *)(v8 + 8LL * (*(_BYTE *)(a1 + 3) & 0x3F)), 0LL) )
    {
      v16 = 16777087;
      v17 = 0xFFFFFF;
      goto LABEL_18;
    }
    _InterlockedAnd((volatile signed __int32 *)a1, 0xFFFFFF7F);
    v24 = 0;
    while ( *(char *)(a1 + 3) < 0 )
    {
      if ( (++v24 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v24);
      }
      else
      {
        _mm_pause();
      }
    }
  }
  if ( a2 )
  {
    _InterlockedAnd((volatile signed __int32 *)a1, 0xFFFFFF7F);
  }
LABEL_21:
  if ( (DWORD2(PerfGlobalGroupMask) & 0x20000) != 0 && v3 )
  {
    v26 = a1;
    v28[0] = &v26;
    v28[1] = 8LL;
    EtwTraceKernelEvent((int)v28, 1, 0x40020000u, 3925, 1538);
  }
  return v3;
}
