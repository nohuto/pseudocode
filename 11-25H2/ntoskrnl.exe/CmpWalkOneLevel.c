/*
 * XREFs of CmpWalkOneLevel
 * Callers:
 *     CmpDoBuildVirtualStack
 *     CmpDoParseKey
 * Callees:
 *     CmEqualTrans
 *     CmListGetNextElement
 *     CmpAttachToRegistryProcess
 *     CmpCreateKeyControlBlock
 *     CmpDeleteHive
 *     CmpDereferenceKeyControlBlock
 *     CmpFindKcbInHashEntryByName
 *     CmpFindSubKeyInLeafWithStatus
 *     CmpFindSubKeyInRoot
 *     CmpLockHashEntryShared
 *     CmpLockKcbShared
 *     CmpRecordParseFailure
 *     CmpReferenceKeyControlBlockLockNotHeld
 *     CmpTransUowIsEqual
 *     CmpUnlockHashEntry
 *     CmpUnlockKcb
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLock
 *     ExfReleasePushLockShared
 *     HvpGetCellContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeBugCheckEx
 *     RtlCompareUnicodeStrings
 *     RtlUpcaseUnicodeChar
 */

__int64 __fastcall CmpWalkOneLevel(
        __int64 a1,
        __int64 a2,
        ULONG_PTR *a3,
        __int64 a4,
        bool *a5,
        __m128i *a6,
        unsigned int a7,
        ULONG_PTR a8,
        __int64 a9,
        char a10,
        __int64 a11)
{
  __int64 v12; // r12
  __int16 v14; // di
  unsigned int v15; // edx
  ULONG_PTR v16; // rsi
  __int16 v17; // di
  __int64 v18; // r13
  __int64 v19; // r14
  ULONG_PTR v20; // r14
  unsigned __int64 *v21; // rsi
  __int64 *v22; // rax
  __int64 *v23; // r13
  signed __int32 v24; // eax
  signed __int32 v25; // ett
  __int16 v26; // cx
  __int16 j; // di
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rdx
  __int16 v31; // r15
  ULONG_PTR v32; // r13
  ULONG_PTR v33; // rdx
  ULONG_PTR v34; // rcx
  unsigned __int64 CellFlat; // rax
  __int64 v36; // rcx
  signed __int64 *v37; // rsi
  __int64 *v38; // r14
  ULONG_PTR v39; // rcx
  ULONG_PTR v40; // rdx
  unsigned __int64 CellPaged; // rax
  ULONG_PTR v42; // rcx
  unsigned __int64 v43; // rsi
  ULONG_PTR v44; // rdx
  __int64 v45; // rsi
  ULONG_PTR v46; // r13
  int v47; // r15d
  unsigned int v48; // r12d
  ULONG_PTR v49; // rdx
  __int16 *v50; // rax
  __int16 *v51; // r14
  __m128i *v52; // r12
  int v53; // r15d
  unsigned __int16 v54; // ax
  WCHAR *v55; // rsi
  unsigned __int64 v56; // r12
  WCHAR v57; // ax
  unsigned __int16 k; // si
  __int64 v59; // rax
  ULONG_PTR v60; // r13
  bool v61; // zf
  __int16 n; // di
  ULONG_PTR v63; // rcx
  __int16 v64; // dx
  __int64 v65; // r14
  __int64 v66; // rdi
  __int64 v67; // rdi
  __int64 *v68; // rbx
  signed __int64 v69; // rax
  signed __int64 v70; // rdx
  __int64 v71; // rtt
  __int64 v73; // r9
  char *NextElement; // rax
  __int64 v75; // rcx
  bool IsEqual; // al
  int v77; // edx
  __int64 v78; // rsi
  ULONG_PTR KcbInHashEntryByName; // rax
  __int64 v80; // rcx
  unsigned int v81; // r14d
  __int64 v82; // rax
  int v83; // ecx
  ULONG_PTR v84; // rdx
  unsigned __int64 v85; // rax
  unsigned __int8 *v86; // r10
  WCHAR *v87; // r8
  unsigned __int16 v88; // ax
  unsigned __int16 m; // dx
  WCHAR v90; // r12
  unsigned int v91; // r13d
  LONG v92; // r12d
  __int64 v93; // rcx
  __int64 v94; // rax
  unsigned __int64 v95; // rax
  int v96; // eax
  __int64 v97; // r14
  __int64 *v98; // rsi
  signed __int64 v99; // rax
  signed __int64 v100; // rdx
  __int64 v101; // rtt
  __int64 i; // rdx
  __int64 v103; // r8
  __int64 v104; // rax
  int SubKeyInLeafWithStatus; // [rsp+50h] [rbp-A1h]
  unsigned __int16 v106; // [rsp+50h] [rbp-A1h]
  __int16 v107; // [rsp+54h] [rbp-9Dh]
  __int16 v108; // [rsp+56h] [rbp-9Bh]
  ULONG_PTR BugCheckParameter2; // [rsp+58h] [rbp-99h]
  __int16 v110; // [rsp+60h] [rbp-91h]
  ULONG_PTR v111; // [rsp+64h] [rbp-8Dh] BYREF
  int v112; // [rsp+6Ch] [rbp-85h]
  unsigned __int16 v113; // [rsp+70h] [rbp-81h]
  __int64 v114; // [rsp+78h] [rbp-79h] BYREF
  unsigned int v115; // [rsp+80h] [rbp-71h]
  unsigned int v116[2]; // [rsp+88h] [rbp-69h] BYREF
  int v117; // [rsp+90h] [rbp-61h]
  unsigned __int64 v118; // [rsp+98h] [rbp-59h]
  unsigned __int8 *v119; // [rsp+A0h] [rbp-51h]
  __int64 v120; // [rsp+A8h] [rbp-49h] BYREF
  ULONG_PTR v121; // [rsp+B0h] [rbp-41h] BYREF
  _QWORD *v122; // [rsp+B8h] [rbp-39h] BYREF
  ULONG_PTR v123; // [rsp+C0h] [rbp-31h]
  ULONG_PTR v124; // [rsp+C8h] [rbp-29h]
  WCHAR *v125; // [rsp+D0h] [rbp-21h]
  __m128i v126; // [rsp+D8h] [rbp-19h]

  v12 = a2;
  v114 = 0LL;
  v121 = 0LL;
  HvpGetCellContextInitialize((__int64)&v114);
  v14 = *(_WORD *)(a1 + 66);
  v16 = v15;
  v108 = -1;
  while ( 1 )
  {
    --v14;
    BugCheckParameter2 = v16;
    if ( v14 < 0 )
    {
      break;
    }
    if ( v14 >= 2 )
    {
      v78 = *(_QWORD *)(*(_QWORD *)(v12 + 24) + 8LL * v14 - 16);
    }
    else
    {
      v78 = *(_QWORD *)(v12 + 8LL * v14 + 8);
    }
    CmpLockHashEntryShared(*(_QWORD *)(v78 + 32), (unsigned int)a8);
    KcbInHashEntryByName = CmpFindKcbInHashEntryByName(*(_QWORD *)(v78 + 32), a8, v78, (__int64)a6);
    BugCheckParameter2 = KcbInHashEntryByName;
    if ( KcbInHashEntryByName )
    {
      CmpReferenceKeyControlBlockLockNotHeld(KcbInHashEntryByName);
      CmpUnlockHashEntry(*(_QWORD **)(v78 + 32), a8);
      v16 = BugCheckParameter2;
      goto LABEL_124;
    }
    CmpUnlockHashEntry(*(_QWORD **)(v78 + 32), a8);
    v16 = 0LL;
  }
  if ( !v16 )
  {
    *(_WORD *)(a4 + 2) = -1;
    v17 = 0;
    BugCheckParameter2 = 0LL;
    goto LABEL_5;
  }
LABEL_124:
  *(_WORD *)(a4 + 2) = *(_WORD *)(v16 + 66);
  v80 = *(__int16 *)(v16 + 66);
  if ( (_WORD)v80 )
  {
    for ( i = *(_QWORD *)(v16 + 192); i; LOWORD(v80) = v80 - 1 )
    {
      v103 = *(_QWORD *)(i + 16);
      if ( (__int16)v80 >= 2 )
      {
        *(_QWORD *)(*(_QWORD *)(a4 + 24) + 8LL * (__int16)v80 - 16) = v103;
      }
      else
      {
        *(_QWORD *)(a4 + 8LL * (__int16)v80 + 8) = v103;
      }
      i = *(_QWORD *)(i + 24);
    }
  }
  else
  {
    *(_QWORD *)(a4 + 8 * v80 + 8) = v16;
  }
  v17 = *(_WORD *)(v16 + 66) + 1;
LABEL_5:
  v18 = a1;
  v107 = v17;
  if ( v17 <= *(__int16 *)(a1 + 66) )
  {
    do
    {
      if ( v17 >= 2 )
      {
        v19 = *(_QWORD *)(*(_QWORD *)(v12 + 24) + 8LL * v17 - 16);
      }
      else
      {
        v19 = *(_QWORD *)(v12 + 8LL * v17 + 8);
      }
      v20 = *(_QWORD *)(v19 + 32);
      v21 = (unsigned __int64 *)(*(_QWORD *)(v20 + 1648)
                               + 24
                               * (((101027 * ((unsigned int)a8 ^ ((unsigned int)a8 >> 9))) ^ ((unsigned __int64)(101027 * ((unsigned int)a8 ^ ((unsigned int)a8 >> 9))) >> 9)) & (unsigned int)(*(_DWORD *)(v20 + 1656) - 1)));
      v22 = KeAbPreAcquire((__int64)v21, 0LL);
      v23 = v22;
      if ( _interlockedbittestandset64((volatile signed __int32 *)v21, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(v21, (char *)v22, (__int64)v21);
      }
      if ( v23 )
      {
        *((_BYTE *)v23 + 10) = 1;
      }
      v21[1] = (unsigned __int64)KeGetCurrentThread();
      _m_prefetchw((const void *)(v20 + 4232));
      v24 = *(_DWORD *)(v20 + 4232);
      do
      {
        if ( !v24 )
        {
          KeBugCheckEx(0x51u, 0x17uLL, v20, 0xCuLL, (unsigned int)a8);
        }
        v25 = v24;
        v24 = _InterlockedCompareExchange((volatile signed __int32 *)(v20 + 4232), v24 + 1, v24);
      }
      while ( v25 != v24 );
      v18 = a1;
      v108 = v17++;
    }
    while ( v17 <= *(__int16 *)(a1 + 66) );
    v16 = BugCheckParameter2;
  }
  v26 = *(_WORD *)(v12 + 2);
  for ( j = 0; j <= v26; ++j )
  {
    if ( j >= 2 )
    {
      v28 = *(_QWORD *)(*(_QWORD *)(v12 + 24) + 8LL * j - 16);
    }
    else
    {
      v28 = *(_QWORD *)(v12 + 8LL * j + 8);
    }
    CmpLockKcbShared(v28);
    v26 = *(_WORD *)(v12 + 2);
  }
  v122 = 0LL;
  while ( 1 )
  {
    if ( v26 < 0 )
    {
      goto LABEL_80;
    }
    v29 = v26 >= 2 ? *(_QWORD *)(*(_QWORD *)(v12 + 24) + 8LL * v26 - 16) : *(_QWORD *)(v12 + 8LL * v26 + 8);
    if ( *(_WORD *)(v29 + 66) && *(_BYTE *)(v29 + 65) == 1 )
    {
      goto LABEL_80;
    }
    if ( *(_DWORD *)(v29 + 40) != -1 )
    {
      break;
    }
    --v26;
  }
  if ( !a9 )
  {
    goto LABEL_29;
  }
  v73 = *(_QWORD *)(v12 + 8);
  do
  {
    NextElement = CmListGetNextElement((_QWORD **)(v73 + 208), &v122, 32);
    if ( !NextElement )
    {
      goto LABEL_29;
    }
  }
  while ( *((_DWORD *)NextElement + 17) != 2 );
  if ( !CmEqualTrans(*((_QWORD *)NextElement + 7), a9) )
  {
LABEL_29:
    v30 = *(_QWORD *)(v18 + 240);
    if ( v30 )
    {
      if ( !a9
        || a9 != v30
        && ((v75 = *(_QWORD *)(a9 + 56)) == 0 || (v104 = *(_QWORD *)(v30 + 56)) == 0
          ? (IsEqual = CmpTransUowIsEqual((const void *)(a9 + 88), (const void *)(v30 + 88)))
          : (IsEqual = v75 == v104),
            !IsEqual) )
      {
        v47 = -1073741772;
        v77 = 328448;
        SubKeyInLeafWithStatus = -1073741772;
LABEL_116:
        CmpRecordParseFailure(a11, v77, -1073741772);
        goto LABEL_117;
      }
    }
    if ( (*(_DWORD *)(v18 + 184) & 0x20000) != 0 )
    {
      v47 = -1073741772;
      v77 = 328704;
      SubKeyInLeafWithStatus = -1073741772;
      goto LABEL_116;
    }
    if ( (*(_DWORD *)(a11 + 160) & 1) == 0 )
    {
      CmpAttachToRegistryProcess((PRKAPC_STATE)(a11 + 168));
      *(_DWORD *)(a11 + 160) |= 1u;
    }
    if ( v16 )
    {
      v31 = *(_WORD *)(v16 + 66) + 1;
    }
    else
    {
      v31 = 0;
    }
LABEL_35:
    v110 = v31;
    if ( v31 > *(__int16 *)(v18 + 66) )
    {
      v61 = a10 == 0;
      if ( a10 )
      {
        --v108;
        v61 = a10 == 0;
      }
      v47 = 0;
      v60 = 0LL;
      BugCheckParameter2 = 0LL;
      SubKeyInLeafWithStatus = 0;
      *a5 = !v61;
      *a3 = v16;
      goto LABEL_86;
    }
    if ( v31 >= 2 )
    {
      v32 = *(_QWORD *)(*(_QWORD *)(v12 + 24) + 8LL * v31 - 16);
    }
    else
    {
      v32 = *(_QWORD *)(v12 + 8LL * v31 + 8);
    }
    v33 = *(unsigned int *)(v32 + 40);
    v124 = v32;
    if ( (_DWORD)v33 == -1 )
    {
      v81 = -1;
      goto LABEL_131;
    }
    v34 = *(_QWORD *)(v32 + 32);
    if ( (*(_BYTE *)(v34 + 140) & 1) != 0 )
    {
      CellFlat = HvpGetCellFlat(v34, v33, &v114);
    }
    else
    {
      CellFlat = HvpGetCellPaged(v34, v33, (__int64)&v114);
    }
    v36 = *(_QWORD *)(v32 + 32);
    v118 = CellFlat;
    if ( (*(_DWORD *)(v36 + 160) & 0x8001) == 0
      && (*(_BYTE *)(CellFlat + 12) & (unsigned __int8)CmpAccessBitForPhase) == 0 )
    {
      if ( (*(_BYTE *)(v36 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(v36, (__int64)&v114);
      }
      else
      {
        HvpReleaseCellPaged(v36, (unsigned int *)&v114);
      }
      v37 = (signed __int64 *)(*(_QWORD *)(v32 + 32) + 72LL);
      v38 = KeAbPreAcquire((__int64)v37, 0LL);
      if ( _InterlockedCompareExchange64(v37, 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx(v37, 0, v38, (__int64)v37);
      }
      if ( v38 )
      {
        *((_BYTE *)v38 + 10) = 1;
      }
      v39 = *(_QWORD *)(v32 + 32);
      v40 = *(unsigned int *)(v32 + 40);
      if ( (*(_BYTE *)(v39 + 140) & 1) != 0 )
      {
        CellPaged = HvpGetCellFlat(v39, v40, &v114);
      }
      else
      {
        CellPaged = HvpGetCellPaged(v39, v40, (__int64)&v114);
      }
      v42 = *(_QWORD *)(v32 + 32);
      v43 = CellPaged;
      v44 = *(unsigned int *)(v32 + 40);
      v118 = CellPaged;
      if ( (*(_DWORD *)(v42 + 160) & 0x8001) == 0
        && (*(_BYTE *)(CellPaged + 12) & (unsigned __int8)CmpAccessBitForPhase) == 0
        && (int)HvpMarkCellDirty(v42, v44, 0, 1) >= 0 )
      {
        *(_BYTE *)(v43 + 12) |= CmpAccessBitForPhase;
      }
      v45 = *(_QWORD *)(v32 + 32);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v45 + 72), 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared((signed __int64 *)(v45 + 72));
      }
      KeAbPostRelease(v45 + 72);
    }
    v46 = *(_QWORD *)(v32 + 32);
    v47 = -1073741772;
    v123 = v46;
    SubKeyInLeafWithStatus = -1073741772;
    v112 = 0;
    v48 = 0;
    v111 = 0xFFFFFFFF00000000uLL;
    LODWORD(v120) = 0;
    v117 = -1;
    while ( 1 )
    {
      v115 = v48;
      if ( v48 >= *(_DWORD *)(v46 + 216) )
      {
LABEL_178:
        v32 = v124;
        v93 = *(_QWORD *)(v124 + 32);
        if ( (*(_BYTE *)(v93 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(v93, (__int64)&v114);
        }
        else
        {
          HvpReleaseCellPaged(v93, (unsigned int *)&v114);
        }
        if ( v47 == -1073741772 )
        {
          v81 = -1;
        }
        else
        {
          if ( v47 < 0 )
          {
            v12 = a2;
            v60 = BugCheckParameter2;
            v94 = *(unsigned __int8 *)(a11 + 426);
            if ( (unsigned __int8)v94 < 4u )
            {
              *(_DWORD *)(a11 + 8 * v94 + 428) = v47;
              *(_DWORD *)(a11 + 8LL * (unsigned __int8)(*(_BYTE *)(a11 + 426))++ + 432) = 328960;
            }
            goto LABEL_86;
          }
          v81 = v117;
          if ( v117 != -1 )
          {
            v16 = BugCheckParameter2;
            goto LABEL_198;
          }
        }
        v16 = BugCheckParameter2;
        v12 = a2;
LABEL_131:
        if ( !*(_WORD *)(a1 + 66) && !a10 )
        {
          v47 = -1073741772;
          v60 = BugCheckParameter2;
          SubKeyInLeafWithStatus = -1073741772;
          v82 = *(unsigned __int8 *)(a11 + 426);
          if ( (unsigned __int8)v82 < 4u )
          {
            *(_DWORD *)(a11 + 8 * v82 + 428) = -1073741772;
            *(_DWORD *)(a11 + 8LL * (unsigned __int8)(*(_BYTE *)(a11 + 426))++ + 432) = 329216;
          }
          goto LABEL_86;
        }
LABEL_198:
        v96 = CmpCreateKeyControlBlock(*(_QWORD *)(v32 + 32), v81, v32, v16, 0, a6, a7, a8, &v121);
        SubKeyInLeafWithStatus = v96;
        v47 = v96;
        if ( v96 < 0 )
        {
          CmpRecordParseFailure(a11, 329472, v96);
          v12 = a2;
          v60 = BugCheckParameter2;
          goto LABEL_86;
        }
        if ( v16 && _InterlockedExchangeAdd64((volatile signed __int64 *)v16, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
        {
          KeBugCheckEx(0x51u, 0x1FuLL, 0LL, 0LL, 0LL);
        }
        v16 = v121;
        BugCheckParameter2 = v121;
        v121 = 0LL;
        ++*(_WORD *)(a4 + 2);
        if ( v110 >= 2 )
        {
          *(_QWORD *)(*(_QWORD *)(a4 + 24) + 8LL * v110 - 16) = v16;
        }
        else
        {
          *(_QWORD *)(a4 + 8LL * v110 + 8) = v16;
        }
        if ( v110 != *(_WORD *)(a1 + 66) )
        {
          v97 = *(_QWORD *)(v32 + 32);
          v98 = (__int64 *)(*(_QWORD *)(v97 + 1648)
                          + 24
                          * ((unsigned int)(*(_DWORD *)(v97 + 1656) - 1) & ((101027
                                                                           * ((unsigned int)a8 ^ ((unsigned int)a8 >> 9))) ^ ((unsigned __int64)(101027 * ((unsigned int)a8 ^ ((unsigned int)a8 >> 9))) >> 9))));
          v98[1] = 0LL;
          _m_prefetchw(v98);
          v99 = *v98;
          v100 = *v98 - 16;
          if ( (*v98 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
          {
            v100 = 0LL;
          }
          if ( (v99 & 2) != 0 || (v101 = *v98, v101 != _InterlockedCompareExchange64(v98, v100, v99)) )
          {
            ExfReleasePushLock(v98);
          }
          KeAbPostRelease((ULONG_PTR)v98);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v97 + 4232), 0xFFFFFFFF) == 1 )
          {
            CmpDeleteHive((_QWORD *)v97);
          }
          ++v107;
          v16 = BugCheckParameter2;
        }
        v12 = a2;
        v31 = v110 + 1;
        v18 = a1;
        goto LABEL_35;
      }
      if ( !*(_DWORD *)(v118 + 4LL * v48 + 20) )
      {
        goto LABEL_143;
      }
      v49 = *(unsigned int *)(v118 + 4LL * v48 + 28);
      if ( (*(_BYTE *)(v46 + 140) & 1) != 0 )
      {
        v50 = (__int16 *)HvpGetCellFlat(v46, v49, (_DWORD *)&v111 + 1);
      }
      else
      {
        v50 = (__int16 *)HvpGetCellPaged(v46, v49, (__int64)&v111 + 4);
      }
      v51 = v50;
      if ( !v50 )
      {
LABEL_192:
        v47 = -1073741670;
        SubKeyInLeafWithStatus = -1073741670;
        goto LABEL_178;
      }
      if ( *v50 == 26994 )
      {
        if ( (int)CmpFindSubKeyInRoot(v46, (__int64)v50, (unsigned __int16 *)a6, 0LL, &v111) < 0 )
        {
LABEL_214:
          v47 = -1073741670;
LABEL_175:
          SubKeyInLeafWithStatus = v47;
LABEL_176:
          if ( (*(_BYTE *)(v46 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(v46, (__int64)&v111 + 4);
          }
          else
          {
            HvpReleaseCellPaged(v46, (unsigned int *)&v111 + 1);
          }
          goto LABEL_178;
        }
        if ( (*(_BYTE *)(v46 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(v46, (__int64)&v111 + 4);
        }
        else
        {
          HvpReleaseCellPaged(v46, (unsigned int *)&v111 + 1);
        }
        if ( (_DWORD)v111 != -1 )
        {
          if ( (*(_BYTE *)(v46 + 140) & 1) != 0 )
          {
            v95 = HvpGetCellFlat(v46, (unsigned int)v111, (_DWORD *)&v111 + 1);
          }
          else
          {
            v95 = HvpGetCellPaged(v46, v111, (__int64)&v111 + 4);
          }
          v51 = (__int16 *)v95;
          if ( !v95 )
          {
            goto LABEL_192;
          }
          goto LABEL_63;
        }
LABEL_143:
        ++v48;
      }
      else
      {
LABEL_63:
        if ( *v51 == 26732 )
        {
          v52 = a6;
          v53 = 0;
          v54 = _mm_cvtsi128_si32(*a6);
          v126 = *a6;
          if ( v54 >= 2u )
          {
            v55 = (WCHAR *)v126.m128i_i64[1];
            v56 = (unsigned __int64)v54 >> 1;
            do
            {
              v57 = *v55;
              if ( *v55 >= 0x61u )
              {
                if ( v57 > 0x7Au )
                {
                  v57 = RtlUpcaseUnicodeChar(v57);
                }
                else
                {
                  v57 -= 32;
                }
              }
              ++v55;
              v53 = v57 + 37 * v53;
              --v56;
            }
            while ( v56 );
            v52 = a6;
            v126.m128i_i64[1] = (__int64)v55;
          }
          LODWORD(v111) = -1;
          for ( k = 0; ; ++k )
          {
            if ( k >= (unsigned __int16)v51[1] )
            {
              v48 = v115;
              v47 = -1073741772;
              SubKeyInLeafWithStatus = -1073741772;
              goto LABEL_141;
            }
            if ( v53 == *(_DWORD *)&v51[4 * k + 4] )
            {
              v61 = (*(_BYTE *)(v46 + 140) & 1) == 0;
              v84 = *(unsigned int *)&v51[4 * k + 2];
              v116[0] = -1;
              v116[1] = 0;
              if ( v61 )
              {
                v85 = HvpGetCellPaged(v46, v84, (__int64)v116);
              }
              else
              {
                v85 = HvpGetCellFlat(v46, v84, v116);
              }
              if ( !v85 )
              {
                goto LABEL_214;
              }
              v86 = (unsigned __int8 *)(v85 + 76);
              if ( (*(_BYTE *)(v85 + 2) & 0x20) != 0 )
              {
                v87 = (WCHAR *)v52->m128i_i64[1];
                v88 = *(_WORD *)(v85 + 72);
                for ( m = (unsigned __int16)v52->m128i_i16[0] >> 1; ; --m )
                {
                  v106 = v88;
                  v113 = m;
                  if ( !m || !v88 )
                  {
                    break;
                  }
                  v90 = *v87++;
                  v91 = *v86++;
                  v125 = v87;
                  v119 = v86;
                  if ( v90 != (_WORD)v91 )
                  {
                    if ( v90 >= 0x61u )
                    {
                      if ( v90 > 0x7Au )
                      {
                        v90 = RtlUpcaseUnicodeChar(v90);
                      }
                      else
                      {
                        v90 -= 32;
                      }
                    }
                    if ( v91 >= 0x61 )
                    {
                      if ( v91 > 0x7A )
                      {
                        LOWORD(v91) = RtlUpcaseUnicodeChar(v91);
                      }
                      else
                      {
                        LOWORD(v91) = v91 - 32;
                      }
                    }
                    v92 = v90 - (unsigned __int16)v91;
                    if ( v92 )
                    {
                      goto LABEL_163;
                    }
                    m = v113;
                    v88 = v106;
                    v87 = v125;
                    v86 = v119;
                  }
                  --v88;
                }
                v92 = m - v88;
LABEL_163:
                v46 = v123;
              }
              else
              {
                v92 = RtlCompareUnicodeStrings(
                        (PCWCH)v52->m128i_i64[1],
                        (unsigned __int64)v52->m128i_u16[0] >> 1,
                        (PCWCH)(v85 + 76),
                        (unsigned __int64)*(unsigned __int16 *)(v85 + 72) >> 1,
                        1u);
              }
              if ( (*(_BYTE *)(v46 + 140) & 1) != 0 )
              {
                HvpReleaseCellFlat(v46, (__int64)v116);
              }
              else
              {
                HvpReleaseCellPaged(v46, v116);
              }
              if ( !v92 )
              {
                break;
              }
            }
            v52 = a6;
          }
          v48 = v115;
          v83 = *(_DWORD *)&v51[4 * k + 2];
          v47 = 0;
          SubKeyInLeafWithStatus = 0;
          LODWORD(v111) = v83;
        }
        else
        {
          SubKeyInLeafWithStatus = CmpFindSubKeyInLeafWithStatus(
                                     v46,
                                     v51,
                                     (unsigned __int16 *)a6,
                                     0LL,
                                     &v111,
                                     (unsigned int *)&v120);
          v47 = SubKeyInLeafWithStatus;
          if ( (int)(SubKeyInLeafWithStatus + 0x80000000) >= 0 && SubKeyInLeafWithStatus != -1073741772 )
          {
            goto LABEL_176;
          }
          v83 = v111;
        }
        if ( v83 != -1 )
        {
          v117 = v83;
          v47 = 0;
          goto LABEL_175;
        }
LABEL_141:
        if ( (*(_BYTE *)(v46 + 140) & 1) == 0 )
        {
          HvpReleaseCellPaged(v46, (unsigned int *)&v111 + 1);
          goto LABEL_143;
        }
        HvpReleaseCellFlat(v46, (__int64)&v111 + 4);
        ++v48;
      }
    }
  }
LABEL_80:
  v47 = -1073741772;
  SubKeyInLeafWithStatus = -1073741772;
  if ( !a11 )
  {
LABEL_117:
    v60 = BugCheckParameter2;
    goto LABEL_86;
  }
  v59 = *(unsigned __int8 *)(a11 + 426);
  v60 = BugCheckParameter2;
  if ( (unsigned __int8)v59 < 4u )
  {
    *(_DWORD *)(a11 + 8 * v59 + 428) = -1073741772;
    *(_DWORD *)(a11 + 8LL * (unsigned __int8)(*(_BYTE *)(a11 + 426))++ + 432) = 328192;
  }
LABEL_86:
  for ( n = 0; n <= *(__int16 *)(v12 + 2); ++n )
  {
    if ( n >= 2 )
    {
      v63 = *(_QWORD *)(*(_QWORD *)(v12 + 24) + 8LL * n - 16);
    }
    else
    {
      v63 = *(_QWORD *)(v12 + 8LL * n + 8);
    }
    CmpUnlockKcb(v63);
  }
  v64 = v107;
  if ( v107 <= v108 )
  {
    v65 = 8LL * v107 - 16;
    do
    {
      if ( v64 >= 2 )
      {
        v66 = *(_QWORD *)(v65 + *(_QWORD *)(v12 + 24));
      }
      else
      {
        v66 = *(_QWORD *)(v12 + v65 + 24);
      }
      v67 = *(_QWORD *)(v66 + 32);
      v68 = (__int64 *)(*(_QWORD *)(v67 + 1648)
                      + 24
                      * (((101027 * ((unsigned int)a8 ^ ((unsigned int)a8 >> 9))) ^ ((unsigned __int64)(101027 * ((unsigned int)a8 ^ ((unsigned int)a8 >> 9))) >> 9)) & (unsigned int)(*(_DWORD *)(v67 + 1656) - 1)));
      v68[1] = 0LL;
      _m_prefetchw(v68);
      v69 = *v68;
      v70 = *v68 - 16;
      if ( (*v68 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
      {
        v70 = 0LL;
      }
      if ( (v69 & 2) != 0 || (v71 = *v68, v71 != _InterlockedCompareExchange64(v68, v70, v69)) )
      {
        ExfReleasePushLock(v68);
      }
      KeAbPostRelease((ULONG_PTR)v68);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v67 + 4232), 0xFFFFFFFF) == 1 )
      {
        CmpDeleteHive((_QWORD *)v67);
      }
      v65 += 8LL;
      v64 = v107 + 1;
      v107 = v64;
    }
    while ( v64 <= v108 );
    v47 = SubKeyInLeafWithStatus;
    v60 = BugCheckParameter2;
  }
  if ( v60 )
  {
    CmpDereferenceKeyControlBlock(v60);
  }
  return (unsigned int)v47;
}
