/*
 * XREFs of MiReferenceIoPages
 * Callers:
 *     MiAddLoaderHalIoPte
 *     MiFillSystemPtes
 *     MiMapContiguousMemoryLarge
 *     MiMapLockedPagesInUserSpace
 *     MiMapMdlCommon
 *     MiMapViewOfPhysicalSection
 *     MiProbeLockFrame
 *     MiRotateToFrameBuffer
 *     MiRotateToFrameBufferNoCopy
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KeShouldYieldProcessor
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 *     MiConvertIoPfnTreeLockExclusiveToShared
 *     MiDereferenceIoPages
 *     MiFlushCachedIoPfnRange
 *     MiFlushEntireTbDueToAttributeChange
 *     MiInitializeIoPageNodeArray
 *     MiIoSpaceGetBounds
 *     MiIsPageInIoHugeRangeTransition
 *     MiLockIoPfnTree
 *     MiPageToNode
 *     MiReleaseSpinLockShared
 *     MiUnlockIoPfnTree
 *     RtlAvlInsertNodeEx
 */

__int64 __fastcall MiReferenceIoPages(
        int a1,
        __int64 a2,
        unsigned __int64 a3,
        int a4,
        _DWORD *a5,
        unsigned __int64 *a6)
{
  _DWORD *v6; // r12
  __int64 v9; // rsi
  int v10; // edx
  unsigned __int64 *v11; // r15
  unsigned __int64 v12; // rbx
  unsigned __int8 CurrentIrql; // si
  unsigned __int8 v14; // r13
  char v15; // al
  int v16; // r10d
  char v17; // r11
  int v18; // esi
  char v19; // r9
  unsigned __int64 i; // r8
  char v21; // dl
  _QWORD *v22; // rax
  unsigned __int64 v23; // rsi
  bool j; // zf
  unsigned __int64 v25; // rax
  _QWORD *v26; // r14
  unsigned __int64 v27; // rsi
  _QWORD *v28; // rax
  int v29; // ebx
  __int64 v30; // rdi
  unsigned __int64 v31; // r14
  __int64 v33; // rax
  unsigned __int64 v34; // r14
  int v35; // r8d
  _DWORD *v36; // r11
  unsigned __int64 v37; // rdx
  int v38; // edx
  unsigned __int8 v39; // si
  __int16 v40; // dx
  int v41; // r12d
  int v42; // eax
  int v43; // r10d
  char v44; // cl
  int v45; // eax
  unsigned __int64 PoolMm; // rax
  __int64 v47; // r9
  char v48; // cl
  unsigned int v49; // eax
  int v50; // edx
  unsigned __int8 v51; // si
  bool v52; // r8
  _QWORD *v53; // rdx
  int v54; // r12d
  _BYTE *v55; // r9
  unsigned __int64 v56; // rax
  unsigned __int64 v57; // rax
  _QWORD *v58; // rax
  _QWORD *v59; // r9
  unsigned __int64 *v60; // r14
  __int64 v61; // rcx
  int v62; // eax
  unsigned __int64 v63; // [rsp+20h] [rbp-E0h]
  char v64; // [rsp+28h] [rbp-D8h]
  int v67; // [rsp+34h] [rbp-CCh]
  char v68; // [rsp+38h] [rbp-C8h]
  __int64 v69; // [rsp+40h] [rbp-C0h]
  __int128 v70; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v71; // [rsp+58h] [rbp-A8h]
  int v72; // [rsp+60h] [rbp-A0h]
  int v73; // [rsp+64h] [rbp-9Ch]
  int v74; // [rsp+68h] [rbp-98h]
  __int64 v75; // [rsp+70h] [rbp-90h]
  _BYTE *v76; // [rsp+78h] [rbp-88h]
  __int64 v77; // [rsp+80h] [rbp-80h]
  unsigned __int64 *v78; // [rsp+88h] [rbp-78h]
  PVOID P; // [rsp+90h] [rbp-70h]
  _DWORD *v80; // [rsp+98h] [rbp-68h]
  unsigned __int64 *v81; // [rsp+A0h] [rbp-60h]
  _BYTE v82[48]; // [rsp+B0h] [rbp-50h] BYREF
  char v83; // [rsp+E0h] [rbp-20h] BYREF

  v6 = a5;
  v9 = a1;
  v63 = a3;
  v80 = a5;
  v81 = a6;
  memset_0(v82, 0, 0xB0uLL);
  v71 = 0LL;
  v70 = 0LL;
  if ( a5 )
  {
    *a5 = 0;
  }
  if ( a6 )
  {
    *a6 = 0LL;
  }
  v77 = -1LL;
  v76 = 0LL;
  v11 = 0LL;
  v68 = 0;
  v12 = ((1LL << ((unsigned __int8)dword_140E2DDB8 - 12)) - 1) & a2;
  P = 0LL;
  v73 = 3;
  v69 = v12;
  v78 = (unsigned __int64 *)&qword_140E37400[8 * v9];
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    LOBYTE(v10) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v10);
  }
  v14 = CurrentIrql;
  if ( CurrentIrql == 2 )
  {
    v14 = 17;
  }
  v15 = 5;
  if ( CurrentIrql != 2 )
  {
    v15 = 1;
  }
  v64 = v15;
  MiIoSpaceGetBounds((__int64)&v70, v12);
  v18 = a1;
  if ( HIDWORD(v71) != 3 && a1 == 1 && v12 + a3 - 1 <= *((_QWORD *)&v70 + 1) )
  {
    if ( v14 != v17 )
    {
      if ( KiIrqlFlags != v16 )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v14);
      }
      __writecr8(v14);
    }
    if ( a5 )
    {
      *a5 |= 1 << v71;
    }
    return 0LL;
  }
  MiLockIoPfnTree(5);
  v19 = v64;
  for ( i = a3; ; v63 = i )
  {
LABEL_13:
    v21 = v19;
    if ( !i )
    {
      v29 = 0;
      goto LABEL_160;
    }
    if ( v12 < (unsigned __int64)v70 || v12 > *((_QWORD *)&v70 + 1) )
    {
      MiIoSpaceGetBounds((__int64)&v70, v12);
      i = v63;
      v19 = v64;
    }
    if ( v18 != 1 || HIDWORD(v71) == 3 )
    {
      break;
    }
    if ( v6 )
    {
      *v6 |= 1 << v71;
    }
    v56 = *((_QWORD *)&v70 + 1) - v12 + 1;
    if ( v56 > i )
    {
      v56 = i;
    }
    v12 += v56;
    i -= v56;
  }
  v22 = (_QWORD *)*((_QWORD *)&xmmword_140E37480 + 1);
  if ( *((_QWORD *)&xmmword_140E37480 + 1) )
  {
    while ( 1 )
    {
      if ( i + v12 - 1 >= v22[3] )
      {
        if ( v12 <= v22[4] )
        {
LABEL_21:
          if ( !v22 )
          {
            break;
          }
          ++dword_140E374C8;
          v29 = -1073741800;
          v21 = v19;
LABEL_160:
          v27 = v63;
          goto LABEL_39;
        }
        v22 = (_QWORD *)v22[1];
      }
      else
      {
        v22 = (_QWORD *)*v22;
      }
      if ( !v22 )
      {
        goto LABEL_21;
      }
    }
  }
  v67 = 0;
  v23 = *v78;
  for ( j = *v78 == 0; !j; j = v23 == 0 )
  {
    while ( 1 )
    {
      v25 = *(_QWORD *)(v23 + 24);
      if ( v12 < v25 )
      {
        break;
      }
      if ( v12 < v25 + 512 )
      {
        goto LABEL_45;
      }
      v23 = *(_QWORD *)(v23 + 8);
      if ( !v23 )
      {
        goto LABEL_27;
      }
    }
    v23 = *(_QWORD *)v23;
  }
LABEL_27:
  ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(*((_QWORD *)KeGetCurrentPrcb()->MmInternal + 41) + 640LL));
  if ( P )
  {
    v26 = P;
  }
  else
  {
    if ( v14 != 17 )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v14);
      }
      __writecr8(v14);
    }
    v45 = MiPageToNode(v12);
    PoolMm = ExAllocatePoolMm(0x40uLL, 0x4B0uLL, 1867082061, v45 | 0x80000000);
    v26 = (_QWORD *)PoolMm;
    if ( !PoolMm )
    {
      MiDereferenceIoPages(a1, v69, v12 - v69);
      return 3221225626LL;
    }
    *(_DWORD *)(PoolMm + 32) = 1;
    MiInitializeIoPageNodeArray(PoolMm);
    if ( v14 != 17 )
    {
      v51 = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( KiIrqlFlags )
      {
        LOBYTE(v50) = 2;
        KiRaiseIrqlProcessIrqlFlags(v51, v50);
      }
      v14 = v51;
    }
    MiIoSpaceGetBounds((__int64)&v70, v12);
  }
  v26[3] = v12 & 0xFFFFFFFFFFFFFE00uLL;
  MiLockIoPfnTree(6);
  v27 = v63;
  v28 = (_QWORD *)*((_QWORD *)&xmmword_140E37480 + 1);
  if ( *((_QWORD *)&xmmword_140E37480 + 1) )
  {
    do
    {
      if ( v12 + v63 - 1 < v28[3] )
      {
        v28 = (_QWORD *)*v28;
      }
      else
      {
        if ( v12 <= v28[4] )
        {
          break;
        }
        v28 = (_QWORD *)v28[1];
      }
    }
    while ( v28 );
    if ( v28 )
    {
      v29 = -1073741800;
      ++dword_140E374C8;
      v21 = v64 & 0xFC | 2;
      goto LABEL_39;
    }
  }
  v52 = 0;
  v53 = (_QWORD *)*v78;
  if ( !*v78 )
  {
LABEL_145:
    v59 = v26;
    v23 = (unsigned __int64)v26;
    v60 = v78;
    RtlAvlInsertNodeEx(v78, (unsigned __int64)v53, v52, v59);
    _InterlockedAdd64((volatile signed __int64 *)v60 + 3, 1uLL);
    P = 0LL;
    v67 = 1;
    goto LABEL_146;
  }
  while ( 1 )
  {
    v57 = v53[3];
    v23 = (unsigned __int64)v53;
    if ( v12 < v57 )
    {
      v58 = (_QWORD *)*v53;
      if ( !*v53 )
      {
        goto LABEL_145;
      }
      goto LABEL_150;
    }
    if ( v12 < v57 + 512 )
    {
      break;
    }
    v58 = (_QWORD *)v53[1];
    if ( !v58 )
    {
      v52 = 1;
      goto LABEL_145;
    }
LABEL_150:
    v53 = v58;
  }
  P = v26;
LABEL_146:
  MiConvertIoPfnTreeLockExclusiveToShared();
  i = v63;
LABEL_45:
  v33 = *(_QWORD *)(v23 + 24);
  v34 = v12 - v33;
  if ( v33 == -512 || i + v12 <= v33 + 512 )
  {
    v75 = i + v34;
  }
  else
  {
    v75 = 512LL;
  }
  v72 = 0;
  v74 = 0;
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v23 + 172));
  v35 = v67;
  v36 = 0LL;
  if ( v67 )
  {
    --*(_DWORD *)(v23 + 32);
  }
  while ( 2 )
  {
    v37 = v75;
    while ( 2 )
    {
      if ( v34 >= v37 )
      {
        if ( v76 )
        {
          MiFlushCachedIoPfnRange((__int64)v76, ((char *)v11 - v76 - 48) >> 3);
        }
        if ( v68 )
        {
          _InterlockedDecrement64((volatile signed __int64 *)v78 + 1);
          if ( (unsigned int)MiIsPageInIoHugeRangeTransition(*(_QWORD *)(v23 + 24)) )
          {
            _InterlockedDecrement64((volatile signed __int64 *)(v47 + 16));
          }
          v68 = 0;
        }
        ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v23 + 172));
        i = v63;
        v19 = v64;
        v21 = v64;
        if ( v63 )
        {
          if ( (*(_DWORD *)(*((_QWORD *)KeGetCurrentPrcb()->MmInternal + 41) + 640LL) & 0x40000000) != 0 )
          {
            goto LABEL_56;
          }
          if ( v14 != 17 )
          {
            if ( KeShouldYieldProcessor() )
            {
LABEL_56:
              MiReleaseSpinLockShared(
                (volatile signed __int32 *)(*((_QWORD *)KeGetCurrentPrcb()->MmInternal + 41) + 640LL),
                v14);
              v39 = KeGetCurrentIrql();
              __writecr8(2uLL);
              if ( KiIrqlFlags )
              {
                LOBYTE(v38) = 2;
                KiRaiseIrqlProcessIrqlFlags(v39, v38);
              }
              v14 = v39;
              MiIoSpaceGetBounds((__int64)&v70, v12);
              MiLockIoPfnTree(5);
            }
            i = v63;
            v19 = v64;
          }
          v18 = a1;
          goto LABEL_13;
        }
        v27 = 0LL;
        v29 = 0;
LABEL_39:
        v30 = v69;
LABEL_40:
        v31 = v77;
        goto LABEL_41;
      }
      if ( v12 < (unsigned __int64)v70 || v12 > *((_QWORD *)&v70 + 1) )
      {
        MiIoSpaceGetBounds((__int64)&v70, v12);
        v35 = v67;
        v37 = v75;
      }
      if ( HIDWORD(v71) != 3 && a1 == 1 )
      {
        if ( v6 )
        {
          *v6 |= 1 << v71;
        }
        v61 = v37 - v34;
        if ( *((_QWORD *)&v70 + 1) - v12 + 1 <= v37 - v34 )
        {
          v61 = *((_QWORD *)&v70 + 1) - v12 + 1;
        }
        v12 += v61;
        v34 += v61;
        v63 -= v61;
        continue;
      }
      break;
    }
    v40 = *(_WORD *)(v23 + 2 * v34 + 176);
    v41 = (*(_DWORD *)(v23
                     + 4
                     * ((unsigned __int64)(2
                                         * (((unsigned int)v12 & ((1 << (dword_140E2DDB8 - 12)) - 1))
                                          - *(_DWORD *)(v23 + 24))) >> 5)
                     + 44) >> ((2 * ((v12 & ((1 << (dword_140E2DDB8 - 12)) - 1)) - *(_BYTE *)(v23 + 24))) & 0x1F)) & 3;
    if ( v40 != -1 )
    {
      if ( v40 )
      {
        goto LABEL_67;
      }
      v42 = *(_DWORD *)(v23 + 32);
      if ( !v42 )
      {
        v48 = v68;
        if ( !v35 )
        {
          v48 = 1;
        }
        v68 = v48;
      }
      v43 = a4;
      *(_DWORD *)(v23 + 32) = v42 + 1;
      if ( v41 == a4 )
      {
LABEL_67:
        if ( v80 == v36 )
        {
          v6 = v80;
        }
        else
        {
          v44 = v41;
          v6 = v80;
          *v80 |= 1 << v44;
        }
        ++*(_WORD *)(v23 + 2 * v34 + 176);
        if ( v81 && (_DWORD *)*v81 == v36 )
        {
          *v81 = v23;
        }
        v35 = v67;
        ++v34;
        ++v12;
        --v63;
        continue;
      }
      if ( a4 == 1 )
      {
        *(_BYTE *)(v23 + 40) = 1;
      }
      if ( v41 != 3 )
      {
        if ( v72 == (_DWORD)v36 )
        {
          MiFlushEntireTbDueToAttributeChange();
          v43 = a4;
          v36 = 0LL;
          v72 = 1;
        }
        if ( v41 == 1 )
        {
          v54 = v74;
          if ( !v74 )
          {
            ++dword_140E374BC;
            v55 = v76;
            if ( !v76 )
            {
              goto LABEL_155;
            }
            if ( v73 != v43 )
            {
              MiFlushCachedIoPfnRange((__int64)v76, ((char *)v11 - v76 - 48) >> 3);
              v36 = 0LL;
LABEL_155:
              v43 = a4;
              v55 = v82;
              v76 = v82;
              v11 = (unsigned __int64 *)&v83;
            }
            *v11++ = v12;
            v73 = v43;
            if ( v11 == (unsigned __int64 *)(v55 + 176) )
            {
              v62 = MiFlushCachedIoPfnRange((__int64)v55, 16);
              v43 = a4;
              v36 = 0LL;
              v76 = 0LL;
              if ( v62 )
              {
                v54 = 1;
              }
              v74 = v54;
            }
          }
        }
      }
      LOBYTE(v41) = v43;
      v49 = 2 * ((v12 & ((1 << (dword_140E2DDB8 - 12)) - 1)) - *(_DWORD *)(v23 + 24));
      *(_DWORD *)(v23 + 4LL * (v49 >> 5) + 44) = (v43 << (v49 & 0x1F)) | *(_DWORD *)(v23 + 4LL * (v49 >> 5) + 44) & ~(3 << (v49 & 0x1F));
      goto LABEL_67;
    }
    break;
  }
  if ( v76 )
  {
    MiFlushCachedIoPfnRange((__int64)v76, ((char *)v11 - v76 - 48) >> 3);
  }
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v23 + 172));
  v30 = v69;
  v21 = v64;
  v27 = v63;
  if ( v12 == v69 )
  {
    v29 = 0;
    goto LABEL_40;
  }
  v31 = v12;
  v29 = 0;
LABEL_41:
  MiUnlockIoPfnTree(v14, v21);
  if ( v27 )
  {
    if ( v29 >= 0 )
    {
      v29 = -1073741670;
    }
    if ( v31 != -1LL )
    {
      MiDereferenceIoPages(a1, v30, v31 - v30);
    }
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return (unsigned int)v29;
}
