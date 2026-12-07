/*
 * XREFs of MmCopyToCachedPage
 * Callers:
 *     CcWrapperMmCopyToCachedPage
 * Callees:
 *     KeBugCheckEx
 *     memmove
 *     MiAddLockedPageCharge
 *     MiDirtyPte
 *     MiFreeTransitionPageHeatList
 *     MiGetContainingPageTable
 *     MiHandleSpecialPurposeMemoryCachedFault
 *     MiIssuePageHeatList
 *     MiLockLeafPage
 *     MiLockPageInline
 *     MiLockProtoPoolPageForce
 *     MiMakePageAvoidRead
 *     MiMakeSystemCachePteValid
 *     MiMakeTransitionHeatBatch
 *     MiMapCacheExceptionFilter
 *     MiMapFrame
 *     MiMapSystemCachePage
 *     MiReleasePtes
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiReplenishTransitionPageHeatList
 *     MiReservePtes
 *     MiSystemCacheVaControlArea
 *     MiUnlinkStandbyPfn
 *     MiUnlockPage
 *     MiUnlockProtoPoolPage
 *     MmAccessFault
 *     RtlCopyMemoryNonTemporal
 */

__int64 __fastcall MmCopyToCachedPage(unsigned __int64 a1, void *a2, unsigned int a3, size_t a4, int a5)
{
  ULONG_PTR v5; // r13
  __int64 v6; // r12
  ULONG_PTR v7; // r8
  ULONG_PTR v8; // r9
  __int64 v9; // r10
  unsigned __int64 v10; // r14
  char v11; // di
  _QWORD *v12; // rsi
  __int64 v13; // rbx
  ULONG_PTR v14; // rbx
  __int64 v15; // r12
  ULONG_PTR v16; // r13
  unsigned __int64 v17; // rax
  int PageAvoidRead; // eax
  int v19; // eax
  int v20; // eax
  void *v21; // rcx
  __int64 v23; // rdi
  unsigned __int64 v24; // rax
  __int64 v25; // rax
  int v26; // r12d
  unsigned __int64 v27; // rdx
  _QWORD *v28; // r8
  unsigned __int64 v29; // r9
  unsigned __int64 v30; // rbx
  __int64 v31; // rdi
  unsigned __int8 v32; // bl
  int v33; // eax
  int locked; // eax
  int v35; // ecx
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-98h]
  __int64 v37; // [rsp+28h] [rbp-90h]
  unsigned __int8 v38[4]; // [rsp+40h] [rbp-78h] BYREF
  int v39; // [rsp+44h] [rbp-74h] BYREF
  unsigned __int64 v40; // [rsp+48h] [rbp-70h] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+50h] [rbp-68h]
  __int64 v42; // [rsp+58h] [rbp-60h]
  int v43; // [rsp+60h] [rbp-58h]
  _QWORD *v44; // [rsp+68h] [rbp-50h]
  __int64 v45; // [rsp+70h] [rbp-48h]
  __int64 v46; // [rsp+78h] [rbp-40h]

  v5 = a4;
  v40 = 0LL;
  v39 = 0;
  v6 = 0LL;
  v42 = 0LL;
  ListEntry = 0LL;
  v46 = MiSystemCacheVaControlArea(a1, (__int64)a2, a1, a3, BugCheckParameter4, v37);
  v9 = *((_QWORD *)qword_140E30208 + (*(_WORD *)(v46 + 60) & 0x3FF)) + 18816LL;
  v45 = v9;
  if ( v8 + v5 > 0x1000 || v8 + v5 < v5 )
  {
    KeBugCheckEx(0x1Au, 0x786uLL, v7, v5, v8);
  }
  v10 = ((v7 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v11 = a5;
  v43 = a5 & 4;
  if ( (a5 & 4) != 0 && ((v8 & 0x3F) != 0 || (v5 & 0x3F) != 0) )
  {
    return 3221226612LL;
  }
  if ( (a5 & 8) != 0 )
  {
    v12 = (_QWORD *)MiReservePtes((__int64)&qword_140E377E8, 1u);
    v44 = v12;
    if ( !v12 )
    {
      return 3221225626LL;
    }
    v9 = v45;
  }
  else
  {
    v12 = 0LL;
    v44 = 0LL;
  }
  if ( (*(_QWORD *)v10 & 1) != 0 )
  {
    if ( !v12 )
    {
      MiDirtyPte(v9, (__int64 *)v10, *(_QWORD *)v10);
      goto LABEL_23;
    }
    v6 = MiMapSystemCachePage((ULONG_PTR)v12, (_QWORD *)v10, a5);
    v42 = v6;
    if ( v6 )
    {
      goto LABEL_23;
    }
  }
  MiGetContainingPageTable(v10);
  v13 = *(_QWORD *)v10;
  if ( (*(_QWORD *)v10 & 1) != 0 )
  {
    if ( !v12 )
    {
      goto LABEL_23;
    }
    v6 = MiMapSystemCachePage((ULONG_PTR)v12, (_QWORD *)v10, a5);
    v42 = v6;
    if ( v6 )
    {
      goto LABEL_23;
    }
  }
  if ( qword_140E2DE00 )
  {
    if ( (v13 & 0x10) != 0 )
    {
      v13 &= ~0x10uLL;
    }
    else
    {
      v13 &= ~qword_140E2DE00;
    }
  }
  v14 = v13 >> 16;
LABEL_12:
  v15 = a1;
  while ( 1 )
  {
    while ( 1 )
    {
      v16 = 0LL;
      v38[0] = 17;
      v17 = *(_QWORD *)v14;
      v40 = v17;
      if ( (v17 & 1) == 0 && (v17 & 0x400) != 0 )
      {
        goto LABEL_15;
      }
      v16 = MiLockProtoPoolPageForce(v14, v38);
      v23 = MiLockLeafPage((unsigned __int64 *)v14, 2);
      v24 = *(_QWORD *)v14;
      v40 = *(_QWORD *)v14;
      if ( v23 )
      {
        break;
      }
      v11 = a5;
LABEL_15:
      if ( v16 )
      {
        MiUnlockProtoPoolPage(v16, v38[0]);
      }
      if ( (*(_BYTE *)(v46 + 62) & 0xC) != 0 )
      {
        v39 = MmAccessFault(0LL, v15, 0, 0LL);
        if ( v39 < 0 )
        {
          goto LABEL_28;
        }
      }
      else
      {
        v5 = a4;
        PageAvoidRead = MiMakePageAvoidRead(v14, a2, a3, a4, v11, (__int64 *)&v40, &v39);
        if ( !PageAvoidRead )
        {
          return (unsigned int)v39;
        }
        v19 = PageAvoidRead - 1;
        if ( v19 )
        {
          if ( v19 != 1 )
          {
            goto LABEL_52;
          }
          v20 = 0;
          goto LABEL_53;
        }
      }
    }
    v39 = 0;
    if ( (v24 & 1) != 0 )
    {
      *(_QWORD *)(v23 + 24) = ((*(_QWORD *)(v23 + 24) & 0x3FFFFFFFFFFFFFFFLL) + 1) ^ (*(_QWORD *)(v23 + 24) ^ ((*(_QWORD *)(v23 + 24) & 0x3FFFFFFFFFFFFFFFLL) + 1)) & 0xC000000000000000uLL;
      v26 = 0;
    }
    else
    {
      if ( (*(_DWORD *)(*((_QWORD *)qword_140E30208 + ((*(_QWORD *)(v23 + 40) >> 43) & 0x3FFLL)) + 4LL) & 0x80u) != 0 )
      {
        v23 = MiHandleSpecialPurposeMemoryCachedFault(0LL, (__int64)(v10 << 25) >> 16, (unsigned __int64 *)v14, v23);
        if ( !v23 )
        {
          MiUnlockProtoPoolPage(v16, v38[0]);
          goto LABEL_64;
        }
        v40 = *(_QWORD *)v14;
      }
      v25 = *(_QWORD *)(v23 + 16) >> 3;
      if ( (*(_QWORD *)(v23 + 16) & 0x400LL) != 0 )
      {
        LOBYTE(v25) = *(_QWORD *)(v23 + 16) >> 11;
      }
      if ( (v25 & 1) != 0 )
      {
        ListEntry = (PSLIST_ENTRY)MiMakeTransitionHeatBatch(v23, 0LL, 0LL);
        if ( ListEntry == (PSLIST_ENTRY)-1LL )
        {
          _InterlockedAnd64((volatile signed __int64 *)(v23 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          MiUnlockProtoPoolPage(v16, v38[0]);
          MiReplenishTransitionPageHeatList();
          ListEntry = 0LL;
          goto LABEL_64;
        }
      }
      v26 = MiUnlinkStandbyPfn((ULONG_PTR *)v14, a5);
      if ( v26 )
      {
        v33 = v39;
        if ( v26 == 3 )
        {
          v33 = -1073740023;
        }
        v39 = v33;
      }
      else
      {
        v40 = *(_QWORD *)v14;
      }
    }
    if ( v12 && !v26 )
    {
      locked = MiAddLockedPageCharge(v23, 0);
      v35 = v39;
      if ( !locked )
      {
        v35 = -1073741670;
      }
      v39 = v35;
    }
    _InterlockedAnd64((volatile signed __int64 *)(v23 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    MiUnlockProtoPoolPage(v16, v38[0]);
    if ( ListEntry )
    {
      MiIssuePageHeatList(ListEntry, v27, v28, v29);
      MiFreeTransitionPageHeatList(ListEntry);
      ListEntry = 0LL;
    }
    if ( v39 < 0 )
    {
      goto LABEL_28;
    }
    if ( v26 == 1 )
    {
      v11 = a5;
      goto LABEL_12;
    }
    if ( v26 != 2 )
    {
      break;
    }
    v15 = a1;
    v39 = MmAccessFault(0LL, a1, 0, 0LL);
    if ( v39 < 0 )
    {
      goto LABEL_28;
    }
LABEL_64:
    v11 = a5;
  }
  if ( !v12 )
  {
    v5 = a4;
LABEL_52:
    v20 = 1;
LABEL_53:
    v6 = v42;
    goto LABEL_54;
  }
  v6 = MiMapFrame((ULONG_PTR)v12, (v40 >> 12) & 0xFFFFFFFFFFLL);
  v5 = a4;
  v20 = 1;
LABEL_54:
  if ( v20 )
  {
    MiMakeSystemCachePteValid(v45, (__int64 *)v10, v40, a5);
  }
LABEL_23:
  v39 = 0;
  if ( !v6 )
  {
    v6 = a1;
  }
  v21 = (void *)(v6 + a3);
  if ( v43 )
  {
    RtlCopyMemoryNonTemporal(v21, a2, v5);
  }
  else
  {
    memmove(v21, a2, v5);
  }
LABEL_28:
  if ( v12 )
  {
    v30 = *v12;
    MiReleasePtes((__int64)&qword_140E377E8, (unsigned __int64)v12, 1u);
    if ( (v30 & 1) != 0 )
    {
      v31 = 48 * ((v30 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
      v32 = MiLockPageInline(v31);
      MiRemoveLockedPageChargeAndDecRef(v31);
      MiUnlockPage(v31, v32);
    }
  }
  return (unsigned int)v39;
}
