/*
 * XREFs of MiHardFaultPageRelease
 * Callers:
 *     MiAddPageToInsertList
 *     MiFinishHardFault
 * Callees:
 *     MiChargeCommit
 *     MiHandleInPageError
 *     MiInsertProtectedStandbyPage
 *     MiIsPfnCommitNotCharged
 *     MiMakeFaultPfnActive
 *     MiPfnReferenceCountIsZero
 *     MiRemoveLockedPageCharge
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiSwapHardFaultPage
 */

void __fastcall MiHardFaultPageRelease(__int64 *a1, ULONG_PTR a2)
{
  __int64 v2; // rsi
  ULONG_PTR v4; // rbx
  ULONG_PTR v5; // rcx
  __int64 v6; // rcx
  ULONG_PTR v7; // rbp
  int v8; // [rsp+30h] [rbp+8h]

  v2 = *a1;
  v4 = a2;
  v5 = *(_QWORD *)(*a1 + 248);
  if ( (*(_QWORD *)(a2 + 24) & 0x4000000000000000LL) != 0 )
  {
LABEL_15:
    MiRemoveLockedPageChargeAndDecRef(v4);
    return;
  }
  if ( (*(_BYTE *)(a2 + 35) & 0x10) != 0 )
  {
    if ( a2 == v5 && *(int *)(v2 + 80) >= 0 )
    {
      *(_DWORD *)(v2 + 80) = -1073741761;
    }
    goto LABEL_12;
  }
  if ( *(int *)(v2 + 80) < 0 )
  {
LABEL_11:
    v8 = *(_DWORD *)(a2 + 32);
    HIBYTE(v8) |= 0x10u;
    *(_DWORD *)(a2 + 32) = v8;
LABEL_12:
    if ( ((*(_DWORD *)(v2 + 192) & 0x40) == 0 || *((_BYTE *)a1 + 41))
      && (*(_DWORD *)(a2 + 16) & 0x400LL) == 0
      && !(unsigned int)MiIsPfnCommitNotCharged(a2) )
    {
      MiChargeCommit(*((_QWORD *)qword_140E30108 + ((*(_QWORD *)(v4 + 40) >> 43) & 0x3FFLL)), 1uLL, 4);
    }
    MiHandleInPageError(v4);
    goto LABEL_15;
  }
  if ( a1[2] >= (unsigned __int64)a1[3] )
  {
    if ( a2 == v5 )
    {
      *((_DWORD *)a1 + 2) = -1073740748;
    }
    goto LABEL_11;
  }
  if ( a2 != v5 )
  {
    goto LABEL_32;
  }
  v7 = *(_QWORD *)(v2 + 104);
  if ( v7 )
  {
    MiSwapHardFaultPage(*(unsigned __int64 **)(v2 + 232), a2, *(_QWORD *)(v2 + 104));
    *(_QWORD *)(v2 + 104) = 0LL;
    v5 = v7;
    v4 = v7;
    *(_QWORD *)(v2 + 248) = v7;
  }
  *((_BYTE *)a1 + 40) = 1;
  if ( v4 == v5 && *((int *)a1 + 2) >= 0 )
  {
    MiMakeFaultPfnActive(a1, v4);
  }
  else
  {
LABEL_32:
    if ( (unsigned int)MiRemoveLockedPageCharge(v4) )
    {
      v6 = a1[7];
      if ( v6 )
      {
        MiInsertProtectedStandbyPage(v6, v4);
      }
      else
      {
        MiPfnReferenceCountIsZero(v4, 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v4 + 0x220000000000LL) >> 4));
      }
    }
  }
}
