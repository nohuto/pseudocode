/*
 * XREFs of ?ndisPktMonRegisterAllOpens@@YAXXZ
 * Callers:
 *     ndisPktMonRegisterComponentsCallback
 * Callees:
 *     ?ndisMDereferenceOpenUnlocked@@YAXPEAU_NDIS_OPEN_BLOCK@@W4_NDIS_OPEN_REFTAG@@@Z
 *     ?ndisMTryReferenceOpen@@YAEPEAU_NDIS_OPEN_BLOCK@@W4_NDIS_OPEN_REFTAG@@@Z
 *     memset
 *     ndisPktMonOpenRegister
 */

void ndisPktMonRegisterAllOpens(void)
{
  KIRQL v0; // al
  struct _NDIS_OPEN_BLOCK *NextGlobalOpen; // rbx
  KIRQL v2; // si
  PVOID *Pool2; // rax
  PVOID *v4; // rcx
  _QWORD *v5; // rcx
  __int64 v6; // rax
  struct _NDIS_OPEN_BLOCK *v7; // rbx
  PVOID P; // [rsp+20h] [rbp-10h] BYREF
  PVOID *p_P; // [rsp+28h] [rbp-8h]

  p_P = &P;
  P = &P;
  v0 = KeAcquireSpinLockRaiseToDpc(&ndisGlobalOpenListLock);
  NextGlobalOpen = ndisGlobalOpenList;
  v2 = v0;
  while ( NextGlobalOpen )
  {
    if ( !ndisMTryReferenceOpen((__int64)NextGlobalOpen, 0x13u) )
    {
      goto LABEL_10;
    }
    KeAcquireSpinLockAtDpcLevel(&NextGlobalOpen->SpinLock);
    if ( (NextGlobalOpen->OpenFlags & 0x8000) != 0 || (NextGlobalOpen->OpenFlags & 0x10000) != 0 )
    {
      KeReleaseSpinLockFromDpcLevel(&NextGlobalOpen->SpinLock);
LABEL_9:
      ndisMDereferenceOpenUnlocked(NextGlobalOpen, 0x13u);
      goto LABEL_10;
    }
    KeReleaseSpinLockFromDpcLevel(&NextGlobalOpen->SpinLock);
    Pool2 = (PVOID *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'mpDN');
    if ( !Pool2 )
    {
      goto LABEL_9;
    }
    Pool2[2] = NextGlobalOpen;
    v4 = p_P;
    if ( *p_P != &P )
    {
LABEL_20:
      __fastfail(3u);
    }
    Pool2[1] = p_P;
    *Pool2 = &P;
    *v4 = Pool2;
    p_P = Pool2;
LABEL_10:
    NextGlobalOpen = NextGlobalOpen->NextGlobalOpen;
  }
  KeReleaseSpinLock(&ndisGlobalOpenListLock, v2);
  while ( 1 )
  {
    v5 = P;
    if ( P == &P )
    {
      break;
    }
    if ( *((PVOID **)P + 1) != &P )
    {
      goto LABEL_20;
    }
    v6 = *(_QWORD *)P;
    if ( *(PVOID *)(*(_QWORD *)P + 8LL) != P )
    {
      goto LABEL_20;
    }
    P = *(PVOID *)P;
    *(_QWORD *)(v6 + 8) = &P;
    v7 = (struct _NDIS_OPEN_BLOCK *)v5[2];
    ExFreePoolWithTag(v5, 0);
    if ( (v7->OpenFlags & 0x8000) == 0 && (v7->OpenFlags & 0x10000) == 0 )
    {
      memset(&v7->PktMonComp, 0, sizeof(v7->PktMonComp));
      ndisPktMonOpenRegister((__int64)v7);
    }
    ndisMDereferenceOpenUnlocked(v7, 0x13u);
  }
}
