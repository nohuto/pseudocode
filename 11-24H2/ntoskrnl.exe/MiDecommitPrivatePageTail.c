/*
 * XREFs of MiDecommitPrivatePageTail
 * Callers:
 *     MiDecommitFreePagesTail
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 *     HvlNotifyLongSpinWait
 *     KeBugCheckEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiBadShareCount
 *     MiCaptureDirtyBitToPfn
 *     MiChargeCommit
 *     MiDecommitFreePage
 *     MiGetLeafVa
 *     MiIdentifyPfn
 *     MiIsPfnSystemCharged
 *     MiReleasePageFileInfo
 *     MiSetPfnIdentity
 */

void __fastcall MiDecommitPrivatePageTail(__int64 a1, ULONG_PTR a2, ULONG_PTR a3)
{
  unsigned __int64 v3; // r15
  __int64 v6; // rdi
  int v7; // r12d
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // rbp
  unsigned int v10; // r14d
  _DWORD *v11; // r14
  int v12; // r15d
  __int64 v13; // rbp
  int v14; // eax
  int IsPfnSystemCharged; // eax
  __int128 v16; // [rsp+38h] [rbp-70h] BYREF
  __int64 v17; // [rsp+48h] [rbp-60h]
  __int128 *v18; // [rsp+50h] [rbp-58h] BYREF
  int v19; // [rsp+58h] [rbp-50h]
  int v20; // [rsp+5Ch] [rbp-4Ch]

  v17 = 0LL;
  v3 = (a3 >> 12) & 0xFFFFFFFFFFLL;
  v16 = 0LL;
  v6 = 48 * v3 - 0x220000000000LL;
  if ( (*(_QWORD *)(v6 + 8) | 0x8000000000000000uLL) != a2 )
  {
    KeBugCheckEx(0x1Au, 0x404uLL, a2, a3, *(_QWORD *)(v6 + 8));
  }
  *(_DWORD *)(a1 + 128) = 0;
  v7 = 0;
  v8 = 0LL;
  v9 = (__int64)(a2 << 25) >> 16;
  v10 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v6 + 24), 0x3FuLL) )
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
    while ( *(__int64 *)(v6 + 24) < 0 );
  }
  if ( (*(_DWORD *)(a1 + 156) & 0x20) != 0 )
  {
    if ( (*(_BYTE *)(v6 + 34) & 7) != 6 )
    {
      MiBadShareCount(48 * v3 - 0x220000000000LL);
    }
    ++*(_QWORD *)(*(_QWORD *)(a1 + 24) + 24LL);
    if ( v9 < 0xFFFFF68000000000uLL || v9 > 0xFFFFF6FFFFFFFFFFuLL )
    {
      v11 = (_DWORD *)(a1 + 40);
      if ( *(_DWORD *)(a1 + 40) == 3 )
      {
        goto LABEL_27;
      }
    }
    else
    {
      v11 = (_DWORD *)(a1 + 40);
      if ( !*(_DWORD *)(a1 + 40)
        && MiGetLeafVa(v9) <= 0x7FFFFFFEFFFFLL
        && (*(_QWORD *)(v6 + 24) & 0x3FFFFFFFFFFFFFFFuLL) >= 0x10000 )
      {
        *(_DWORD *)(a1 + 128) = 1;
      }
      if ( (BYTE4(PerfGlobalGroupMask) & 1) != 0 )
      {
        MiIdentifyPfn(v3, (__int64 *)&v16);
        v12 = 1;
        goto LABEL_7;
      }
    }
LABEL_6:
    v12 = 0;
    goto LABEL_7;
  }
  v11 = (_DWORD *)(a1 + 40);
  if ( !*(_DWORD *)(a1 + 40) )
  {
    goto LABEL_6;
  }
  ++*(_QWORD *)(*(_QWORD *)(a1 + 24) + 24LL);
  if ( *(_DWORD *)(a1 + 40) == 6 )
  {
    goto LABEL_6;
  }
LABEL_27:
  IsPfnSystemCharged = MiIsPfnSystemCharged(48 * v3 - 0x220000000000LL);
  v12 = 0;
  if ( IsPfnSystemCharged )
  {
    *(_BYTE *)(v6 + 35) &= ~0x20u;
    v7 = 1;
  }
LABEL_7:
  v13 = *((_QWORD *)qword_140E30108 + ((*(_QWORD *)(v6 + 40) >> 43) & 0x3FFLL));
  if ( (*(_DWORD *)(a1 + 156) & 0x20) != 0 )
  {
    v8 = MiCaptureDirtyBitToPfn(v6);
  }
  if ( *v11 )
  {
    if ( *v11 == 6 )
    {
      v8 = MiCaptureDirtyBitToPfn(v6);
      MiSetPfnIdentity(v6, 0);
    }
    else if ( (*(_DWORD *)(v6 + 32) & 0x8000000) != 0 )
    {
      *(_BYTE *)(v6 + 35) &= ~8u;
    }
  }
  else if ( (*(_DWORD *)(a1 + 156) & 0x20) == 0 )
  {
    _InterlockedDecrement64((volatile signed __int64 *)(*(_QWORD *)(a1 + 32) - 376LL));
  }
  v14 = MiDecommitFreePage(a1, a2, v6);
  _InterlockedAnd64((volatile signed __int64 *)(v6 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( *(_DWORD *)(a1 + 128) )
  {
    MiChargeCommit(v13, 1uLL, 4);
  }
  else if ( v14 == 3 || v7 )
  {
    ++*(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL);
  }
  if ( v12 )
  {
    v20 = 0;
    v18 = &v16;
    v19 = 24;
    EtwTraceKernelEvent((unsigned int)&v18, 1, 536870913, 631, 290462468);
  }
  if ( v8 )
  {
    MiReleasePageFileInfo(v13, v8, 1);
  }
}
