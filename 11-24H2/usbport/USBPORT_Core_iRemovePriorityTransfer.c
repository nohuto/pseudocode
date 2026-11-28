/*
 * XREFs of USBPORT_Core_iRemovePriorityTransfer @ 0x180008860
 * Callers:
 *     USBPORT_Split_iCompleteChildTransfer @ 0x180003F98 (USBPORT_Split_iCompleteChildTransfer.c)
 *     USBPORT_Core_UsbDoneDpc_Worker @ 0x180007090 (USBPORT_Core_UsbDoneDpc_Worker.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     MPf_NotifyTransferQueueState @ 0x180024940 (MPf_NotifyTransferQueueState.c)
 *     _guard_dispatch_icall @ 0x180044270 (_guard_dispatch_icall.c)
 */

int __fastcall USBPORT_Core_iRemovePriorityTransfer(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // rbp
  ULONG_PTR i; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  _QWORD *v12; // rax
  _QWORD *v13; // rdx
  int v14; // ecx
  bool v15; // zf
  _QWORD *v16; // rax
  int v17; // ecx
  __int64 v18; // rdx
  __int64 v19; // r13
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rax
  unsigned int v24; // esi
  KIRQL v25; // bl
  ULONG_PTR v26; // r13
  __int64 v27; // rcx

  v2 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v2 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v2, 0x4F444648uLL, 0LL);
  for ( i = *(_QWORD *)(v2 + 4376); i != v2 + 4376; i = *(_QWORD *)i )
  {
    v6 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v6 + 40) )
    {
      v7 = *(_QWORD *)(v6 + 40)
         + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
      *(_DWORD *)v7 = 810373748;
      *(_QWORD *)(v7 + 8) = i;
      *(_QWORD *)(v7 + 16) = 0LL;
      *(_QWORD *)(v7 + 24) = i;
    }
    if ( *(_DWORD *)(i + 16) != 1668310104 )
      KeBugCheckEx(0xFEu, 6uLL, i, 0x63706458uLL, 0LL);
    v8 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v8 + 40) )
    {
      v9 = *(_QWORD *)(v8 + 40)
         + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
      *(_DWORD *)v9 = 843928180;
      *(_QWORD *)(v9 + 8) = *(_QWORD *)(i + 232);
      *(_QWORD *)(v9 + 16) = a2;
      *(_QWORD *)(v9 + 24) = i;
    }
    v10 = *(_QWORD *)(i + 232);
    if ( v10 && v10 == a2 )
    {
      v18 = *(_QWORD *)(a1 + 64);
      v19 = *(_QWORD *)(a2 + 16);
      if ( *(_QWORD *)(v18 + 40) )
      {
        v20 = *(_QWORD *)(v18 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
        *(_DWORD *)v20 = 860705396;
        *(_QWORD *)(v20 + 8) = v19;
        *(_QWORD *)(v20 + 16) = 0LL;
        *(_QWORD *)(v20 + 24) = i;
      }
      v21 = *(_QWORD *)(a1 + 64);
      if ( v19 == v2 + 4432 )
      {
        if ( *(_QWORD *)(v21 + 40) )
        {
          v22 = *(_QWORD *)(v21 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v21 + 24)) & *(_DWORD *)(v21 + 32));
          *(_DWORD *)v22 = 877482612;
          *(_QWORD *)(v22 + 8) = 0LL;
          *(_QWORD *)(v22 + 16) = 0LL;
          *(_QWORD *)(v22 + 24) = i;
        }
        *(_QWORD *)(i + 232) = 0LL;
      }
      else
      {
        v26 = v19 - 16;
        if ( *(_QWORD *)(v21 + 40) )
        {
          v27 = *(_QWORD *)(v21 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v21 + 24)) & *(_DWORD *)(v21 + 32));
          *(_DWORD *)v27 = 894259828;
          *(_QWORD *)(v27 + 8) = v26;
          *(_QWORD *)(v27 + 16) = 0LL;
          *(_QWORD *)(v27 + 24) = i;
        }
        USBPORT_AssertSig(v26);
        *(_QWORD *)(i + 232) = v26;
      }
    }
  }
  v11 = *(_QWORD *)(a2 + 16);
  v12 = (_QWORD *)(a2 + 16);
  if ( *(_QWORD *)(v11 + 8) != a2 + 16 || (v13 = *(_QWORD **)(a2 + 24), (_QWORD *)*v13 != v12) )
    __fastfail(3u);
  *v13 = v11;
  *(_QWORD *)(v11 + 8) = v13;
  *v12 = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  v14 = *(_DWORD *)(a2 + 124);
  if ( v14 == 1 )
    goto LABEL_13;
  if ( v14 )
  {
    v17 = v14 - 2;
    if ( !v17 )
    {
LABEL_13:
      v15 = (*(_DWORD *)(v2 + 4472))-- == 1;
      if ( v15 )
      {
        v23 = *(_QWORD *)(v2 + 1096);
        v24 = *(_DWORD *)(v2 + 4476);
        if ( *(_DWORD *)(v23 + 32) >= 0x12Cu )
        {
          if ( *(_QWORD *)(v23 + 728) )
          {
            v25 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 4696));
            (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)(v2 + 1096) + 728LL))(
              *(_QWORD *)(v2 + 1088),
              0LL,
              v24);
            KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 4696), v25);
          }
        }
      }
      goto LABEL_14;
    }
    if ( v17 != 1 )
      goto LABEL_14;
  }
  v15 = (*(_DWORD *)(v2 + 4476))-- == 1;
  if ( v15 )
    MPf_NotifyTransferQueueState(v2, *(unsigned int *)(v2 + 4472), 0LL);
LABEL_14:
  v16 = (_QWORD *)(v2 + 4432);
  if ( (_QWORD *)*v16 == v16 )
    LODWORD(v16) = KeSetEvent((PRKEVENT)(v2 + 4448), 0, 0);
  return (int)v16;
}
