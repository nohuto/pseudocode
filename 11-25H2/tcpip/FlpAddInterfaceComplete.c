/*
 * XREFs of FlpAddInterfaceComplete @ 0x14019AB4C
 * Callers:
 *     FlpAddInterface @ 0x1400FD95C (FlpAddInterface.c)
 * Callees:
 *     FlpLogInterfaceBindFailure @ 0x1400FDB80 (FlpLogInterfaceBindFailure.c)
 *     FlpUninitializeProviderInterfaces @ 0x140120360 (FlpUninitializeProviderInterfaces.c)
 *     FlpDeleteInterfaceComplete @ 0x140125218 (FlpDeleteInterfaceComplete.c)
 *     FlpAddSubInterfaceComplete @ 0x140128134 (FlpAddSubInterfaceComplete.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall FlpAddInterfaceComplete(PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry)
{
  _LIST_ENTRY *Flink; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v2; // r15
  _LIST_ENTRY *v4; // rax
  int v5; // edi
  _LIST_ENTRY **p_Blink; // r14
  struct _LOCK_STATE_EX LockState; // [rsp+38h] [rbp-39h] BYREF
  _QWORD v9[2]; // [rsp+40h] [rbp-31h] BYREF
  _QWORD v10[6]; // [rsp+50h] [rbp-21h] BYREF
  ULONG_PTR Signature; // [rsp+80h] [rbp+Fh] BYREF
  int v12; // [rsp+88h] [rbp+17h]
  __int128 v13; // [rsp+8Ch] [rbp+1Bh]
  __int64 v14; // [rsp+9Ch] [rbp+2Bh]
  int v15; // [rsp+A4h] [rbp+33h]

  Flink = Entry[3].Linkage.Flink;
  v2 = Entry + 6;
  v12 = 0;
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  Signature = Entry[3].Signature;
  v14 = 0LL;
  v15 = 0;
  v10[0] = FlAddSubInterfaceComplete;
  v10[1] = Entry[5].Signature;
  v10[4] = (char *)Flink + 1128;
  v10[3] = &Signature;
  v4 = Flink[2].Flink;
  v10[2] = Entry;
  v13 = 0LL;
  v10[5] = Entry + 6;
  v5 = ((__int64 (__fastcall *)(_QWORD *))v4[13].Blink->Blink[2].Flink)(v10);
  if ( v5 == 259 )
  {
    KeWaitForSingleObject(&Flink[10].Blink, UserRequest, 0, 0, 0LL);
    v5 = (int)Flink[12].Flink;
  }
  if ( v5 < 0 )
  {
    FlpLogInterfaceBindFailure((int)Flink[68].Blink, WORD2(Flink[2].Flink[5].Blink), 8LL, v5);
    p_Blink = &Entry[3].Linkage.Blink;
LABEL_9:
    v9[0] = FlDeleteInterfaceComplete;
    v9[1] = Entry[5].Signature;
    if ( ((unsigned int (__fastcall *)(_QWORD *))Flink[2].Flink[13].Blink->Blink[1].Flink)(v9) != 259 )
      FlpDeleteInterfaceComplete((__int64)Entry);
    if ( *(_BYTE *)p_Blink )
    {
      NdisAcquireRWLockWrite((PNDIS_RW_LOCK_EX)Flink[2].Blink, &LockState, 0);
      HIDWORD(Flink[12].Flink) |= 8u;
      NdisReleaseRWLock((PNDIS_RW_LOCK_EX)Flink[2].Blink, &LockState);
      if ( HIDWORD(Flink[53].Blink) != 1 && _InterlockedDecrement((volatile signed __int32 *)&Flink[53].Blink + 1) != 1 )
        KeWaitForSingleObject(&Flink[54], UserRequest, 0, 0, 0LL);
      FlpUninitializeProviderInterfaces((__int64)Flink);
    }
    return (unsigned int)v5;
  }
  p_Blink = &Entry[3].Linkage.Blink;
  if ( LOBYTE(Entry[3].Linkage.Blink) )
    Flink[19].Flink = v2->Linkage.Flink;
  v5 = FlpAddSubInterfaceComplete(Entry);
  if ( v5 < 0 )
    goto LABEL_9;
  return (unsigned int)v5;
}
