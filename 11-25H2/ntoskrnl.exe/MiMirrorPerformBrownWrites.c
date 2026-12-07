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
  _QWORD *v17; // rdx
  __int64 v18; // r8
  _QWORD *k; // rax
  unsigned __int64 v20; // r8
  __int64 v21; // rcx
  unsigned __int64 v22; // rdi
  unsigned __int64 m; // rax
  unsigned __int64 *v24; // rax
  unsigned __int64 v25; // r12
  unsigned __int64 v26; // rdi
  int v27; // esi
  __int64 v28; // rdx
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
  volatile signed __int32 *v50; // r8
  unsigned int v51; // eax
  volatile signed __int32 *v52; // r8
  unsigned int v53; // eax
  unsigned __int8 v54; // cl
  ULONG_PTR v55; // rdi
  unsigned __int64 v56; // rcx
  unsigned __int64 v57; // rcx
  unsigned __int64 v58; // rcx
  unsigned __int64 v59; // [rsp+20h] [rbp-88h]
  int v60; // [rsp+28h] [rbp-80h]
  unsigned __int64 v61; // [rsp+30h] [rbp-78h]
  __int64 v62; // [rsp+30h] [rbp-78h]
  int v63; // [rsp+38h] [rbp-70h]
  __int64 v64; // [rsp+38h] [rbp-70h]
  __int64 v65; // [rsp+40h] [rbp-68h]
  unsigned __int64 v66; // [rsp+50h] [rbp-58h]
  int v70; // [rsp+C8h] [rbp+20h]

  v3 = a2;
  v4 = 0;
  v70 = 0;
  v5 = 0LL;
  v60 = 0;
  v6 = 0;
  v65 = 0LL;
  v7 = 0LL;
  do
  {
    v8 = v5 & -(__int64)(v5 < *(_QWORD *)&xmmword_140E30310[0]);
    for ( i = *(_QWORD *)&xmmword_140E30310[0] - 1LL; ; i = v13 - 1 )
    {
      if ( i - v8 == -1LL )
      {
        v12 = -1LL;
        goto LABEL_8;
      }
      v10 = (_QWORD *)(*((_QWORD *)&xmmword_140E30310[0] + 1) + 8 * (v8 >> 6));
      for ( j = ~*v10 | ((1LL << (v8 & 0x3F)) - 1); j == -1; j = ~*v10 )
      {
        if ( (unsigned __int64)++v10 > *((_QWORD *)&xmmword_140E30310[0] + 1) + 8 * (i >> 6) )
        {
          goto LABEL_7;
        }
      }
      _BitScanForward64(&v14, ~j);
      v12 = v14 + (((__int64)v10 - *((_QWORD *)&xmmword_140E30310[0] + 1)) >> 3 << 6);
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
      if ( v5 + 1 > *(_QWORD *)&xmmword_140E30310[0] )
      {
        v13 = *(_QWORD *)&xmmword_140E30310[0];
      }
    }
    if ( v12 < v5 || v12 == -1LL )
    {
      break;
    }
    v15 = *(_QWORD *)&xmmword_140E30310[0];
    v16 = 0LL;
    v59 = 0LL;
    if ( *(_QWORD *)&xmmword_140E30310[0] <= v12 )
    {
      goto LABEL_67;
    }
    v8 = *((_QWORD *)&xmmword_140E30310[0] + 1) + 8 * ((unsigned __int64)(*(_QWORD *)&xmmword_140E30310[0] - 1LL) >> 6);
    v17 = (_QWORD *)(*((_QWORD *)&xmmword_140E30310[0] + 1) + 8 * (v12 >> 6));
    v18 = ((1LL << (v12 & 0x3F)) - 1) | *v17;
    for ( k = v17 + 1; ; ++k )
    {
      v20 = ~v18;
      if ( v20 )
      {
        break;
      }
      if ( (unsigned __int64)k > v8 )
      {
        v15 = *(_QWORD *)&xmmword_140E30310[0];
        goto LABEL_49;
      }
      v18 = *++v17;
    }
    _BitScanForward64((unsigned __int64 *)&v21, v20);
    v22 = (unsigned int)v21 + (((__int64)v17 - *((_QWORD *)&xmmword_140E30310[0] + 1)) >> 3 << 6);
    v15 = *(_QWORD *)&xmmword_140E30310[0];
    if ( v22 > *(_QWORD *)&xmmword_140E30310[0] )
    {
LABEL_49:
      v22 = v15;
      goto LABEL_28;
    }
    for ( m = ~(v20 | ((1LL << v21) - 1)); ; m = *v24 )
    {
      if ( m )
      {
        _BitScanForward64(&m, m);
        goto LABEL_25;
      }
      v24 = v17 + 1;
      if ( (unsigned __int64)(v17 + 1) > v8 )
      {
        break;
      }
      ++v17;
    }
    m = 64LL;
LABEL_25:
    v25 = m + (((__int64)v17 - *((_QWORD *)&xmmword_140E30310[0] + 1)) >> 3 << 6);
    v15 = *(_QWORD *)&xmmword_140E30310[0];
    if ( v25 > *(_QWORD *)&xmmword_140E30310[0] )
    {
      v25 = *(_QWORD *)&xmmword_140E30310[0];
    }
    v16 = v25 - v22;
    v59 = v16;
LABEL_28:
    if ( v16 )
    {
      v59 = v16;
    }
    else
    {
LABEL_67:
      v22 = v15;
    }
    v26 = v22 - v12;
    v27 = v3 & 8;
    v61 = v26;
    v63 = v27;
    if ( (v3 & 8) == 0 )
    {
LABEL_31:
      v28 = v26 << 12;
      v29 = v12 << 12;
      v65 = v26 + v7;
      if ( *(__int64 (__fastcall **)(unsigned __int64, __int64))(a1 + 16) == PopMirrorPhysicalMemory )
      {
        v30 = PopMirrorPhysicalMemory(v29, v28);
      }
      else
      {
        v30 = guard_dispatch_icall_no_overrides(v29, v28, PopMirrorPhysicalMemory, v8);
      }
      v70 = v30;
      if ( v27 )
      {
        v64 = 0LL;
        v43 = 48 * v12 - 0x220000000000LL;
        v44 = v43 + 48 * v26;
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
          if ( (++v64 & 0x3F) == 0 )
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
        v26 = v61;
        v16 = v59;
        if ( KiIrqlFlags )
        {
          LOBYTE(v48) = CurrentIrql;
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v48);
        }
        __writecr8(CurrentIrql);
      }
      v4 = v70;
      if ( v70 < 0 )
      {
        break;
      }
      v6 = v60;
      v3 = a2;
      goto LABEL_36;
    }
    if ( v6 )
    {
      v33 = v12 & 0x1F;
      v34 = v26;
      v35 = (volatile signed __int32 *)(*((_QWORD *)&xmmword_140E30320 + 1) + 4 * (v12 >> 5));
      if ( v33 + v26 > 0x20 )
      {
        if ( (v12 & 0x1F) != 0 )
        {
          _InterlockedOr(v35, ((1 << (32 - (v12 & 0x1F))) - 1) << v33);
          v34 = v26 - (32 - (unsigned int)(v12 & 0x1F));
          ++v35;
        }
        if ( v34 >= 0x20 )
        {
          v56 = v34 >> 5;
          v34 += -32LL * (v34 >> 5);
          do
          {
            *v35++ = -1;
            --v56;
          }
          while ( v56 );
        }
        if ( !v34 )
        {
          goto LABEL_36;
        }
        v36 = (1 << v34) - 1;
      }
      else
      {
        if ( v26 == 32 )
        {
          *v35 = -1;
          goto LABEL_36;
        }
        v36 = ((1 << v26) - 1) << v33;
      }
      _InterlockedOr(v35, v36);
LABEL_36:
      v5 = v26 + v16 + v12;
      goto LABEL_37;
    }
    v5 = v12;
    if ( v26 > 0x100 )
    {
      v26 = 256LL;
    }
    v37 = -1LL;
    v38 = 48 * v12 - 0x220000000000LL;
    v62 = 0LL;
    v66 = v38 + 48 * v26;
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
      if ( (*(_DWORD *)(*((_QWORD *)qword_140E30208 + ((*(_QWORD *)(v41 + 16) >> 43) & 0x3FFLL)) + 4LL) & 0x80u) != 0 )
      {
        v8 = v5 & 0x1F;
        v40 = 1LL;
        v50 = (volatile signed __int32 *)(*((_QWORD *)&xmmword_140E30320 + 1) + 4 * (v5 >> 5));
        if ( v8 + 1 <= 0x20 )
        {
          v51 = 1 << v8;
          goto LABEL_88;
        }
        if ( (v5 & 0x1F) == 0 )
        {
          goto LABEL_117;
        }
        _InterlockedOr(v50++, ((1 << (32 - (v5 & 0x1F))) - 1) << v8);
        v40 = 1LL - (32 - (unsigned int)(v5 & 0x1F));
        if ( v40 >= 0x20 )
        {
          v57 = v40 >> 5;
          v40 += -32LL * (v40 >> 5);
          do
          {
            *v50++ = -1;
            --v57;
          }
          while ( v57 );
        }
        if ( v40 )
        {
LABEL_117:
          v51 = (1 << v40) - 1;
LABEL_88:
          _InterlockedOr(v50, v51);
        }
LABEL_89:
        _InterlockedAnd64((volatile signed __int64 *)v41, 0x7FFFFFFFFFFFFFFFuLL);
        if ( v37 != -1 )
        {
          goto LABEL_63;
        }
LABEL_96:
        if ( (++v62 & 0xF) == 0 )
        {
          if ( KiIrqlFlags )
          {
            LOBYTE(v40) = v39;
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v40);
          }
          __writecr8(v39);
          v54 = KeGetCurrentIrql();
          v40 = 2LL;
          __writecr8(2uLL);
          if ( KiIrqlFlags )
          {
            KiRaiseIrqlProcessIrqlFlags(v54, 2);
          }
        }
        v38 += 48LL;
        v41 += 48LL;
        ++v5;
        if ( v38 >= v66 )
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
      v8 = v5 & 0x1F;
      v59 = v16;
      v40 = 1LL;
      v52 = (volatile signed __int32 *)(*((_QWORD *)&xmmword_140E30320 + 1) + 4 * (v5 >> 5));
      if ( v8 + 1 <= 0x20 )
      {
        v53 = ~(1 << v8);
        goto LABEL_93;
      }
      if ( (v5 & 0x1F) == 0 )
      {
        goto LABEL_119;
      }
      _InterlockedAnd(v52++, ~(((1 << (32 - (v5 & 0x1F))) - 1) << v8));
      v59 = v16;
      v40 = 1LL - (32 - (unsigned int)(v5 & 0x1F));
      if ( v40 >= 0x20 )
      {
        v59 = v16;
        v58 = v40 >> 5;
        v40 += -32LL * (v40 >> 5);
        do
        {
          *v52++ = 0;
          --v58;
        }
        while ( v58 );
      }
      if ( v40 )
      {
LABEL_119:
        v53 = -1 << v40;
LABEL_93:
        _InterlockedAnd(v52, v53);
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
    v59 = v16;
    v60 = 1;
LABEL_63:
    if ( KiIrqlFlags )
    {
      LOBYTE(v40) = v39;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v40);
    }
    __writecr8(v39);
    if ( v37 != -1 )
    {
      v7 = v65;
      v55 = v5;
      v27 = v63;
      v26 = v55 - v37;
      v61 = v26;
      v12 = v37;
      goto LABEL_31;
    }
    v4 = v70;
    v6 = v60;
    v3 = a2;
LABEL_37:
    v7 = v65;
  }
  while ( v5 < *(_QWORD *)&xmmword_140E30310[0] );
  *a3 = v65;
  return v4;
}
