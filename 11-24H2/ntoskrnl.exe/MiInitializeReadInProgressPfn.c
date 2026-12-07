/*
 * XREFs of MiInitializeReadInProgressPfn
 * Callers:
 *     MiPfPutPagesInTransition
 *     MiPrivateFixup
 *     MiResolvePageFileFault
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiChangePageAttribute
 *     MiGetContainingPageTable
 *     MiInPageSkipPage
 *     MiIsPrototypePteVadLookup
 *     MiLocateAddress
 *     MiLockVadTree
 *     MiMakeDemandZeroPte
 *     MiProtectionToCacheAttribute
 *     MiSetPfnTbFlushStamp
 *     MiSwizzleInvalidPte
 *     MiUnlockVadTree
 */

unsigned __int64 __fastcall MiInitializeReadInProgressPfn(
        unsigned __int64 a1,
        _QWORD *a2,
        int a3,
        unsigned __int64 *a4,
        __int64 a5,
        char a6)
{
  _QWORD *v6; // r12
  __int64 v7; // r15
  unsigned __int64 v8; // r13
  unsigned __int64 result; // rax
  unsigned __int8 v10; // si
  __int64 v11; // r14
  __int64 v12; // rdx
  unsigned __int64 *v13; // r10
  __int64 v14; // r11
  unsigned __int64 v15; // rdi
  struct _LIST_ENTRY *Address; // rbp
  char v17; // r8
  unsigned __int64 DemandZeroPte; // rbx
  __int64 v19; // rbx
  unsigned int v20; // eax
  __int64 v21; // r9
  unsigned __int64 v22; // r10
  unsigned int v23; // r13d
  __int64 v24; // rax
  unsigned int v25; // ebx
  signed __int64 v26; // rcx
  signed __int64 v27; // rdx
  signed __int64 i; // rax
  unsigned int v29; // ebx
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rdx
  bool v33; // zf
  __int64 v34; // rax
  unsigned int Flink; // ecx
  unsigned __int64 v36; // rax
  __int64 v37; // [rsp+20h] [rbp-78h]
  __int64 ContainingPageTable; // [rsp+28h] [rbp-70h]
  __int64 v39; // [rsp+30h] [rbp-68h]
  unsigned __int64 v40; // [rsp+38h] [rbp-60h]
  int v42; // [rsp+A8h] [rbp+10h]
  int v43; // [rsp+A8h] [rbp+10h]
  int v44; // [rsp+A8h] [rbp+10h]
  unsigned int v45; // [rsp+A8h] [rbp+10h]
  char v46; // [rsp+B0h] [rbp+18h]

  v6 = a2;
  ContainingPageTable = 0x3FFFFFFFFFLL;
  v37 = 0LL;
  v7 = 0LL;
  v8 = a1;
  result = (unsigned __int64)&a2[a3];
  v40 = result;
  if ( (unsigned __int64)a2 < result )
  {
    v10 = a6;
    do
    {
      v11 = 48LL * *v6 - 0x220000000000LL;
      result = MiInPageSkipPage(v11);
      if ( !(_DWORD)result )
      {
        v15 = *v13;
        LODWORD(Address) = 0;
        v17 = v14 & (v10 >> 6);
        DemandZeroPte = *v13;
        v46 = v17;
        if ( v17 )
        {
          v33 = !MiIsPrototypePteVadLookup(v15);
          v34 = v15;
          if ( v33 )
          {
            if ( qword_140E2DD00 )
            {
              if ( (v15 & 0x10) != 0 )
              {
                v34 = v15 & 0xFFFFFFFFFFFFFFEFuLL;
              }
              else
              {
                v34 = v15 & ~qword_140E2DD00;
              }
            }
            v34 = *(_QWORD *)(48 * ((*(_QWORD *)(v34 >> 16) >> 12) & 0xFFFFFFFFFFLL) - 0x21FFFFFFFFF0LL);
          }
          LODWORD(Address) = MmMakeProtectNotWriteCopy[((unsigned __int64)v34 >> 5) & 0x1F];
          DemandZeroPte = MiMakeDemandZeroPte((char)Address);
        }
        else if ( (*v13 & 0xC00) == 0x800 )
        {
          v36 = *v13;
          if ( qword_140E2DD00 )
          {
            if ( (v15 & 0x10) != 0 )
            {
              v36 = v15 & 0xFFFFFFFFFFFFFFEFuLL;
            }
            else
            {
              v36 = v15 & ~qword_140E2DD00;
            }
          }
          DemandZeroPte = *(_QWORD *)(48 * ((v36 >> 12) & 0xFFFFFFFFFFLL) - 0x21FFFFFFFFF0LL);
        }
        *(_QWORD *)(v11 + 16) = DemandZeroPte;
        if ( v17 )
        {
          v20 = MiProtectionToCacheAttribute((unsigned int)Address);
        }
        else
        {
          v19 = (DemandZeroPte >> 5) & 0x1F;
          if ( (v10 & 0x10) != 0 )
          {
            *(_QWORD *)(v11 + 40) |= 0x8000000000000000uLL;
          }
          LOBYTE(Address) = v19;
          if ( (_DWORD)v19 == 24 && v8 <= 0x7FFFFFFEFFFFLL )
          {
            MiLockVadTree(v14);
            Address = MiLocateAddress(v8);
            MiUnlockVadTree(1, 0x11u);
            Flink = (unsigned int)Address[3].Flink;
            LOBYTE(Address) = 24;
            v20 = MiProtectionToCacheAttribute((Flink >> 7) & 0x1F);
          }
          else
          {
            v20 = MiProtectionToCacheAttribute(v19);
          }
        }
        v23 = v20;
        if ( v21 == 0x3FFFFFFFFFLL )
        {
          ContainingPageTable = MiGetContainingPageTable(v22);
          v7 = 48 * ContainingPageTable - 0x220000000000LL;
        }
        v24 = v22 & 0x7FFFFFFFFFFFFFFFLL;
        if ( (v10 & 0x20) == 0 )
        {
          v24 = v22;
        }
        v25 = 0;
        v39 = v24;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v11 + 24), 0x3FuLL) )
        {
          do
          {
            if ( (++v25 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v25);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( *(__int64 *)(v11 + 24) < 0 );
        }
        v10 = a6;
        v42 = *(_DWORD *)(v11 + 32);
        BYTE2(v42) |= 0x20u;
        *(_DWORD *)(v11 + 32) = v42;
        *(_QWORD *)v11 = (a5 + 32) & -(__int64)(a5 != 0);
        if ( (unsigned __int8)BYTE2(*(_DWORD *)(v11 + 32)) >> 6 != v23 )
        {
          MiChangePageAttribute(v11, v23, 1LL);
        }
        MiSetPfnTbFlushStamp(v11, 0LL, 1);
        v14 = 1LL;
        *(_QWORD *)(v11 + 24) &= 0xC000000000000000uLL;
        HIWORD(v43) = HIWORD(*(_DWORD *)(v11 + 32));
        LOWORD(v43) = 1;
        *(_DWORD *)(v11 + 32) = v43;
        if ( (a6 & 8) != 0 )
        {
          v44 = *(_DWORD *)(v11 + 32);
          HIBYTE(v44) = a6 & 7 | HIBYTE(v44) & 0xF8;
          *(_DWORD *)(v11 + 32) = v44;
        }
        v26 = *(_QWORD *)(v11 + 40);
        v27 = v26;
        for ( i = v26; ; v27 = i )
        {
          i = _InterlockedCompareExchange64(
                (volatile signed __int64 *)(v11 + 40),
                ContainingPageTable ^ (ContainingPageTable ^ v27) & 0xFFFFFF0000000000uLL,
                i);
          if ( v26 == i )
          {
            break;
          }
          v26 = i;
        }
        *(_QWORD *)(v11 + 8) = v39;
        v45 = *(_DWORD *)(v11 + 32);
        BYTE2(v45) = BYTE2(v45) & 0xF8 | 2;
        result = v45;
        *(_DWORD *)(v11 + 32) = v45;
        if ( a6 < 0 )
        {
          *(_BYTE *)(v11 + 35) |= 0x20u;
        }
        _InterlockedAnd64((volatile signed __int64 *)(v11 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( (v15 & 0xC00) == 0x800 )
        {
          v13 = a4;
        }
        else
        {
          result = MiSwizzleInvalidPte(32 * ((unsigned __int8)Address & 0x1F | ((*v6 & 0xFFFFFFFFFFLL) << 7) | 0x40));
          v13 = a4;
          *a4 = result;
        }
        v12 = v37;
        v8 = a1;
        if ( !v46 )
        {
          v12 = v14 + v37;
          v37 += v14;
        }
      }
      ++v6;
      a4 = v13 + 1;
    }
    while ( (unsigned __int64)v6 < v40 );
    if ( v12 )
    {
      v29 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v7 + 24), 0x3FuLL) )
      {
        do
        {
          v29 += v14;
          if ( (v29 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v29);
          }
          else
          {
            _mm_pause();
          }
          LODWORD(v14) = 1;
        }
        while ( *(__int64 *)(v7 + 24) < 0 );
      }
      v30 = *(_QWORD *)(v7 + 24);
      v31 = v30 + v37;
      v32 = v30 ^ (v30 + v37);
      result = 0xC000000000000000uLL;
      *(_QWORD *)(v7 + 24) = v31 ^ v32 & 0xC000000000000000uLL;
      _InterlockedAnd64((volatile signed __int64 *)(v7 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
  }
  return result;
}
