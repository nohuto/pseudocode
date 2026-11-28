/*
 * XREFs of TxfFsctlWriteBackupInformation @ 0x14010B67C
 * Callers:
 *     TxfFsctl @ 0x140260B48 (TxfFsctl.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x140041124 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     TxfFsctlCreateSecondaryRm @ 0x140107868 (TxfFsctlCreateSecondaryRm.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1401542B0 (NtfsCheckpointCurrentTransaction.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14019D640 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfAddTxfDataAttribute @ 0x1401AA98C (TxfAddTxfDataAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 *     TxfAddTxfAttributeToTxfDirectory @ 0x1402268A8 (TxfAddTxfAttributeToTxfDirectory.c)
 */

__int64 __fastcall TxfFsctlWriteBackupInformation(__int64 a1, __int64 a2, unsigned int a3, unsigned __int16 *a4)
{
  __int64 v8; // rdi
  __int64 v9; // r14
  unsigned int v10; // eax
  unsigned __int16 v12; // cx
  unsigned __int16 v13; // r10
  __int16 v14; // r8
  int v15; // edx
  unsigned int v16; // r8d
  __int64 v17; // rcx
  unsigned int SecondaryRm; // ebx
  int v19; // edx
  unsigned int v20; // r8d
  int v21; // eax
  char v22; // [rsp+70h] [rbp-B8h]
  char v23; // [rsp+71h] [rbp-B7h]
  _QWORD v24[19]; // [rsp+90h] [rbp-98h] BYREF

  v8 = *(_QWORD *)(*(_QWORD *)(a2 + 24) + 184LL);
  v9 = *(_QWORD *)(v8 + 320);
  v23 = 0;
  memset(v24, 0, 0x58uLL);
  v22 = 0;
  if ( !a4 || !a3 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v16 = 2692035;
      goto LABEL_61;
    }
    return (unsigned int)-1073741811;
  }
  v10 = *a4;
  if ( a3 < v10 || v10 < 0x38 || a4[1] != 1 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v16 = 2692045;
      goto LABEL_61;
    }
    return (unsigned int)-1073741811;
  }
  if ( v9 == *(_QWORD *)(*(_QWORD *)(v9 + 16) + 6248LL) && (*((_DWORD *)a4 + 2) & 1) == 0 )
    return 0LL;
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 96) + 4LL) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x2913E1u);
    return 3221225634LL;
  }
  if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v9 + 132), 4, 4) || (*((_DWORD *)a4 + 2) & 1) != 0 )
  {
    v13 = a4[2];
    a4[2] = 0;
    v14 = 0;
    v15 = 0;
    if ( *a4 >= 2u )
    {
      do
        v14 ^= a4[v15++];
      while ( 2 * (unsigned __int64)(unsigned int)(v15 + 1) <= *a4 );
    }
    if ( v13 != v14 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v16 = 2692099;
LABEL_61:
        SecondaryRm = -1073741811;
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v16);
        return SecondaryRm;
      }
      return (unsigned int)-1073741811;
    }
    if ( (*((_DWORD *)a4 + 2) & 1) != 0 )
    {
      SecondaryRm = TxfFsctlCreateSecondaryRm(a1, a2, (__int64)a4);
LABEL_55:
      if ( v22 )
        NtfsCleanupAttributeContext(v17, v24);
      if ( v23 )
        NtfsReleaseFcbEx(a1, v8, 0);
      return SecondaryRm;
    }
    NtfsAcquireExclusiveFcb(a1, v8, 0LL, 0);
    v23 = 1;
    v19 = *(_DWORD *)(v8 + 8);
    v17 = v19 == 5 || *(_DWORD *)(*(_QWORD *)(v8 + 320) + 88LL) == v19;
    if ( (_DWORD)v17 )
    {
      SecondaryRm = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_55;
      v20 = 2692125;
LABEL_37:
      NtfsStatusTraceAndDebugInternal(0LL, SecondaryRm, v20);
      goto LABEL_55;
    }
    v21 = *((_DWORD *)a4 + 2);
    if ( (v21 & 2) != 0 )
    {
      if ( (*(_DWORD *)(v8 + 4) & 0x40000) != 0 )
      {
        SecondaryRm = -2145845183;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_55;
        v20 = 2692136;
        goto LABEL_37;
      }
      *(_QWORD *)(v8 + 312) = *((_QWORD *)a4 + 2);
      TxfAddTxfDataAttribute(a1, 0, 1, 0LL);
    }
    else
    {
      if ( (v21 & 4) == 0 )
      {
        TxfAddTxfDataAttribute(a1, 0, 0, 0LL);
        goto LABEL_54;
      }
      v22 = 1;
      if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, v8, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (__int64)v24) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0190006, 0x29146Bu);
        NtfsRaiseStatusInternal(a1, -1072103418, v8 + 8, v8, 2692203LL);
      }
      v17 = v24[0] + *(unsigned __int16 *)(v24[0] + 20LL);
      LOBYTE(v17) = *(_BYTE *)(*(unsigned int *)(v17 + 16) + v17 + 28) & 3;
      if ( (_BYTE)v17 != 2 )
      {
        SecondaryRm = -1072103367;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_55;
        v20 = 2692192;
        goto LABEL_37;
      }
      TxfAddTxfAttributeToTxfDirectory(a1, v9, v8);
    }
    TxfUpdateTxfDataAttributeMembers(a1, v8);
LABEL_54:
    NtfsCheckpointCurrentTransaction(a1);
    SecondaryRm = 0;
    goto LABEL_55;
  }
  if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
  {
    v12 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 96) + 248LL) + 6LL);
    if ( v12 > 0x40u || (v12 & 1) != 0 )
      v12 = 0;
    McTemplateU0ppwwd_EtwWriteTransfer(v12 >> 1, &txfctrl_c5100, KeGetCurrentThread());
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x2913F7u);
  return 3221225506LL;
}
