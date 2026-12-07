/*
 * XREFs of MmAllocateNonChargedSecurePages
 * Callers:
 *     PspIumAllocatePartitionState
 *     PspIumReplenishPartitionPages
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiAcquireNonPagedResources
 *     MiGetPage
 *     MiGetSlabPage
 *     MiInitializeMdlPfn
 *     MiInitializePageColorBase
 *     MiIsPfnFromChargedSlabAllocation
 *     MiLockPageInline
 *     MiPartitionObjectToPartition
 *     MiReleaseNonPagedResources
 *     MiUnlockPage
 *     MiUpdatePageFileHighInPte
 *     PsDereferencePartition
 */

void __fastcall MmAllocateNonChargedSecurePages(ULONG **a1, int a2, unsigned int *a3, __int64 *a4)
{
  int v5; // r15d
  ULONG *v6; // rax
  __int64 v7; // rdi
  unsigned int v8; // r14d
  unsigned int v9; // ebp
  __int64 v10; // rdx
  int *v11; // r8
  __int64 v12; // r12
  unsigned __int32 v13; // edx
  unsigned int v14; // ebx
  __int64 SlabPage; // rax
  __int64 v16; // rdx
  __int64 Page; // r14
  __int64 v18; // r13
  __int64 v19; // rbx
  unsigned int v20; // r15d
  bool v21; // zf
  _BYTE v22[4]; // [rsp+30h] [rbp-68h] BYREF
  BOOL v23; // [rsp+34h] [rbp-64h]
  unsigned int v24; // [rsp+38h] [rbp-60h]
  __int64 CurrentIrql; // [rsp+40h] [rbp-58h]
  __int128 v26; // [rsp+48h] [rbp-50h] BYREF
  unsigned __int8 v28; // [rsp+B0h] [rbp+18h]

  v22[0] = 0;
  v5 = a2;
  v26 = 0LL;
  v6 = MiPartitionObjectToPartition(a1, 1, v22);
  v7 = (__int64)v6;
  if ( v5 && (int)MiAcquireNonPagedResources(v6, *a3, 0LL, 2u) < 0 )
  {
    *a3 = 0;
  }
  CurrentIrql = KeGetCurrentIrql();
  v23 = (_BYTE)CurrentIrql == 2;
  v8 = 22;
  if ( (_BYTE)CurrentIrql != 2 )
  {
    v8 = 6;
  }
  v24 = v8;
  v9 = 0;
  MiInitializePageColorBase(0LL, 3, 0, (__int64)&v26);
  if ( *a3 )
  {
    v12 = (*((_QWORD *)&v26 + 1) >> 16) & 3LL;
    while ( 1 )
    {
      v13 = _InterlockedExchangeAdd((volatile signed __int32 *)v26, 1u) % (unsigned int)dword_140E2DE40[v12];
      v14 = DWORD2(v26) ^ (unsigned __int8)(BYTE8(v26) ^ v13);
      if ( (*(_DWORD *)(v7 + 4) & 8) == 0 )
      {
        break;
      }
      SlabPage = MiGetSlabPage(v7, 2, v14, v8, (__int64 *)0xFFFFFFFFFFFFFFFFLL, 0);
      Page = SlabPage;
      v18 = 9LL;
      if ( SlabPage != -1 )
      {
        v18 = 11LL;
        if ( (unsigned int)MiIsPfnFromChargedSlabAllocation(48 * SlabPage - 0x220000000000LL, v16) )
        {
          v18 = 15LL;
        }
      }
      if ( Page == -1 )
      {
        goto LABEL_15;
      }
LABEL_16:
      v19 = 48 * Page - 0x220000000000LL;
      *(_QWORD *)v19 = 0LL;
      *(_QWORD *)(v19 + 16) = CLFS_LSN_NULL_EXT;
      *(_QWORD *)(v19 + 40) &= ~0x8000000000000000uLL;
      if ( !v5 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)(v7 + 432));
      }
      if ( (_BYTE)CurrentIrql == 2 )
      {
        v28 = 17;
        v20 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v19 + 24), 0x3FuLL) )
        {
          do
          {
            if ( (++v20 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v20);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( *(__int64 *)(v19 + 24) < 0 );
        }
        v5 = a2;
      }
      else
      {
        v28 = MiLockPageInline(48 * Page - 0x220000000000LL);
      }
      MiInitializeMdlPfn(48 * Page - 0x220000000000LL, 131584);
      *(_QWORD *)(v19 + 16) = MiUpdatePageFileHighInPte(*(_QWORD *)(v19 + 16), v18);
      MiUnlockPage(48 * Page - 0x220000000000LL, v28);
      v11 = dword_140E2DE40;
      ++v9;
      *a4 = Page;
      v8 = v24;
      ++a4;
      if ( v9 >= *a3 )
      {
        goto LABEL_31;
      }
    }
    v18 = 9LL;
LABEL_15:
    Page = MiGetPage(v7, v14, v23);
    if ( Page == -1 )
    {
      goto LABEL_31;
    }
    goto LABEL_16;
  }
LABEL_31:
  if ( v5 && v9 < *a3 )
  {
    MiReleaseNonPagedResources(v7, *a3 - v9);
  }
  v21 = v22[0] == 0;
  *a3 = v9;
  if ( !v21 )
  {
    PsDereferencePartition(*(_QWORD *)(v7 + 184), v10, v11);
  }
}
