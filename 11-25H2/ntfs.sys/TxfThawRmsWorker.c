/*
 * XREFs of TxfThawRmsWorker
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pq_EtwWriteTransfer
 *     memset
 *     NtfsCleanupIrpContext
 *     NtfsExceptionFilter
 *     NtfsInitializeIrpContextInternal
 *     NtfsInitializeTopLevelIrp
 *     NtfsProcessException
 *     NtfsSetIrpContextVcb
 *     NtfsUpdateIrpContextWithTopLevel
 *     TxfDeleteTxfRmcb
 *     TxfSeekFirstRM
 *     TxfSeekNextRm
 *     TxfThawRmForSnapshot
 */

void __fastcall TxfThawRmsWorker(__int64 *StartContext)
{
  __int64 v2; // rdi
  _OWORD *v3; // rax
  const GUID *v4; // rcx
  __int64 v5; // rcx
  const GUID *v6; // rsi
  __int64 v7; // r9
  ULONG_PTR v8; // rax
  __int64 v9; // rcx
  __int64 v10; // r9
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-348h]
  PLARGE_INTEGER Timeouta; // [rsp+20h] [rbp-348h]
  volatile signed __int32 *v13; // [rsp+38h] [rbp-330h] BYREF
  __int64 v14[5]; // [rsp+40h] [rbp-328h] BYREF
  _OWORD v15[2]; // [rsp+68h] [rbp-300h] BYREF
  __int64 v16; // [rsp+88h] [rbp-2E0h]
  const GUID *v17[4]; // [rsp+90h] [rbp-2D8h] BYREF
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
    v4 = (const GUID *)&v17[1];
  }
  else
  {
    v4 = 0LL;
  }
  v17[0] = v4;
  v6 = IoSetActivityIdThread(v4);
  v14[4] = (__int64)v6;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
  {
    LODWORD(Timeout) = 12;
    McTemplateK0pq_EtwWriteTransfer(v5, &WORKITEM_START, v17[0], v7, (__int64)Timeout);
  }
  v14[1] = (__int64)v18;
  v14[0] = (__int64)v18;
  memset(v18, 0, 0x288uLL);
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, v14) )
  {
    *(_WORD *)(v14[0] + 2) = 648;
  }
  v8 = NtfsInitializeTopLevelIrp((__int64)v15, 3, v2);
  NtfsUpdateIrpContextWithTopLevel((__int64)v18, v8);
  NtfsSetIrpContextVcb((__int64)v18, v2);
  v18[3] |= 0x10001u;
  v18[107] |= 0x80008u;
  KeWaitForSingleObject(StartContext + 4, Executive, 0, 0, 0LL);
  TxfSeekFirstRM(v2, &v13);
  while ( v13 )
  {
    TxfThawRmForSnapshot((__int64)v18, (__int64)v13);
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
    McTemplateK0pq_EtwWriteTransfer(v9, &WORKITEM_COMPLETE, v17[0], v10, (__int64)Timeouta);
  }
  IoClearActivityIdThread(v6);
}
