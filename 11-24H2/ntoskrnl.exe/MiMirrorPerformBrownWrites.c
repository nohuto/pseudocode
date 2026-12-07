/*
 * XREFs of MiMirrorPerformBrownWrites
 * Callers:
 *     MiMirrorBrownPhase
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiAddLockedPageCharge
 *     MiDiscardTransitionPteEx
 *     MiPfnReferenceCountIsZero
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiUnlinkPageFromListEx
 *     PopMirrorPhysicalMemory
 */

__int64 __fastcall MiMirrorPerformBrownWrites(__int64 a1, char a2, _QWORD *a3)
{
  char v3; // r13
  unsigned int v4; // ebp
  ULONG_PTR v5; // rsi
  int v6; // r15d
  __int64 v7; // r14
  unsigned __int64 v8; // r9
  unsigned __int64 i; // r8
  _QWORD *v10; // rbx
  __int64 j; // rdx
  unsigned __int64 v12; // rbx
  ULONG_PTR v13; // r8
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // r12
  unsigned __int64 v17; // r9
  _QWORD *v18; // rdx
  __int64 v19; // r8
  _QWORD *k; // rax
  unsigned __int64 v21; // r8
  __int64 v22; // rcx
  unsigned __int64 v23; // rdi
  unsigned __int64 m; // rax
  unsigned __int64 *v25; // rax
  unsigned __int64 v26; // r12
  unsigned __int64 v27; // rdi
  int v28; // esi
  unsigned __int64 v29; // rcx
  int v30; // eax
  int v31; // edx
  unsigned __int64 v33; // r9
  unsigned __int64 v34; // rdx
  volatile signed __int32 *v35; // r8
  unsigned int v36; // eax
  __int64 v37; // r15
  unsigned __int64 v38; // r14
  unsigned __int8 v39; // r13
  unsigned __int64 v40; // rdx
  unsigned __int64 v41; // rbx
  unsigned int v42; // ebp
  unsigned __int64 v43; // rsi
  unsigned __int64 v44; // r13
  unsigned __int8 CurrentIrql; // r15
  volatile signed __int32 *v46; // r14
  unsigned int v47; // ebp
  __int64 v48; // rdx
  unsigned __int8 v49; // cl
  ULONG_PTR v50; // r9
  volatile signed __int32 *v51; // r8
  unsigned int v52; // eax
  ULONG_PTR v53; // r9
  volatile signed __int32 *v54; // r8
  unsigned int v55; // eax
  unsigned __int8 v56; // cl
  ULONG_PTR v57; // rdi
  unsigned __int64 v58; // rcx
  unsigned __int64 v59; // rcx
  unsigned __int64 v60; // rcx
  unsigned __int64 v61; // [rsp+20h] [rbp-88h]
  int v62; // [rsp+28h] [rbp-80h]
  unsigned __int64 v63; // [rsp+30h] [rbp-78h]
  __int64 v64; // [rsp+30h] [rbp-78h]
  int v65; // [rsp+38h] [rbp-70h]
  __int64 v66; // [rsp+38h] [rbp-70h]
  __int64 v67; // [rsp+40h] [rbp-68h]
  unsigned __int64 v68; // [rsp+50h] [rbp-58h]
  int v72; // [rsp+C8h] [rbp+20h]

  v3 = a2;
  v4 = 0;
  v72 = 0;
  v5 = 0LL;
  v62 = 0;
  v6 = 0;
  v67 = 0LL;
  v7 = 0LL;
  do
  {
    v8 = v5 & -(__int64)(v5 < *(_QWORD *)&xmmword_140E30210[0]);
    for ( i = *(_QWORD *)&xmmword_140E30210[0] - 1LL; ; i = v13 - 1 )
    {
      if ( i - v8 == -1LL )
      {
        v12 = -1LL;
        goto LABEL_8;
      }
      v10 = (_QWORD *)(*((_QWORD *)&xmmword_140E30210[0] + 1) + 8 * (v8 >> 6));
      for ( j = ~*v10 | ((1LL << (v8 & 0x3F)) - 1); j == -1; j = ~*v10 )
      {
        if ( (unsigned __int64)++v10 > *((_QWORD *)&xmmword_140E30210[0] + 1) + 8 * (i >> 6) )
        {
          goto LABEL_7;
        }
      }
      _BitScanForward64(&v14, ~j);
      v12 = v14 + (((__int64)v10 - *((_QWORD *)&xmmword_140E30210[0] + 1)) >> 3 << 6);
      if ( v12 > i )
      {
LABEL_7:
        v12 = -1LL;
        goto LABEL_8;
      }
      if ( v12 != -1LL )
      {
        break;
      }
LABEL_8:
      if ( !v8 )
      {
        break;
      }
      v13 = v5 + 1;
      v8 = 0LL;
      if ( v5 + 1 > *(_QWORD *)&xmmword_140E30210[0] )
      {
        v13 = *(_QWORD *)&xmmword_140E30210[0];
      }
    }
    if ( v12 < v5 || v12 == -1LL )
    {
      break;
    }
    v15 = *(_QWORD *)&xmmword_140E30210[0];
    v16 = 0LL;
    v61 = 0LL;
    if ( *(_QWORD *)&xmmword_140E30210[0] <= v12 )
    {
      goto LABEL_67;
    }
    v17 = *((_QWORD *)&xmmword_140E30210[0] + 1) + 8 * ((unsigned __int64)(*(_QWORD *)&xmmword_140E30210[0] - 1LL) >> 6);
    v18 = (_QWORD *)(*((_QWORD *)&xmmword_140E30210[0] + 1) + 8 * (v12 >> 6));
    v19 = ((1LL << (v12 & 0x3F)) - 1) | *v18;
    for ( k = v18 + 1; ; ++k )
    {
      v21 = ~v19;
      if ( v21 )
      {
        break;
      }
      if ( (unsigned __int64)k > v17 )
      {
        v15 = *(_QWORD *)&xmmword_140E30210[0];
        goto LABEL_49;
      }
      v19 = *++v18;
    }
    _BitScanForward64((unsigned __int64 *)&v22, v21);
    v23 = (unsigned int)v22 + (((__int64)v18 - *((_QWORD *)&xmmword_140E30210[0] + 1)) >> 3 << 6);
    v15 = *(_QWORD *)&xmmword_140E30210[0];
    if ( v23 > *(_QWORD *)&xmmword_140E30210[0] )
    {
LABEL_49:
      v23 = v15;
      goto LABEL_28;
    }
    for ( m = ~(v21 | ((1LL << v22) - 1)); ; m = *v25 )
    {
      if ( m )
      {
        _BitScanForward64(&m, m);
        goto LABEL_25;
      }
      v25 = v18 + 1;
      if ( (unsigned __int64)(v18 + 1) > v17 )
      {
        break;
      }
      ++v18;
    }
    m = 64LL;
LABEL_25:
    v26 = m + (((__int64)v18 - *((_QWORD *)&xmmword_140E30210[0] + 1)) >> 3 << 6);
    v15 = *(_QWORD *)&xmmword_140E30210[0];
    if ( v26 > *(_QWORD *)&xmmword_140E30210[0] )
    {
      v26 = *(_QWORD *)&xmmword_140E30210[0];
    }
    v16 = v26 - v23;
    v61 = v16;
LABEL_28:
    if ( v16 )
    {
      v61 = v16;
    }
    else
    {
LABEL_67:
      v23 = v15;
    }
    v27 = v23 - v12;
    v28 = v3 & 8;
    v63 = v27;
    v65 = v28;
    if ( (v3 & 8) == 0 )
    {
LABEL_31:
      v29 = v12 << 12;
      v67 = v27 + v7;
      if ( *(__int64 (__fastcall **)(unsigned __int64, __int64))(a1 + 16) == PopMirrorPhysicalMemory )
      {
        v30 = PopMirrorPhysicalMemory(v29, v27 << 12);
      }
      else
      {
        v30 = guard_dispatch_icall_no_overrides(v29);
      }
      v72 = v30;
      if ( v28 )
      {
        v66 = 0LL;
        v43 = 48 * v12 - 0x220000000000LL;
        v44 = v43 + 48 * v27;
        CurrentIrql = KeGetCurrentIrql();
        __writecr8(2uLL);
        if ( KiIrqlFlags )
        {
          LOBYTE(v31) = 2;
          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v31);
        }
        v46 = (volatile signed __int32 *)(v43 + 24);
        do
        {
          v47 = 0;
          while ( _interlockedbittestandset64(v46, 0x3FuLL) )
          {
            do
            {
              if ( (++v47 & HvlLongSpinCountMask) == 0
                && (HvlEnlightenments & 0x40) != 0
                && KiCheckVpBackingLongSpinWaitHypercall() )
              {
                HvlNotifyLongSpinWait(v47);
              }
              else
              {
                _mm_pause();
              }
            }
            while ( *(__int64 *)v46 < 0 );
          }
          MiRemoveLockedPageChargeAndDecRef(v43);
          _InterlockedAnd64((volatile signed __int64 *)v46, 0x7FFFFFFFFFFFFFFFuLL);
          v43 += 48LL;
          v46 += 12;
          if ( (++v66 & 0x3F) == 0 )
          {
            if ( KiIrqlFlags )
            {
              LOBYTE(v48) = CurrentIrql;
              KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v48);
            }
            __writecr8(CurrentIrql);
            v49 = KeGetCurrentIrql();
            __writecr8(2uLL);
            if ( KiIrqlFlags )
            {
              LOBYTE(v48) = 2;
              KiRaiseIrqlProcessIrqlFlags(v49, v48);
            }
          }
        }
        while ( v43 < v44 );
        v27 = v63;
        v16 = v61;
        if ( KiIrqlFlags )
        {
          LOBYTE(v48) = CurrentIrql;
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v48);
        }
        __writecr8(CurrentIrql);
      }
      v4 = v72;
      if ( v72 < 0 )
      {
        break;
      }
      v6 = v62;
      v3 = a2;
      goto LABEL_36;
    }
    if ( v6 )
    {
      v33 = v12 & 0x1F;
      v34 = v27;
      v35 = (volatile signed __int32 *)(*((_QWORD *)&xmmword_140E30220 + 1) + 4 * (v12 >> 5));
      if ( v33 + v27 > 0x20 )
      {
        if ( (v12 & 0x1F) != 0 )
        {
          _InterlockedOr(v35, ((1 << (32 - (v12 & 0x1F))) - 1) << v33);
          v34 = v27 - (32 - (unsigned int)(v12 & 0x1F));
          ++v35;
        }
        if ( v34 >= 0x20 )
        {
          v58 = v34 >> 5;
          v34 += -32LL * (v34 >> 5);
          do
          {
            *v35++ = -1;
            --v58;
          }
          while ( v58 );
        }
        if ( !v34 )
        {
          goto LABEL_36;
        }
        v36 = (1 << v34) - 1;
      }
      else
      {
        if ( v27 == 32 )
        {
          *v35 = -1;
          goto LABEL_36;
        }
        v36 = ((1 << v27) - 1) << v33;
      }
      _InterlockedOr(v35, v36);
LABEL_36:
      v5 = v27 + v16 + v12;
      goto LABEL_37;
    }
    v5 = v12;
    if ( v27 > 0x100 )
    {
      v27 = 256LL;
    }
    v37 = -1LL;
    v38 = 48 * v12 - 0x220000000000LL;
    v64 = 0LL;
    v68 = v38 + 48 * v27;
    v39 = KeGetCurrentIrql();
    v40 = 2LL;
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(v39, 2);
    }
    v41 = v38 + 24;
    while ( 2 )
    {
      v42 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)v41, 0x3FuLL) )
      {
        do
        {
          if ( (++v42 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v42);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(__int64 *)v41 < 0 );
      }
      if ( (unsigned __int16)*(_DWORD *)(v41 + 8) )
      {
        goto LABEL_89;
      }
      v40 = 2LL;
      if ( (unsigned __int8)((*(_BYTE *)(v41 + 10) & 7) - 2) > 2u )
      {
        goto LABEL_89;
      }
      if ( (*(_DWORD *)(*((_QWORD *)qword_140E30108 + ((*(_QWORD *)(v41 + 16) >> 43) & 0x3FFLL)) + 4LL) & 0x80u) != 0 )
      {
        v50 = v5 & 0x1F;
        v40 = 1LL;
        v51 = (volatile signed __int32 *)(*((_QWORD *)&xmmword_140E30220 + 1) + 4 * (v5 >> 5));
        if ( v50 + 1 <= 0x20 )
        {
          v52 = 1 << v50;
          goto LABEL_88;
        }
        if ( (v5 & 0x1F) == 0 )
        {
          goto LABEL_117;
        }
        _InterlockedOr(v51++, ((1 << (32 - (v5 & 0x1F))) - 1) << v50);
        v40 = 1LL - (32 - (unsigned int)(v5 & 0x1F));
        if ( v40 >= 0x20 )
        {
          v59 = v40 >> 5;
          v40 += -32LL * (v40 >> 5);
          do
          {
            *v51++ = -1;
            --v59;
          }
          while ( v59 );
        }
        if ( v40 )
        {
LABEL_117:
          v52 = (1 << v40) - 1;
LABEL_88:
          _InterlockedOr(v51, v52);
        }
LABEL_89:
        _InterlockedAnd64((volatile signed __int64 *)v41, 0x7FFFFFFFFFFFFFFFuLL);
        if ( v37 != -1 )
        {
          goto LABEL_63;
        }
LABEL_96:
        if ( (++v64 & 0xF) == 0 )
        {
          if ( KiIrqlFlags )
          {
            LOBYTE(v40) = v39;
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v40);
          }
          __writecr8(v39);
          v56 = KeGetCurrentIrql();
          v40 = 2LL;
          __writecr8(2uLL);
          if ( KiIrqlFlags )
          {
            KiRaiseIrqlProcessIrqlFlags(v56, 2);
          }
        }
        v38 += 48LL;
        v41 += 48LL;
        ++v5;
        if ( v38 >= v68 )
        {
          goto LABEL_63;
        }
        continue;
      }
      break;
    }
    if ( (MiUnlinkPageFromListEx(v38, 0) & 3) != 0 )
    {
      MiDiscardTransitionPteEx(v38, 0LL);
      _InterlockedAnd64((volatile signed __int64 *)v41, 0x7FFFFFFFFFFFFFFFuLL);
      goto LABEL_62;
    }
    *(_QWORD *)v41 &= 0xC000000000000000uLL;
    if ( (unsigned int)MiAddLockedPageCharge(v38, 0) )
    {
      v53 = v5 & 0x1F;
      v61 = v16;
      v40 = 1LL;
      v54 = (volatile signed __int32 *)(*((_QWORD *)&xmmword_140E30220 + 1) + 4 * (v5 >> 5));
      if ( v53 + 1 <= 0x20 )
      {
        v55 = ~(1 << v53);
        goto LABEL_93;
      }
      if ( (v5 & 0x1F) == 0 )
      {
        goto LABEL_119;
      }
      _InterlockedAnd(v54++, ~(((1 << (32 - (v5 & 0x1F))) - 1) << v53));
      v61 = v16;
      v40 = 1LL - (32 - (unsigned int)(v5 & 0x1F));
      if ( v40 >= 0x20 )
      {
        v61 = v16;
        v60 = v40 >> 5;
        v40 += -32LL * (v40 >> 5);
        do
        {
          *v54++ = 0;
          --v60;
        }
        while ( v60 );
      }
      if ( v40 )
      {
LABEL_119:
        v55 = -1 << v40;
LABEL_93:
        _InterlockedAnd(v54, v55);
      }
      _InterlockedAnd64((volatile signed __int64 *)v41, 0x7FFFFFFFFFFFFFFFuLL);
      if ( v37 == -1 )
      {
        v37 = v5;
      }
      goto LABEL_96;
    }
    MiPfnReferenceCountIsZero(v38, v5);
    _InterlockedAnd64((volatile signed __int64 *)(v38 + 24), 0x7FFFFFFFFFFFFFFFuLL);
LABEL_62:
    v61 = v16;
    v62 = 1;
LABEL_63:
    if ( KiIrqlFlags )
    {
      LOBYTE(v40) = v39;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v40);
    }
    __writecr8(v39);
    if ( v37 != -1 )
    {
      v7 = v67;
      v57 = v5;
      v28 = v65;
      v27 = v57 - v37;
      v63 = v27;
      v12 = v37;
      goto LABEL_31;
    }
    v4 = v72;
    v6 = v62;
    v3 = a2;
LABEL_37:
    v7 = v67;
  }
  while ( v5 < *(_QWORD *)&xmmword_140E30210[0] );
  *a3 = v67;
  return v4;
}
