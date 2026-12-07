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
  __int64 v37; // r8
  _DWORD *v38; // r11
  unsigned __int64 v39; // rdx
  int v40; // edx
  unsigned __int8 v41; // si
  __int64 v42; // rdx
  unsigned __int64 v43; // rax
  __int64 v44; // rcx
  int v45; // r12d
  int v46; // eax
  int v47; // r10d
  char v48; // cl
  int v49; // eax
  unsigned __int64 PoolMm; // rax
  __int64 v51; // r9
  unsigned int v52; // eax
  int v53; // edx
  unsigned __int8 v54; // si
  bool v55; // r8
  _QWORD *v56; // rdx
  int v57; // r12d
  _BYTE *v58; // r9
  unsigned __int64 v59; // rax
  unsigned __int64 v60; // rax
  _QWORD *v61; // rax
  _QWORD *v62; // r9
  unsigned __int64 *v63; // r14
  __int64 v64; // rcx
  int v65; // eax
  unsigned __int64 v66; // [rsp+20h] [rbp-E0h]
  char v67; // [rsp+28h] [rbp-D8h]
  unsigned int v70; // [rsp+34h] [rbp-CCh]
  unsigned __int8 v71; // [rsp+38h] [rbp-C8h]
  __int64 v72; // [rsp+40h] [rbp-C0h]
  __int128 v73; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v74; // [rsp+58h] [rbp-A8h]
  int v75; // [rsp+60h] [rbp-A0h]
  int v76; // [rsp+64h] [rbp-9Ch]
  int v77; // [rsp+68h] [rbp-98h]
  __int64 v78; // [rsp+70h] [rbp-90h]
  _BYTE *v79; // [rsp+78h] [rbp-88h]
  __int64 v80; // [rsp+80h] [rbp-80h]
  unsigned __int64 *v81; // [rsp+88h] [rbp-78h]
  PVOID P; // [rsp+90h] [rbp-70h]
  _DWORD *v83; // [rsp+98h] [rbp-68h]
  unsigned __int64 *v84; // [rsp+A0h] [rbp-60h]
  _BYTE v85[48]; // [rsp+B0h] [rbp-50h] BYREF
  char v86; // [rsp+E0h] [rbp-20h] BYREF

  v6 = a5;
  v9 = a1;
  v66 = a3;
  v83 = a5;
  v84 = a6;
  memset_0(v85, 0, 0xB0uLL);
  v74 = 0LL;
  v73 = 0LL;
  if ( a5 )
  {
    *a5 = 0;
  }
  if ( a6 )
  {
    *a6 = 0LL;
  }
  v80 = -1LL;
  v79 = 0LL;
  v11 = 0LL;
  v71 = 0;
  v12 = ((1LL << ((unsigned __int8)dword_140E2DDB8 - 12)) - 1) & a2;
  P = 0LL;
  v76 = 3;
  v72 = v12;
  v81 = (unsigned __int64 *)&qword_140E37400[8 * v9];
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
  v67 = v15;
  MiIoSpaceGetBounds((__int64)&v73, v12);
  v19 = a1;
  if ( HIDWORD(v74) != 3 && a1 == 1 && v12 + a3 - 1 <= *((_QWORD *)&v73 + 1) )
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
      *a5 |= 1 << v74;
    }
    return 0LL;
  }
  MiLockIoPfnTree(5);
  v20 = v67;
  for ( i = a3; ; v66 = i )
  {
LABEL_13:
    v22 = v20;
    if ( !i )
    {
      v31 = 0;
      goto LABEL_160;
    }
    if ( v12 < (unsigned __int64)v73 || v12 > *((_QWORD *)&v73 + 1) )
    {
      MiIoSpaceGetBounds((__int64)&v73, v12);
      i = v66;
      v20 = v67;
    }
    if ( v19 != 1 || HIDWORD(v74) == 3 )
    {
      break;
    }
    if ( v6 )
    {
      *v6 |= 1 << v74;
    }
    v59 = *((_QWORD *)&v73 + 1) - v12 + 1;
    if ( v59 > i )
    {
      v59 = i;
    }
    v12 += v59;
    i -= v59;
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
          v29 = v66;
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
  v70 = 0;
  v24 = *v81;
  for ( j = *v81 == 0; !j; j = v24 == 0 )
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
    v49 = MiPageToNode(v12);
    PoolMm = ExAllocatePoolMm(0x40uLL, 0x4B0uLL, 1867082061, v49 | 0x80000000);
    v28 = (_QWORD *)PoolMm;
    if ( !PoolMm )
    {
      MiDereferenceIoPages(a1, v72, v12 - v72);
      return 3221225626LL;
    }
    *(_DWORD *)(PoolMm + 32) = 1;
    MiInitializeIoPageNodeArray(PoolMm);
    if ( v14 != 17 )
    {
      v54 = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( KiIrqlFlags )
      {
        LOBYTE(v53) = 2;
        KiRaiseIrqlProcessIrqlFlags(v54, v53);
      }
      v14 = v54;
    }
    MiIoSpaceGetBounds((__int64)&v73, v12);
  }
  v28[3] = v12 & 0xFFFFFFFFFFFFFE00uLL;
  MiLockIoPfnTree(6);
  v29 = v66;
  v30 = (_QWORD *)*((_QWORD *)&xmmword_140E37480 + 1);
  if ( *((_QWORD *)&xmmword_140E37480 + 1) )
  {
    do
    {
      if ( v12 + v66 - 1 < v30[3] )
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
      v22 = v67 & 0xFC | 2;
      goto LABEL_39;
    }
  }
  v55 = 0;
  v56 = (_QWORD *)*v81;
  if ( !*v81 )
  {
LABEL_145:
    v62 = v28;
    v24 = (unsigned __int64)v28;
    v63 = v81;
    RtlAvlInsertNodeEx(v81, (unsigned __int64)v56, v55, v62);
    _InterlockedAdd64((volatile signed __int64 *)v63 + 3, 1uLL);
    P = 0LL;
    v70 = 1;
    goto LABEL_146;
  }
  while ( 1 )
  {
    v60 = v56[3];
    v24 = (unsigned __int64)v56;
    if ( v12 < v60 )
    {
      v61 = (_QWORD *)*v56;
      if ( !*v56 )
      {
        goto LABEL_145;
      }
      goto LABEL_150;
    }
    if ( v12 < v60 + 512 )
    {
      break;
    }
    v61 = (_QWORD *)v56[1];
    if ( !v61 )
    {
      v55 = 1;
      goto LABEL_145;
    }
LABEL_150:
    v56 = v61;
  }
  P = v28;
LABEL_146:
  MiConvertIoPfnTreeLockExclusiveToShared();
  i = v66;
LABEL_45:
  v35 = *(_QWORD *)(v24 + 24);
  v36 = v12 - v35;
  if ( v35 == -512 || i + v12 <= v35 + 512 )
  {
    v78 = i + v36;
  }
  else
  {
    v78 = 512LL;
  }
  v75 = 0;
  v77 = 0;
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v24 + 172));
  v37 = v70;
  v38 = 0LL;
  if ( v70 )
  {
    --*(_DWORD *)(v24 + 32);
  }
  while ( 2 )
  {
    v39 = v78;
    while ( 2 )
    {
      if ( v36 >= v39 )
      {
        if ( v79 )
        {
          MiFlushCachedIoPfnRange((__int64)v79, ((char *)v11 - v79 - 48) >> 3);
        }
        if ( v71 )
        {
          _InterlockedDecrement64((volatile signed __int64 *)v81 + 1);
          if ( (unsigned int)MiIsPageInIoHugeRangeTransition(*(_QWORD *)(v24 + 24)) )
          {
            _InterlockedDecrement64((volatile signed __int64 *)(v51 + 16));
          }
          v71 = 0;
        }
        ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v24 + 172));
        i = v66;
        v20 = v67;
        v22 = v67;
        if ( v66 )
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
              MiIoSpaceGetBounds((__int64)&v73, v12);
              MiLockIoPfnTree(5);
            }
            i = v66;
            v20 = v67;
          }
          v19 = a1;
          goto LABEL_13;
        }
        v29 = 0LL;
        v31 = 0;
LABEL_39:
        v32 = v72;
LABEL_40:
        v33 = v80;
        goto LABEL_41;
      }
      if ( v12 < (unsigned __int64)v73 || v12 > *((_QWORD *)&v73 + 1) )
      {
        MiIoSpaceGetBounds((__int64)&v73, v12);
        v37 = v70;
        v39 = v78;
      }
      if ( HIDWORD(v74) != 3 && a1 == 1 )
      {
        if ( v6 )
        {
          *v6 |= 1 << v74;
        }
        v64 = v39 - v36;
        if ( *((_QWORD *)&v73 + 1) - v12 + 1 <= v39 - v36 )
        {
          v64 = *((_QWORD *)&v73 + 1) - v12 + 1;
        }
        v12 += v64;
        v36 += v64;
        v66 -= v64;
        continue;
      }
      break;
    }
    v42 = *(unsigned __int16 *)(v24 + 2 * v36 + 176);
    v43 = 2 * (((unsigned int)v12 & ((1 << (dword_140E2DDB8 - 12)) - 1)) - *(_DWORD *)(v24 + 24));
    v44 = (2 * (((unsigned __int8)v12 & (unsigned __int8)((1 << (dword_140E2DDB8 - 12)) - 1)) - *(_BYTE *)(v24 + 24))) & 0x1F;
    v45 = (*(_DWORD *)(v24 + 4 * (v43 >> 5) + 44) >> (v43 & 0x1F)) & 3;
    if ( (_WORD)v42 != 0xFFFF )
    {
      if ( (_WORD)v42 )
      {
        goto LABEL_67;
      }
      v46 = *(_DWORD *)(v24 + 32);
      if ( !v46 )
      {
        v44 = v71;
        if ( !(_DWORD)v37 )
        {
          v44 = 1LL;
        }
        v71 = v44;
      }
      v47 = a4;
      *(_DWORD *)(v24 + 32) = v46 + 1;
      if ( v45 == a4 )
      {
LABEL_67:
        if ( v83 == v38 )
        {
          v6 = v83;
        }
        else
        {
          v48 = v45;
          v6 = v83;
          *v83 |= 1 << v48;
        }
        ++*(_WORD *)(v24 + 2 * v36 + 176);
        if ( v84 && (_DWORD *)*v84 == v38 )
        {
          *v84 = v24;
        }
        v37 = v70;
        ++v36;
        ++v12;
        --v66;
        continue;
      }
      if ( a4 == 1 )
      {
        *(_BYTE *)(v24 + 40) = 1;
      }
      if ( v45 != 3 )
      {
        if ( v75 == (_DWORD)v38 )
        {
          MiFlushEntireTbDueToAttributeChange(v44, v42, v37);
          v47 = a4;
          v38 = 0LL;
          v75 = 1;
        }
        if ( v45 == 1 )
        {
          v57 = v77;
          if ( !v77 )
          {
            ++dword_140E374BC;
            v58 = v79;
            if ( !v79 )
            {
              goto LABEL_155;
            }
            if ( v76 != v47 )
            {
              MiFlushCachedIoPfnRange((__int64)v79, ((char *)v11 - v79 - 48) >> 3);
              v38 = 0LL;
LABEL_155:
              v47 = a4;
              v58 = v85;
              v79 = v85;
              v11 = (unsigned __int64 *)&v86;
            }
            *v11++ = v12;
            v76 = v47;
            if ( v11 == (unsigned __int64 *)(v58 + 176) )
            {
              v65 = MiFlushCachedIoPfnRange((__int64)v58, 16);
              v47 = a4;
              v38 = 0LL;
              v79 = 0LL;
              if ( v65 )
              {
                v57 = 1;
              }
              v77 = v57;
            }
          }
        }
      }
      LOBYTE(v45) = v47;
      v52 = 2 * ((v12 & ((1 << (dword_140E2DDB8 - 12)) - 1)) - *(_DWORD *)(v24 + 24));
      *(_DWORD *)(v24 + 4LL * (v52 >> 5) + 44) = (v47 << (v52 & 0x1F)) | *(_DWORD *)(v24 + 4LL * (v52 >> 5) + 44) & ~(3 << (v52 & 0x1F));
      goto LABEL_67;
    }
    break;
  }
  if ( v79 )
  {
    MiFlushCachedIoPfnRange((__int64)v79, ((char *)v11 - v79 - 48) >> 3);
  }
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v24 + 172));
  v32 = v72;
  v22 = v67;
  v29 = v66;
  if ( v12 == v72 )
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
