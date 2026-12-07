/*
 * XREFs of MiTranslatePageForCopy
 * Callers:
 *     MmCopyMemory
 * Callees:
 *     __security_check_cookie
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     memset_0
 *     MI_READ_PTE_LOCK_FREE
 *     MiCheckVirtualAddress
 *     MiGetAnyMultiplexedVm
 *     MiGetPagingFileOffset
 *     MiGetSystemRegionType
 *     MiInitializePageFaultPacket
 *     MiIsPrototypePteVadLookup
 *     MiLockLeafPage
 *     MiLockLowestValidPageTableEx
 *     MiLockProtoPoolPage
 *     MiLockTransitionLeafPageEx
 *     MiLockWorkingSetShared
 *     MiObtainProtoReference
 *     MiStandbyPageContentsIntact
 *     MiSynchronizeSystemVa
 *     MiSystemVaTypeToVm
 *     MiUnlockPage
 *     MiUnlockProtoPoolPage
 *     MiUnlockSystemVa
 *     MiUnlockVadTree
 *     MiVaIsUltra
 *     MiWaitForCollidedFaultComplete
 */

__int64 __fastcall MiTranslatePageForCopy(
        unsigned __int64 a1,
        __int64 a2,
        unsigned __int64 *a3,
        __int64 *a4,
        unsigned __int64 *a5)
{
  unsigned __int64 *v6; // r15
  unsigned __int64 v9; // rdi
  int SystemRegionType; // eax
  char *AnyMultiplexedVm; // rax
  int v12; // r10d
  __int128 v13; // xmm0
  __int64 v14; // rax
  __int64 v15; // rdx
  int v16; // r8d
  unsigned __int64 i; // rcx
  __int16 v18; // ax
  __int64 v19; // rax
  __int64 v20; // rsi
  int v21; // ebx
  unsigned int v22; // r14d
  unsigned __int64 v23; // xmm1_8
  struct _LIST_ENTRY **p_Blink; // rbx
  char v26; // al
  unsigned __int64 v27; // r15
  unsigned __int64 v28; // rax
  __int64 v29; // rsi
  unsigned int v30; // r14d
  __int64 v31; // rsi
  unsigned __int64 v32; // rsi
  __int64 v33; // r14
  __int64 v34; // rcx
  __int64 v35; // r15
  __int64 v36; // rax
  __int64 v37; // rdi
  __int64 v38; // rax
  __int64 v39; // rsi
  char v40; // al
  ULONG_PTR v41; // r8
  __int64 v42; // rdx
  unsigned __int64 v43; // rdx
  unsigned __int8 v44; // dl
  ULONG_PTR v45; // rcx
  int PagingFileOffset; // eax
  unsigned __int8 v47[4]; // [rsp+30h] [rbp-D0h] BYREF
  int v48; // [rsp+34h] [rbp-CCh] BYREF
  __int64 *v49; // [rsp+38h] [rbp-C8h]
  int v50; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 *v51; // [rsp+48h] [rbp-B8h]
  _QWORD *v52; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v53; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 v54[3]; // [rsp+60h] [rbp-A0h] BYREF
  ULONG_PTR BugCheckParameter2[4]; // [rsp+78h] [rbp-88h]
  __int128 v56; // [rsp+98h] [rbp-68h]
  unsigned __int64 valid; // [rsp+A8h] [rbp-58h]

  v52 = 0LL;
  v6 = a3;
  v51 = a3;
  v49 = a4;
  memset_0(v54, 0, 0x98uLL);
  memset_0((void *)a2, 0, 0x80uLL);
  v9 = -1LL;
  *v6 = -1LL;
  *a4 = 0LL;
  *a5 = 0LL;
  MiInitializePageFaultPacket(0LL, a1, 0, 0LL, 0LL, (__int64)v54);
  if ( (unsigned __int64)(((__int64)a1 >> 47) + 1) > 1
    || a1 >= 0xFFFFF68000000000uLL && a1 <= 0xFFFFF6FFFFFFFFFFuLL
    || a1 >= 0xFFFFDE0000000000uLL && a1 < 48 * qword_140E2DE60 - 0x21FFFFFFFFD0LL
    || a1 >= 0xFFFF800000000000uLL && MiVaIsUltra(a1) )
  {
    return 3221225711LL;
  }
  if ( a1 < qword_140E2F500 || a1 > qword_140E2F510 )
  {
    SystemRegionType = MiGetSystemRegionType(a1);
    if ( SystemRegionType == 16 )
    {
      return 3221225632LL;
    }
    AnyMultiplexedVm = MiSystemVaTypeToVm(SystemRegionType);
    if ( !AnyMultiplexedVm )
    {
      AnyMultiplexedVm = MiGetAnyMultiplexedVm(6);
    }
    *(_DWORD *)(a2 + 4) |= 4u;
    if ( !(unsigned int)MiSynchronizeSystemVa((__int64)AnyMultiplexedVm, a1, v12, 0, a2) )
    {
      return 3221225632LL;
    }
    v13 = *(_OWORD *)(a2 + 24);
    v14 = *(int *)(a2 + 16);
    valid = *(_QWORD *)(a2 + 40);
    v56 = v13;
    if ( (_DWORD)v14 )
    {
      v15 = 1LL;
      v16 = *(_DWORD *)(a2 + 16);
      v9 = (*(_QWORD *)BugCheckParameter2[v14] >> 12) & 0xFFFFFFFFFFLL;
      for ( i = v54[0] >> 12; v16; --v16 )
      {
        v18 = i;
        i >>= 9;
        v19 = v15 * (v18 & 0x1FF);
        v15 <<= 9;
        v9 += v19;
      }
      if ( v9 <= qword_140E2DE60 )
      {
        v20 = 48 * v9;
        if ( ((*(_QWORD *)(48 * v9 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0 )
        {
          v21 = 0;
          v22 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v20 - 0x21FFFFFFFFE8LL), 0x3FuLL) )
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
            while ( *(__int64 *)(v20 - 0x21FFFFFFFFE8LL) < 0 );
          }
          goto LABEL_19;
        }
      }
      v21 = -1073741503;
      goto LABEL_20;
    }
    v27 = BugCheckParameter2[0];
  }
  else
  {
    p_Blink = &KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink;
    *(_QWORD *)&v56 = p_Blink;
    v26 = MiLockWorkingSetShared((__int64)p_Blink);
    v27 = BugCheckParameter2[0];
    BYTE12(v56) = v26;
    valid = MiLockLowestValidPageTableEx((__int64)p_Blink, BugCheckParameter2[0], (ULONG_PTR *)&v52, 0);
    if ( valid != ((a1 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL )
    {
      v21 = *v52 != 0LL ? -1073741608 : -1073741819;
      goto LABEL_19;
    }
  }
  v47[0] = 17;
  v21 = 0;
  do
  {
    v28 = MI_READ_PTE_LOCK_FREE(v27);
    if ( (v28 & 1) != 0 )
    {
      v9 = (v28 >> 12) & 0xFFFFFFFFFFLL;
      if ( v9 <= qword_140E2DE60 && (v29 = 48 * v9, ((*(_QWORD *)(48 * v9 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0) )
      {
        v30 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v29 - 0x21FFFFFFFFE8LL), 0x3FuLL) )
        {
          do
          {
            if ( (++v30 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v30);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( *(__int64 *)(v29 - 0x21FFFFFFFFE8LL) < 0 );
        }
      }
      else
      {
        v21 = -1073741503;
      }
      goto LABEL_19;
    }
    if ( (v28 & 0x400) != 0 )
    {
      if ( (v28 & 2) != 0 )
      {
        v34 = v28;
        if ( qword_140E2DE00 && (v28 & 0x10) == 0 )
        {
          v34 = v28 & ~qword_140E2DE00;
        }
        v43 = v28 & 0xFFFFFFFFFFFFFBFFuLL;
        if ( (v34 & 0xFFFFFFFFFFFF0000uLL) != 0 )
        {
          v43 = v28;
        }
        *a5 = v43 & 0xFFFFFFFFFFFFFFFDuLL;
LABEL_85:
        v21 = 273;
        goto LABEL_19;
      }
      v31 = v28;
      if ( qword_140E2DE00 && (v28 & 0x10) == 0 )
      {
        v31 = v28 & ~qword_140E2DE00;
      }
      v32 = v31 >> 16;
      if ( MiIsPrototypePteVadLookup(v28) )
      {
        v53 = 0LL;
        v50 = 0;
        v32 = MiCheckVirtualAddress(a1, &v50, &v53);
        if ( v53 )
        {
          MiUnlockVadTree(1, 0x11u);
        }
        if ( !v32 )
        {
LABEL_89:
          v21 = -1073741819;
          goto LABEL_19;
        }
      }
      v33 = MiLockProtoPoolPage(v32, v47);
      if ( !v33 )
      {
        goto LABEL_59;
      }
      v35 = MiLockLeafPage((unsigned __int64 *)v32, 0);
      v36 = MI_READ_PTE_LOCK_FREE(v32);
      if ( (v36 & 1) != 0 )
      {
        v37 = v35 + 0x220000000000LL;
LABEL_91:
        v9 = 0xAAAAAAAAAAAAAAABuLL * (v37 >> 4);
        *v49 = v33;
        goto LABEL_19;
      }
      if ( !v36 )
      {
        MiUnlockProtoPoolPage(v33, v47[0]);
        goto LABEL_89;
      }
      if ( (v36 & 0x400) == 0 )
      {
        if ( (v36 & 0x800) == 0 )
        {
          PagingFileOffset = MiGetPagingFileOffset(v36);
          v44 = v47[0];
          v45 = v33;
          if ( !PagingFileOffset )
          {
            MiUnlockProtoPoolPage(v33, v47[0]);
            goto LABEL_85;
          }
          goto LABEL_98;
        }
        if ( (*(_BYTE *)(v35 + 34) & 0x20) != 0 )
        {
          MiObtainProtoReference(v33, 1);
          v41 = v33;
          v42 = v35;
          goto LABEL_79;
        }
        if ( (unsigned int)MiStandbyPageContentsIntact(v35) )
        {
          v37 = v35 + 0x220000000000LL;
          goto LABEL_91;
        }
        _InterlockedAnd64((volatile signed __int64 *)(v35 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      }
      v44 = v47[0];
      v45 = v33;
LABEL_98:
      MiUnlockProtoPoolPage(v45, v44);
      goto LABEL_59;
    }
    if ( (v28 & 0x3E0) == 0 || (((v28 & 0x3E0) - 512) & 0xFFFFFFFFFFFFFEFFuLL) == 0 )
    {
      goto LABEL_89;
    }
    if ( (v28 & 0x800) == 0 )
    {
      if ( !(unsigned int)MiGetPagingFileOffset(v28) )
      {
        goto LABEL_85;
      }
LABEL_59:
      v21 = -1073741608;
      goto LABEL_19;
    }
    v38 = MiLockTransitionLeafPageEx(v27, v47, 0);
    v39 = v38;
  }
  while ( !v38 );
  v40 = *(_BYTE *)(v38 + 34);
  if ( (v40 & 0x20) != 0 )
  {
    if ( (v40 & 8) != 0 )
    {
      goto LABEL_59;
    }
    v41 = 0LL;
    v42 = v39;
LABEL_79:
    v48 = 1;
    MiWaitForCollidedFaultComplete(v54, v42, v41, v47[0], &v48);
    goto LABEL_59;
  }
  if ( !(unsigned int)MiStandbyPageContentsIntact(v39) )
  {
    MiUnlockPage(v39, v47[0]);
    goto LABEL_59;
  }
  v9 = 0xAAAAAAAAAAAAAAABuLL * ((v39 + 0x220000000000LL) >> 4);
LABEL_19:
  v6 = v51;
LABEL_20:
  v23 = valid;
  *(_OWORD *)(a2 + 24) = v56;
  *(_QWORD *)(a2 + 40) = v23;
  if ( v21 < 0 )
  {
    MiUnlockSystemVa(a2);
  }
  else
  {
    *v6 = v9;
  }
  return (unsigned int)v21;
}
