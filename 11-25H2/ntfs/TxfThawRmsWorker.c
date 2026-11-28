/*
 * XREFs of TxfThawRmsWorker @ 0x140053EE0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsUpdateIrpContextWithTopLevel @ 0x140003260 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsSetIrpContextVcb @ 0x140003300 (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeIrpContextInternal @ 0x140004320 (NtfsInitializeIrpContextInternal.c)
 *     NtfsInitializeTopLevelIrp @ 0x140004CF0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x140008F10 (NtfsCleanupIrpContext.c)
 *     NtfsProcessException @ 0x14000DA60 (NtfsProcessException.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1400112A4 (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsExceptionFilter @ 0x14002AF58 (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     TxfDeleteTxfRmcb @ 0x140184A24 (TxfDeleteTxfRmcb.c)
 *     TxfThawRmForSnapshot @ 0x1401FAE28 (TxfThawRmForSnapshot.c)
 *     TxfSeekFirstRM @ 0x14022AFD0 (TxfSeekFirstRM.c)
 *     TxfSeekNextRm @ 0x14022B1E0 (TxfSeekNextRm.c)
 */

void __fastcall TxfThawRmsWorker(__int64 *StartContext)
{
  __int64 v2; // rdi
  _OWORD *v3; // rax
  __int64 *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rsi
  __int64 v7; // r9
  ULONG_PTR v8; // rax
  __int64 v9; // rcx
  __int64 v10; // r9
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-348h]
  PLARGE_INTEGER Timeouta; // [rsp+20h] [rbp-348h]
  __int64 v13; // [rsp+38h] [rbp-330h] BYREF
  __int64 v14[5]; // [rsp+40h] [rbp-328h] BYREF
  _OWORD v15[2]; // [rsp+68h] [rbp-300h] BYREF
  __int64 v16; // [rsp+88h] [rbp-2E0h]
  __int64 v17[4]; // [rsp+90h] [rbp-2D8h] BYREF
  _DWORD v18[164]; // [rsp+B0h] [rbp-2B8h] BYREF

  v14[2] = (__int64)StartContext;
  memset(v15, 0, sizeof(v15));
  v16 = 0LL;
  v2 = *StartContext;
  v14[3] = *StartContext;
  v13 = 0LL;
  memset(v17, 0, 24);
  v3 = (_OWORD *)StartContext[1];
  if ( v3 )
  {
    *(_OWORD *)&v17[1] = *v3;
    v4 = &v17[1];
  }
  else
  {
    v4 = 0LL;
  }
  v17[0] = (__int64)v4;
  v6 = IoSetActivityIdThread(v4);
  v14[4] = v6;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
  {
    LODWORD(Timeout) = 12;
    McTemplateK0pq_EtwWriteTransfer(v5, (__int64)&WORKITEM_START, v17[0], v7, (__int64)Timeout);
  }
  v14[1] = (__int64)v18;
  v14[0] = (__int64)v18;
  memset(v18, 0, 0x288uLL);
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, v14) )
    *(_WORD *)(v14[0] + 2) = 648;
  v8 = NtfsInitializeTopLevelIrp((__int64)v15, 3, v2);
  NtfsUpdateIrpContextWithTopLevel((__int64)v18, v8);
  NtfsSetIrpContextVcb((__int64)v18, v2);
  v18[3] |= 0x10001u;
  v18[107] |= 0x80008u;
  KeWaitForSingleObject(StartContext + 4, Executive, 0, 0, 0LL);
  TxfSeekFirstRM(v2, &v13);
  while ( v13 )
  {
    TxfThawRmForSnapshot((unsigned int)v18);
    TxfSeekNextRm(&v13);
  }
  ExFreePoolWithTag(StartContext, 0);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v2 + 6520));
  *(_BYTE *)(v2 + 6576) = 0;
  KeSetEvent((PRKEVENT)(v2 + 6584), 0, 0);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v2 + 6520));
  v18[3] &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)v18, 0);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
  {
    LODWORD(Timeouta) = 12;
    McTemplateK0pq_EtwWriteTransfer(v9, (__int64)&WORKITEM_COMPLETE, v17[0], v10, (__int64)Timeouta);
  }
  IoClearActivityIdThread(v6);
}
