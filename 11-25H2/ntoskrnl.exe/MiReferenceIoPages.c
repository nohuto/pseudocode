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
  __int64 v16; // rdx
  int v17; // r10d
  char v18; // r11
  int v19; // esi
  char v20; // r9
  unsigned __int64 i; // r8
  char v22; // dl
  _QWORD *v23; // rax
  unsigned __int64 v24; // rsi
  bool j; // zf
  unsigned __int64 v26; // rax
  __int64 v27; // rdx
  _QWORD *v28; // r14
  unsigned __int64 v29; // rsi
  _QWORD *v30; // rax
  int v31; // ebx
  __int64 v32; // rdi
  unsigned __int64 v33; // r14
  __int64 v35; // rax
  unsigned __int64 v36; // r14
  int v37; // r8d
  _DWORD *v38; // r11
  unsigned __int64 v39; // rdx
  int v40; // edx
  unsigned __int8 v41; // si
  __int16 v42; // dx
  int v43; // r12d
  int v44; // eax
  int v45; // r10d
  char v46; // cl
  int v47; // eax
  unsigned __int64 PoolMm; // rax
  __int64 v49; // r9
  char v50; // cl
  unsigned int v51; // eax
  int v52; // edx
  unsigned __int8 v53; // si
  bool v54; // r8
  _QWORD *v55; // rdx
  int v56; // r12d
  _BYTE *v57; // r9
  unsigned __int64 v58; // rax
  unsigned __int64 v59; // rax
  _QWORD *v60; // rax
  _QWORD *v61; // r9
  unsigned __int64 *v62; // r14
  __int64 v63; // rcx
  int v64; // eax
  unsigned __int64 v65; // [rsp+20h] [rbp-E0h]
  char v66; // [rsp+28h] [rbp-D8h]
  int v69; // [rsp+34h] [rbp-CCh]
  char v70; // [rsp+38h] [rbp-C8h]
  __int64 v71; // [rsp+40h] [rbp-C0h]
  __int128 v72; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v73; // [rsp+58h] [rbp-A8h]
  int v74; // [rsp+60h] [rbp-A0h]
  int v75; // [rsp+64h] [rbp-9Ch]
  int v76; // [rsp+68h] [rbp-98h]
  __int64 v77; // [rsp+70h] [rbp-90h]
  _BYTE *v78; // [rsp+78h] [rbp-88h]
  __int64 v79; // [rsp+80h] [rbp-80h]
  unsigned __int64 *v80; // [rsp+88h] [rbp-78h]
  PVOID P; // [rsp+90h] [rbp-70h]
  _DWORD *v82; // [rsp+98h] [rbp-68h]
  unsigned __int64 *v83; // [rsp+A0h] [rbp-60h]
  _BYTE v84[48]; // [rsp+B0h] [rbp-50h] BYREF
  char v85; // [rsp+E0h] [rbp-20h] BYREF

  v6 = a5;
  v9 = a1;
  v65 = a3;
  v82 = a5;
  v83 = a6;
  memset_0(v84, 0, 0xB0uLL);
  v73 = 0LL;
  v72 = 0LL;
  if ( a5 )
  {
    *a5 = 0;
  }
  if ( a6 )
  {
    *a6 = 0LL;
  }
  v79 = -1LL;
  v78 = 0LL;
  v11 = 0LL;
  v70 = 0;
  v12 = ((1LL << ((unsigned __int8)dword_140E2DDB8 - 12)) - 1) & a2;
  P = 0LL;
  v75 = 3;
  v71 = v12;
  v80 = (unsigned __int64 *)&qword_140E37400[8 * v9];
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
  v66 = v15;
  MiIoSpaceGetBounds((__int64)&v72, v12);
  v19 = a1;
  if ( HIDWORD(v73) != 3 && a1 == 1 && v12 + a3 - 1 <= *((_QWORD *)&v72 + 1) )
  {
    if ( v14 != v18 )
    {
      if ( KiIrqlFlags != v17 )
      {
        LOBYTE(v16) = v14;
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v16);
      }
      __writecr8(v14);
    }
    if ( a5 )
    {
      *a5 |= 1 << v73;
    }
    return 0LL;
  }
  MiLockIoPfnTree(5);
  v20 = v66;
  for ( i = a3; ; v65 = i )
  {
LABEL_13:
    v22 = v20;
    if ( !i )
    {
      v31 = 0;
      goto LABEL_160;
    }
    if ( v12 < (unsigned __int64)v72 || v12 > *((_QWORD *)&v72 + 1) )
    {
      MiIoSpaceGetBounds((__int64)&v72, v12);
      i = v65;
      v20 = v66;
    }
    if ( v19 != 1 || HIDWORD(v73) == 3 )
    {
      break;
    }
    if ( v6 )
    {
      *v6 |= 1 << v73;
    }
    v58 = *((_QWORD *)&v72 + 1) - v12 + 1;
    if ( v58 > i )
    {
      v58 = i;
    }
    v12 += v58;
    i -= v58;
  }
  v23 = (_QWORD *)*((_QWORD *)&xmmword_140E37480 + 1);
  if ( *((_QWORD *)&xmmword_140E37480 + 1) )
  {
    while ( 1 )
    {
      if ( i + v12 - 1 >= v23[3] )
      {
        if ( v12 <= v23[4] )
        {
LABEL_21:
          if ( !v23 )
          {
            break;
          }
          ++dword_140E374C8;
          v31 = -1073741800;
          v22 = v20;
LABEL_160:
          v29 = v65;
          goto LABEL_39;
        }
        v23 = (_QWORD *)v23[1];
      }
      else
      {
        v23 = (_QWORD *)*v23;
      }
      if ( !v23 )
      {
        goto LABEL_21;
      }
    }
  }
  v69 = 0;
  v24 = *v80;
  for ( j = *v80 == 0; !j; j = v24 == 0 )
  {
    while ( 1 )
    {
      v26 = *(_QWORD *)(v24 + 24);
      if ( v12 < v26 )
      {
        break;
      }
      if ( v12 < v26 + 512 )
      {
        goto LABEL_45;
      }
      v24 = *(_QWORD *)(v24 + 8);
      if ( !v24 )
      {
        goto LABEL_27;
      }
    }
    v24 = *(_QWORD *)v24;
  }
LABEL_27:
  ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(*((_QWORD *)KeGetCurrentPrcb()->MmInternal + 41) + 640LL));
  if ( P )
  {
    v28 = P;
  }
  else
  {
    if ( v14 != 17 )
    {
      if ( KiIrqlFlags )
      {
        LOBYTE(v27) = v14;
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v27);
      }
      __writecr8(v14);
    }
    v47 = MiPageToNode(v12);
    PoolMm = ExAllocatePoolMm(0x40uLL, 0x4B0uLL, 1867082061, v47 | 0x80000000);
    v28 = (_QWORD *)PoolMm;
    if ( !PoolMm )
    {
      MiDereferenceIoPages(a1, v71, v12 - v71);
      return 3221225626LL;
    }
    *(_DWORD *)(PoolMm + 32) = 1;
    MiInitializeIoPageNodeArray(PoolMm);
    if ( v14 != 17 )
    {
      v53 = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( KiIrqlFlags )
      {
        LOBYTE(v52) = 2;
        KiRaiseIrqlProcessIrqlFlags(v53, v52);
      }
      v14 = v53;
    }
    MiIoSpaceGetBounds((__int64)&v72, v12);
  }
  v28[3] = v12 & 0xFFFFFFFFFFFFFE00uLL;
  MiLockIoPfnTree(6);
  v29 = v65;
  v30 = (_QWORD *)*((_QWORD *)&xmmword_140E37480 + 1);
  if ( *((_QWORD *)&xmmword_140E37480 + 1) )
  {
    do
    {
      if ( v12 + v65 - 1 < v30[3] )
      {
        v30 = (_QWORD *)*v30;
      }
      else
      {
        if ( v12 <= v30[4] )
        {
          break;
        }
        v30 = (_QWORD *)v30[1];
      }
    }
    while ( v30 );
    if ( v30 )
    {
      v31 = -1073741800;
      ++dword_140E374C8;
      v22 = v66 & 0xFC | 2;
      goto LABEL_39;
    }
  }
  v54 = 0;
  v55 = (_QWORD *)*v80;
  if ( !*v80 )
  {
LABEL_145:
    v61 = v28;
    v24 = (unsigned __int64)v28;
    v62 = v80;
    RtlAvlInsertNodeEx(v80, (unsigned __int64)v55, v54, v61);
    _InterlockedAdd64((volatile signed __int64 *)v62 + 3, 1uLL);
    P = 0LL;
    v69 = 1;
    goto LABEL_146;
  }
  while ( 1 )
  {
    v59 = v55[3];
    v24 = (unsigned __int64)v55;
    if ( v12 < v59 )
    {
      v60 = (_QWORD *)*v55;
      if ( !*v55 )
      {
        goto LABEL_145;
      }
      goto LABEL_150;
    }
    if ( v12 < v59 + 512 )
    {
      break;
    }
    v60 = (_QWORD *)v55[1];
    if ( !v60 )
    {
      v54 = 1;
      goto LABEL_145;
    }
LABEL_150:
    v55 = v60;
  }
  P = v28;
LABEL_146:
  MiConvertIoPfnTreeLockExclusiveToShared();
  i = v65;
LABEL_45:
  v35 = *(_QWORD *)(v24 + 24);
  v36 = v12 - v35;
  if ( v35 == -512 || i + v12 <= v35 + 512 )
  {
    v77 = i + v36;
  }
  else
  {
    v77 = 512LL;
  }
  v74 = 0;
  v76 = 0;
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v24 + 172));
  v37 = v69;
  v38 = 0LL;
  if ( v69 )
  {
    --*(_DWORD *)(v24 + 32);
  }
  while ( 2 )
  {
    v39 = v77;
    while ( 2 )
    {
      if ( v36 >= v39 )
      {
        if ( v78 )
        {
          MiFlushCachedIoPfnRange((__int64)v78, ((char *)v11 - v78 - 48) >> 3);
        }
        if ( v70 )
        {
          _InterlockedDecrement64((volatile signed __int64 *)v80 + 1);
          if ( (unsigned int)MiIsPageInIoHugeRangeTransition(*(_QWORD *)(v24 + 24)) )
          {
            _InterlockedDecrement64((volatile signed __int64 *)(v49 + 16));
          }
          v70 = 0;
        }
        ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v24 + 172));
        i = v65;
        v20 = v66;
        v22 = v66;
        if ( v65 )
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
              v41 = KeGetCurrentIrql();
              __writecr8(2uLL);
              if ( KiIrqlFlags )
              {
                LOBYTE(v40) = 2;
                KiRaiseIrqlProcessIrqlFlags(v41, v40);
              }
              v14 = v41;
              MiIoSpaceGetBounds((__int64)&v72, v12);
              MiLockIoPfnTree(5);
            }
            i = v65;
            v20 = v66;
          }
          v19 = a1;
          goto LABEL_13;
        }
        v29 = 0LL;
        v31 = 0;
LABEL_39:
        v32 = v71;
LABEL_40:
        v33 = v79;
        goto LABEL_41;
      }
      if ( v12 < (unsigned __int64)v72 || v12 > *((_QWORD *)&v72 + 1) )
      {
        MiIoSpaceGetBounds((__int64)&v72, v12);
        v37 = v69;
        v39 = v77;
      }
      if ( HIDWORD(v73) != 3 && a1 == 1 )
      {
        if ( v6 )
        {
          *v6 |= 1 << v73;
        }
        v63 = v39 - v36;
        if ( *((_QWORD *)&v72 + 1) - v12 + 1 <= v39 - v36 )
        {
          v63 = *((_QWORD *)&v72 + 1) - v12 + 1;
        }
        v12 += v63;
        v36 += v63;
        v65 -= v63;
        continue;
      }
      break;
    }
    v42 = *(_WORD *)(v24 + 2 * v36 + 176);
    v43 = (*(_DWORD *)(v24
                     + 4
                     * ((unsigned __int64)(2
                                         * (((unsigned int)v12 & ((1 << (dword_140E2DDB8 - 12)) - 1))
                                          - *(_DWORD *)(v24 + 24))) >> 5)
                     + 44) >> ((2 * ((v12 & ((1 << (dword_140E2DDB8 - 12)) - 1)) - *(_BYTE *)(v24 + 24))) & 0x1F)) & 3;
    if ( v42 != -1 )
    {
      if ( v42 )
      {
        goto LABEL_67;
      }
      v44 = *(_DWORD *)(v24 + 32);
      if ( !v44 )
      {
        v50 = v70;
        if ( !v37 )
        {
          v50 = 1;
        }
        v70 = v50;
      }
      v45 = a4;
      *(_DWORD *)(v24 + 32) = v44 + 1;
      if ( v43 == a4 )
      {
LABEL_67:
        if ( v82 == v38 )
        {
          v6 = v82;
        }
        else
        {
          v46 = v43;
          v6 = v82;
          *v82 |= 1 << v46;
        }
        ++*(_WORD *)(v24 + 2 * v36 + 176);
        if ( v83 && (_DWORD *)*v83 == v38 )
        {
          *v83 = v24;
        }
        v37 = v69;
        ++v36;
        ++v12;
        --v65;
        continue;
      }
      if ( a4 == 1 )
      {
        *(_BYTE *)(v24 + 40) = 1;
      }
      if ( v43 != 3 )
      {
        if ( v74 == (_DWORD)v38 )
        {
          MiFlushEntireTbDueToAttributeChange();
          v45 = a4;
          v38 = 0LL;
          v74 = 1;
        }
        if ( v43 == 1 )
        {
          v56 = v76;
          if ( !v76 )
          {
            ++dword_140E374BC;
            v57 = v78;
            if ( !v78 )
            {
              goto LABEL_155;
            }
            if ( v75 != v45 )
            {
              MiFlushCachedIoPfnRange((__int64)v78, ((char *)v11 - v78 - 48) >> 3);
              v38 = 0LL;
LABEL_155:
              v45 = a4;
              v57 = v84;
              v78 = v84;
              v11 = (unsigned __int64 *)&v85;
            }
            *v11++ = v12;
            v75 = v45;
            if ( v11 == (unsigned __int64 *)(v57 + 176) )
            {
              v64 = MiFlushCachedIoPfnRange((__int64)v57, 16);
              v45 = a4;
              v38 = 0LL;
              v78 = 0LL;
              if ( v64 )
              {
                v56 = 1;
              }
              v76 = v56;
            }
          }
        }
      }
      LOBYTE(v43) = v45;
      v51 = 2 * ((v12 & ((1 << (dword_140E2DDB8 - 12)) - 1)) - *(_DWORD *)(v24 + 24));
      *(_DWORD *)(v24 + 4LL * (v51 >> 5) + 44) = (v45 << (v51 & 0x1F)) | *(_DWORD *)(v24 + 4LL * (v51 >> 5) + 44) & ~(3 << (v51 & 0x1F));
      goto LABEL_67;
    }
    break;
  }
  if ( v78 )
  {
    MiFlushCachedIoPfnRange((__int64)v78, ((char *)v11 - v78 - 48) >> 3);
  }
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v24 + 172));
  v32 = v71;
  v22 = v66;
  v29 = v65;
  if ( v12 == v71 )
  {
    v31 = 0;
    goto LABEL_40;
  }
  v33 = v12;
  v31 = 0;
LABEL_41:
  MiUnlockIoPfnTree(v14, v22);
  if ( v29 )
  {
    if ( v31 >= 0 )
    {
      v31 = -1073741670;
    }
    if ( v33 != -1LL )
    {
      MiDereferenceIoPages(a1, v32, v33 - v32);
    }
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return (unsigned int)v31;
}
