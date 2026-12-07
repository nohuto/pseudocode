/*
 * XREFs of CmpCreateKeyControlBlock
 * Callers:
 *     CmpCreateRegistryRoot
 *     CmpDoParseKey
 *     CmpWalkOneLevel
 *     CmRenameKey
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     CmLockHiveSecurityShared
 *     CmpAllocateLayerInfoForKcb
 *     CmpAttachToRegistryProcess
 *     CmpConstructName
 *     CmpDereferenceKeyControlBlockUnsafe
 *     CmpDereferenceNameControlBlockWithLock
 *     CmpDetachFromRegistryProcess
 *     CmpFindSecurityCellCacheIndex
 *     CmpFreeKeyControlBlock
 *     CmpFreeTransientPoolWithTag
 *     CmpGetNameControlBlock
 *     CmpLockKcbExclusive
 *     CmpReferenceKeyControlBlock
 *     CmpReferenceKeyControlBlockLockNotHeld
 *     CmpTryToLockKcbExclusive
 *     CmpUnlockKcb
 *     CmUnlockHiveSecurity
 *     EtwpTraceRegistry
 *     ExAllocateFromLookasideListEx
 *     ExfAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     HvpGetCellContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     KeAbPostRelease
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     KeBugCheckEx
 *     memset_0
 *     RtlUpcaseUnicodeChar
 */

__int64 __fastcall CmpCreateKeyControlBlock(
        __int64 a1,
        unsigned int a2,
        ULONG_PTR a3,
        ULONG_PTR a4,
        char a5,
        __m128i *a6,
        unsigned int a7,
        unsigned int a8,
        ULONG_PTR *a9)
{
  unsigned int v10; // ebx
  ULONG_PTR v11; // r15
  __m128i *v12; // r9
  __int64 i; // r14
  ULONG_PTR v14; // r13
  __int64 v15; // rcx
  __int16 v16; // di
  __int16 *v17; // r12
  unsigned __int16 v18; // si
  WCHAR *v19; // r15
  __int16 v20; // ax
  WCHAR v21; // cx
  unsigned int v22; // esi
  ULONG_PTR v23; // rax
  int v24; // edx
  ULONG_PTR *v25; // r8
  __int64 v26; // rax
  int v27; // ecx
  int v28; // edx
  PVOID v29; // rax
  ULONG_PTR v30; // rdi
  unsigned int v31; // eax
  __int64 v32; // r13
  __m128i *v33; // rcx
  _DWORD *NameControlBlock; // rax
  ULONG_PTR v35; // rdx
  ULONG_PTR v36; // rcx
  unsigned __int64 CellFlat; // rax
  __int64 v38; // rcx
  unsigned __int64 v39; // rbx
  signed __int64 *v40; // rbx
  __int64 *v41; // r15
  ULONG_PTR v42; // rcx
  ULONG_PTR v43; // rdx
  unsigned __int64 CellPaged; // rax
  ULONG_PTR v45; // rcx
  __int64 v46; // r15
  int v47; // ecx
  int v48; // ecx
  __int64 *v49; // rax
  int v50; // r12d
  __int64 v51; // rbx
  ULONG_PTR v52; // rbx
  __int64 v53; // rcx
  signed __int64 v54; // r14
  void (__fastcall *v55)(unsigned __int8, __int64, int, int, __int64, __int64); // rbx
  __int64 v56; // rdx
  __int64 v57; // r8
  __int64 v58; // rcx
  void *v59; // r14
  bool v61; // zf
  int v62; // ecx
  int v63; // edx
  unsigned int v64; // eax
  ULONG_PTR v65; // r14
  unsigned __int64 v66; // rdx
  int LayerInfoForKcb; // eax
  _WORD *v68; // rcx
  void *v69; // rcx
  _QWORD *v70; // rcx
  __int64 v71; // rax
  __int64 v72; // rax
  _QWORD *v73; // rdx
  WCHAR *v74; // rax
  __int16 v75; // dx
  WCHAR v76; // cx
  WCHAR v77; // ax
  __int16 v78; // [rsp+40h] [rbp-99h]
  __int16 v79; // [rsp+40h] [rbp-99h]
  __int64 v80; // [rsp+48h] [rbp-91h] BYREF
  unsigned int v81; // [rsp+50h] [rbp-89h] BYREF
  __m128i *v82; // [rsp+58h] [rbp-81h]
  ULONG_PTR v83; // [rsp+60h] [rbp-79h]
  __int64 v84; // [rsp+68h] [rbp-71h]
  ULONG_PTR *v85; // [rsp+70h] [rbp-69h]
  WCHAR *v86; // [rsp+78h] [rbp-61h]
  ULONG_PTR BugCheckParameter2; // [rsp+80h] [rbp-59h]
  _OWORD v88[2]; // [rsp+88h] [rbp-51h] BYREF
  _KAPC_STATE ApcState; // [rsp+A8h] [rbp-31h] BYREF

  v10 = a8;
  v11 = a3;
  v84 = a1;
  BugCheckParameter2 = a4;
  v82 = a6;
  v83 = a3;
  v81 = a2;
  v85 = a9;
  v80 = 0LL;
  HvpGetCellContextInitialize((__int64)&v80);
  if ( (*(_DWORD *)(a1 + 160) & 0x20) != 0 && *(struct _KTHREAD **)(a1 + 4168) != KeGetCurrentThread() )
  {
    return (unsigned int)-1073741772;
  }
  for ( i = *(_QWORD *)(*(_QWORD *)(a1 + 1648)
                      + 24
                      * ((unsigned int)(*(_DWORD *)(a1 + 1656) - 1) & ((101027 * (v10 ^ (v10 >> 9))) ^ ((unsigned __int64)(101027 * (v10 ^ (v10 >> 9))) >> 9)))
                      + 16); i; i = *(_QWORD *)(i + 8) )
  {
    if ( *(_DWORD *)i == v10 )
    {
      v14 = i - 16;
      if ( *(_QWORD *)(i + 56) == v11 )
      {
        v15 = *(_QWORD *)(v14 + 80);
        v16 = (unsigned __int16)v12->m128i_i16[0] >> 1;
        v17 = (__int16 *)(v15 + 26);
        v18 = *(_WORD *)(v15 + 24);
        if ( (*(_DWORD *)v15 & 1) != 0 )
        {
          v19 = (WCHAR *)v12->m128i_i64[1];
          while ( 1 )
          {
            if ( !v16 || !v18 )
            {
              v11 = v83;
              goto LABEL_18;
            }
            v20 = *(unsigned __int8 *)v17;
            v17 = (__int16 *)((char *)v17 + 1);
            v21 = *v19++;
            v78 = v20;
            if ( v21 != v20 )
            {
              if ( v21 >= 0x61u )
              {
                if ( v21 > 0x7Au )
                {
                  v21 = RtlUpcaseUnicodeChar(v21);
                  v20 = v78;
                }
                else
                {
                  v21 -= 32;
                }
              }
              if ( v21 != v20 )
              {
                break;
              }
            }
            --v16;
            --v18;
          }
          v11 = v83;
        }
        else
        {
          v74 = (WCHAR *)v12->m128i_i64[1];
          for ( v18 >>= 1; v16 && v18; --v18 )
          {
            v75 = *v17++;
            v76 = *v74++;
            v86 = v74;
            v79 = v75;
            if ( v76 != v75 )
            {
              if ( v76 >= 0x61u )
              {
                if ( v76 > 0x7Au )
                {
                  v77 = RtlUpcaseUnicodeChar(v76);
                  v75 = v79;
                  v76 = v77;
                }
                else
                {
                  v76 -= 32;
                }
              }
              if ( v76 != v75 )
              {
                goto LABEL_63;
              }
              v74 = v86;
            }
            --v16;
          }
LABEL_18:
          if ( v16 == v18 )
          {
            if ( i != 16 )
            {
              CmpReferenceKeyControlBlockLockNotHeld(i - 16);
              v22 = 0;
              *v85 = v14;
              return v22;
            }
            v12 = v82;
            break;
          }
        }
LABEL_63:
        v12 = v82;
      }
    }
  }
  v22 = 0;
  v23 = v11;
  v24 = 0;
  if ( v11 )
  {
    do
    {
      while ( 1 )
      {
        v25 = (ULONG_PTR *)(v23 + 72);
        if ( (*(_DWORD *)(v23 + 184) & 0x40000) == 0 || !*v25 )
        {
          break;
        }
        v23 = *v25;
      }
      v26 = *(_QWORD *)(v23 + 80);
      v27 = *(unsigned __int16 *)(v26 + 24);
      if ( (*(_DWORD *)v26 & 1) != 0 )
      {
        v28 = v24 + 2 * v27;
      }
      else
      {
        v28 = v27 + v24;
      }
      v23 = *v25;
      v24 = v28 + 2;
    }
    while ( *v25 );
  }
  if ( (unsigned int)v12->m128i_u16[0] + v24 + 2 > 0xFFFF )
  {
    return (unsigned int)-1073741811;
  }
  _InterlockedIncrement64(&CmPerfCounters);
  v29 = ExAllocateFromLookasideListEx(&CmpKcbLookaside);
  v30 = (ULONG_PTR)v29;
  if ( !v29 )
  {
    return (unsigned int)-1073741670;
  }
  _InterlockedIncrement64(qword_140FDB450);
  memset_0(v29, 0, 0x138uLL);
  v31 = v81;
  v32 = v84;
  *(_QWORD *)(v30 + 128) = v30 + 120;
  *(_QWORD *)(v30 + 120) = v30 + 120;
  v33 = v82;
  *(_QWORD *)(v30 + 136) = 0LL;
  *(_QWORD *)(v30 + 144) = 0LL;
  *(_QWORD *)(v30 + 152) = 0LL;
  *(_QWORD *)(v30 + 160) = 0LL;
  *(_DWORD *)(v30 + 40) = v31;
  *(_QWORD *)v30 = 1LL;
  *(_QWORD *)(v30 + 32) = v32;
  *(_DWORD *)(v30 + 16) = v10;
  *(_QWORD *)(v30 + 48) = 0LL;
  *(_QWORD *)(v30 + 216) = v30 + 208;
  *(_QWORD *)(v30 + 208) = v30 + 208;
  *(_QWORD *)(v30 + 232) = v30 + 224;
  *(_QWORD *)(v30 + 224) = v30 + 224;
  *(_QWORD *)(v30 + 240) = 0LL;
  *(_DWORD *)(v30 + 248) = 0;
  *(_QWORD *)(v30 + 256) = 0LL;
  *(_DWORD *)(v30 + 264) = 0;
  *(_QWORD *)(v30 + 272) = 0LL;
  *(_DWORD *)(v30 + 280) = 0;
  *(_DWORD *)(v30 + 284) = -1;
  *(_QWORD *)(v30 + 288) = 0LL;
  NameControlBlock = CmpGetNameControlBlock(v33, &a7);
  *(_QWORD *)(v30 + 80) = NameControlBlock;
  if ( NameControlBlock )
  {
    v35 = *(unsigned int *)(v30 + 40);
    if ( (_DWORD)v35 == -1 )
    {
      if ( ((*(_BYTE *)(v11 + 65) - 1) & 0xFD) == 0 )
      {
        *(_BYTE *)(v30 + 65) = 1;
      }
      v52 = v30;
      if ( (a5 & 1) != 0 )
      {
        *(_WORD *)(v30 + 186) |= 4u;
      }
    }
    else
    {
      v36 = *(_QWORD *)(v30 + 32);
      if ( (*(_BYTE *)(v36 + 140) & 1) != 0 )
      {
        CellFlat = HvpGetCellFlat(v36, v35, &v80);
      }
      else
      {
        CellFlat = HvpGetCellPaged(v36, v35, (__int64)&v80);
      }
      v38 = *(_QWORD *)(v30 + 32);
      v39 = CellFlat;
      if ( (*(_DWORD *)(v38 + 160) & 0x8001) == 0
        && (*(_BYTE *)(CellFlat + 12) & (unsigned __int8)CmpAccessBitForPhase) == 0 )
      {
        if ( (*(_BYTE *)(v38 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(v38, (__int64)&v80);
        }
        else
        {
          HvpReleaseCellPaged(v38, (unsigned int *)&v80);
        }
        v40 = (signed __int64 *)(*(_QWORD *)(v30 + 32) + 72LL);
        v41 = KeAbPreAcquire((__int64)v40, 0LL, 0LL);
        if ( _InterlockedCompareExchange64(v40, 17LL, 0LL) )
        {
          ExfAcquirePushLockSharedEx(v40, 0, v41, (__int64)v40);
        }
        if ( v41 )
        {
          *((_BYTE *)v41 + 10) = 1;
        }
        v42 = *(_QWORD *)(v30 + 32);
        v43 = *(unsigned int *)(v30 + 40);
        if ( (*(_BYTE *)(v42 + 140) & 1) != 0 )
        {
          CellPaged = HvpGetCellFlat(v42, v43, &v80);
        }
        else
        {
          CellPaged = HvpGetCellPaged(v42, v43, (__int64)&v80);
        }
        v45 = *(_QWORD *)(v30 + 32);
        v39 = CellPaged;
        if ( (*(_DWORD *)(v45 + 160) & 0x8001) == 0
          && (*(_BYTE *)(CellPaged + 12) & (unsigned __int8)CmpAccessBitForPhase) == 0
          && (int)HvpMarkCellDirty(v45, *(unsigned int *)(v30 + 40), 0, 1) >= 0 )
        {
          *(_BYTE *)(v39 + 12) |= CmpAccessBitForPhase;
        }
        v46 = *(_QWORD *)(v30 + 32);
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v46 + 72), 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared(v46 + 72);
        }
        KeAbPostRelease(v46 + 72);
        v11 = v83;
      }
      *(_BYTE *)(v30 + 65) = *(_BYTE *)(v39 + 13) & 3;
      v47 = *(_DWORD *)(v39 + 40);
      *(_DWORD *)(v30 + 96) = *(_DWORD *)(v39 + 36);
      *(_DWORD *)(v30 + 100) = v47;
      *(_WORD *)(v30 + 186) = *(_WORD *)(v39 + 2);
      *(_DWORD *)(v30 + 112) = *(_DWORD *)(v39 + 20) + *(_DWORD *)(v39 + 24);
      *(_QWORD *)(v30 + 168) = *(_QWORD *)(v39 + 4);
      *(_WORD *)(v30 + 176) = *(_WORD *)(v39 + 52);
      *(_WORD *)(v30 + 178) = *(_WORD *)(v39 + 60);
      *(_DWORD *)(v30 + 180) = *(_DWORD *)(v39 + 64);
      v48 = *(_DWORD *)(v30 + 184) ^ ((unsigned __int8)*(_DWORD *)(v30 + 184) ^ (unsigned __int8)*(_WORD *)(v39 + 54)) & 0xF;
      *(_DWORD *)(v30 + 184) = v48;
      *(_DWORD *)(v30 + 184) = v48 ^ ((unsigned __int8)v48 ^ (unsigned __int8)*(_WORD *)(v39 + 54)) & 0xF0;
      *(_BYTE *)(v30 + 185) = *(_BYTE *)(v39 + 55);
      v49 = KeAbPreAcquire(v30 + 48, 0LL, 1LL);
      if ( _interlockedbittestandset64((volatile signed __int32 *)(v30 + 48), 0LL) )
      {
        if ( v49 )
        {
          KeAbPostReleaseEx(v30 + 48, (ULONG_PTR)v49);
        }
      }
      else
      {
        if ( v49 )
        {
          *((_BYTE *)v49 + 10) = 1;
        }
        *(_QWORD *)(v30 + 56) = KeGetCurrentThread();
      }
      v50 = *(_DWORD *)(v39 + 44);
      v81 = 0;
      if ( v50 == -1 )
      {
        *(_QWORD *)(v30 + 88) = 0LL;
      }
      else
      {
        v51 = *(_QWORD *)(v30 + 32);
        CmLockHiveSecurityShared(v51);
        if ( !CmpFindSecurityCellCacheIndex(v51, v50, &v81) )
        {
          *(_QWORD *)(v30 + 88) = 0LL;
          CmUnlockHiveSecurity(v51);
          CmpUnlockKcb(v30);
          v22 = -1073741670;
          if ( (*(_BYTE *)(v32 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(v32, (__int64)&v80);
          }
          else
          {
            HvpReleaseCellPaged(v32, (unsigned int *)&v80);
          }
          v52 = v30;
          goto LABEL_95;
        }
        *(_QWORD *)(v30 + 88) = *(_QWORD *)(*(_QWORD *)(v51 + 1888) + 16LL * v81 + 8);
        CmUnlockHiveSecurity(v51);
      }
      v52 = v30;
      CmpUnlockKcb(v30);
      v53 = *(_QWORD *)(v30 + 32);
      if ( (*(_BYTE *)(v53 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(v53, (__int64)&v80);
      }
      else
      {
        HvpReleaseCellPaged(v53, (unsigned int *)&v80);
      }
    }
    if ( v11 )
    {
      v54 = _InterlockedIncrement64((volatile signed __int64 *)v11);
      if ( !v54 )
      {
        KeBugCheckEx(0x51u, 0x24uLL, v11, 0LL, 0LL);
      }
      if ( v54 == 1 )
      {
        KeBugCheckEx(0x51u, 0x15uLL, 0LL, 0LL, 0LL);
      }
      v61 = (*(_DWORD *)(v30 + 184) & 0x40000) == 0;
      v62 = *(_DWORD *)(v30 + 8);
      *(_QWORD *)(v30 + 72) = v11;
      v63 = *(_DWORD *)(v11 + 8);
      if ( v61 )
      {
        v64 = v62 ^ (v62 ^ (v63 + 0x200000)) & 0x7FE00000;
      }
      else
      {
        v64 = v62 ^ (v63 ^ v62) & 0x7FE00000;
      }
    }
    else
    {
      v64 = *(_DWORD *)(v30 + 8) & 0x801FFFFF | 0x200000;
    }
    v65 = BugCheckParameter2;
    *(_DWORD *)(v30 + 8) = v64;
    if ( !v65 )
    {
      goto LABEL_87;
    }
    CmpLockKcbExclusive(v65);
    CmpTryToLockKcbExclusive(v30);
    if ( *(__int16 *)(v65 + 66) >= 127 )
    {
      CmpUnlockKcb(v30);
      CmpUnlockKcb(v65);
      v22 = -1073741811;
    }
    else
    {
      LayerInfoForKcb = CmpAllocateLayerInfoForKcb(v65);
      if ( LayerInfoForKcb >= 0 )
      {
        LayerInfoForKcb = CmpAllocateLayerInfoForKcb(v30);
        if ( LayerInfoForKcb >= 0 )
        {
          CmpReferenceKeyControlBlock(v65);
          v70 = *(_QWORD **)(v30 + 192);
          *(_WORD *)(v30 + 66) = *(_WORD *)(v65 + 66) + 1;
          v71 = *(_QWORD *)(v65 + 192);
          v70[3] = v71;
          v72 = v71 + 32;
          v73 = *(_QWORD **)(v72 + 8);
          if ( *v73 != v72 )
          {
            __fastfail(3u);
          }
          *v70 = v72;
          v70[1] = v73;
          *v73 = v70;
          *(_QWORD *)(v72 + 8) = v70;
          CmpUnlockKcb(v30);
          CmpUnlockKcb(v65);
LABEL_87:
          v66 = *(_QWORD *)(*(_QWORD *)(v30 + 32) + 1648LL)
              + 24
              * ((unsigned int)(*(_DWORD *)(*(_QWORD *)(v30 + 32) + 1656LL) - 1) & ((unsigned int)(101027
                                                                                                 * (*(_DWORD *)(v30 + 16) ^ (*(_DWORD *)(v30 + 16) >> 9))) ^ ((unsigned __int64)(unsigned int)(101027 * (*(_DWORD *)(v30 + 16) ^ (*(_DWORD *)(v30 + 16) >> 9))) >> 9)));
          *(_QWORD *)(v30 + 24) = *(_QWORD *)(v66 + 16);
          *(_QWORD *)(v66 + 16) = v30 + 16;
          if ( *(_BYTE *)(v32 + 2944) == 1 )
          {
            *(_WORD *)(v30 + 8) |= 0x20u;
          }
          v55 = (void (__fastcall *)(unsigned __int8, __int64, int, int, __int64, __int64))CmpTraceRoutine;
          if ( CmpTraceRoutine )
          {
            memset(v88, 0, sizeof(v88));
            memset(&ApcState, 0, sizeof(ApcState));
            CmpAttachToRegistryProcess(&ApcState);
            v59 = (void *)CmpConstructName(v30, v56, v57);
            if ( v59 )
            {
              LOBYTE(v58) = 22;
              if ( v55 == EtwpTraceRegistry )
              {
                EtwpTraceRegistry(0x16u, (__int64)v88, 0, 0, v30, (__int64)v59);
              }
              else
              {
                guard_dispatch_icall_no_overrides(v58, v88, 0LL, 0LL, v30, v59);
              }
              CmpFreeTransientPoolWithTag(v59, 0x624E4D43u);
            }
            CmpDetachFromRegistryProcess((__int64)&ApcState);
          }
          *v85 = v30;
          return v22;
        }
      }
      v22 = LayerInfoForKcb;
      CmpUnlockKcb(v30);
      CmpUnlockKcb(v65);
    }
  }
  else
  {
    v22 = -1073741670;
    v52 = v30;
  }
LABEL_95:
  v68 = *(_WORD **)(v52 + 80);
  if ( v68 )
  {
    CmpDereferenceNameControlBlockWithLock(v68);
  }
  if ( *(_QWORD *)(v52 + 72) )
  {
    CmpDereferenceKeyControlBlockUnsafe((volatile signed __int64 *)v11);
  }
  v69 = *(void **)(v52 + 192);
  if ( v69 )
  {
    ExFreePoolWithTag(v69, 0);
  }
  *(_DWORD *)(v52 + 8) |= 0x80000u;
  CmpFreeKeyControlBlock(v52);
  return v22;
}
