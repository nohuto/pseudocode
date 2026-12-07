/*
 * XREFs of ?ndisMInitializeMiniportBlockFront@@YAXPEAU_NDIS_MINIPORT_BLOCK@@J@Z
 * Callers:
 *     ?ndisMInitializeMiniportBlock@@YAXPEAU_NDIS_M_DRIVER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@J@Z
 *     ?ndisReinitializeMiniportBlock@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callees:
 *     ?ndisInitializeULongRef@@YAXPEAU_ULONG_REFERENCE@@@Z
 *     memset
 */

void __fastcall ndisMInitializeMiniportBlockFront(char *DeferredContext, int a2)
{
  __int64 v2; // r8
  char v4; // al
  char v5; // al
  char v6; // al
  __int64 v7; // rax
  _QWORD *v8; // rdx
  char *v9; // rcx
  __int64 v10; // r8

  *((_DWORD *)DeferredContext + 380) = 0;
  v2 = *((_QWORD *)DeferredContext + 470);
  *(_WORD *)DeferredContext = 273;
  *((_WORD *)DeferredContext + 1) = a2;
  *((_QWORD *)DeferredContext + 22) = DeferredContext;
  *((_DWORD *)DeferredContext + 562) = 1;
  *((_QWORD *)DeferredContext + 68) = &ndisGlobalTriageBlock;
  v4 = *(_BYTE *)(v2 + 24);
  if ( (unsigned __int8)v4 >= 6u )
  {
    DeferredContext[3148] = v4;
    v5 = *(_BYTE *)(v2 + 25);
  }
  else
  {
    DeferredContext[3148] = 6;
    v5 = 0;
  }
  DeferredContext[3149] = v5;
  DeferredContext[32] = *(_BYTE *)(v2 + 24);
  v6 = *(_BYTE *)(v2 + 25);
  *((_DWORD *)DeferredContext + 142) = 0;
  DeferredContext[33] = v6;
  DeferredContext[88] = 0;
  v7 = a2 - 8LL * ndisMaxNumberOfProcessors;
  *((_QWORD *)DeferredContext + 200) = &DeferredContext[v7];
  memset(&DeferredContext[v7], 0, 8LL * ndisMaxNumberOfProcessors);
  _InterlockedOr((volatile signed __int32 *)DeferredContext + 30, 0x400000u);
  *((_QWORD *)DeferredContext + 275) = DeferredContext + 2192;
  *((_QWORD *)DeferredContext + 274) = DeferredContext + 2192;
  *((_QWORD *)DeferredContext + 341) = DeferredContext + 2720;
  *((_QWORD *)DeferredContext + 340) = DeferredContext + 2720;
  *((_QWORD *)DeferredContext + 434) = DeferredContext + 3464;
  *((_QWORD *)DeferredContext + 433) = DeferredContext + 3464;
  *((_QWORD *)DeferredContext + 438) = DeferredContext + 3496;
  *((_QWORD *)DeferredContext + 437) = DeferredContext + 3496;
  *((_QWORD *)DeferredContext + 449) = DeferredContext + 3584;
  *((_QWORD *)DeferredContext + 448) = DeferredContext + 3584;
  *((_QWORD *)DeferredContext + 170) = DeferredContext + 1352;
  *((_QWORD *)DeferredContext + 169) = DeferredContext + 1352;
  KeInitializeSpinLock((PKSPIN_LOCK)DeferredContext + 397);
  *((_QWORD *)DeferredContext + 407) = 0LL;
  *((_QWORD *)DeferredContext + 409) = ndisPeriodicReceivesWorker;
  *((_QWORD *)DeferredContext + 410) = DeferredContext;
  KeInitializeSpinLock((PKSPIN_LOCK)DeferredContext + 12);
  KeInitializeSpinLock((PKSPIN_LOCK)DeferredContext + 250);
  *((_QWORD *)DeferredContext + 17) = DeferredContext + 128;
  *((_QWORD *)DeferredContext + 16) = DeferredContext + 128;
  if ( (*(_BYTE *)(*((_QWORD *)DeferredContext + 470) + 26LL) & 2) != 0 )
  {
    KeInitializeSpinLock((PKSPIN_LOCK)DeferredContext + 235);
  }
  KeInitializeDpc((PRKDPC)(DeferredContext + 1528), ndisMDeferredDpc, DeferredContext);
  *((_QWORD *)DeferredContext + 242) = 0LL;
  *((_QWORD *)DeferredContext + 244) = ndisQueuedCheckForHang;
  *((_QWORD *)DeferredContext + 245) = DeferredContext;
  ndisInitializeULongRef((struct _ULONG_REFERENCE *)DeferredContext + 277);
  *((_DWORD *)DeferredContext + 1110) = 0;
  v8 = DeferredContext + 880;
  v9 = DeferredContext + 1632;
  v10 = 6LL;
  do
  {
    *(_OWORD *)v9 = 0LL;
    *((_QWORD *)v9 + 2) = 0LL;
    *(_QWORD *)v9 = *v8;
    *v8 = v9;
    v9 += 24;
    ++v8;
    --v10;
  }
  while ( v10 );
  *((_DWORD *)DeferredContext + 502) = 6;
}
