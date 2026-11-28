/*
 * XREFs of NtfsCommonQuerySecurityInfo @ 0x14016FA20
 * Callers:
 *     NtfsFspDispatch @ 0x140003800 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x14016BA60 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x140019500 (NtfsAcquireSharedFcb.c)
 *     NtfsMapUserBuffer @ 0x140026370 (NtfsMapUserBuffer.c)
 *     TxfDereferenceForDefaultReader @ 0x140037EA8 (TxfDereferenceForDefaultReader.c)
 *     NtfsCommitCurrentTransaction @ 0x140154660 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1401549C0 (NtfsWriteUsnJournalChanges.c)
 *     TxfSetupTransactionContextFromCcb @ 0x14016DCC0 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsQuerySecurity @ 0x14016FE08 (NtfsQuerySecurity.c)
 */

__int64 __fastcall NtfsCommonQuerySecurityInfo(__int64 a1, unsigned __int64 a2)
{
  int v4; // r15d
  __int64 v5; // r13
  __int64 v6; // rax
  __int64 v7; // rsi
  __int64 v8; // rdi
  __int64 v9; // r12
  int v10; // ecx
  int v11; // ecx
  __int64 v12; // rcx
  BOOL v13; // eax
  unsigned int *v14; // rsi
  PVOID v15; // rax
  int Security; // eax
  __int64 v17; // rsi
  int v18; // edx
  int v19; // edx
  bool v20; // sf
  int v22; // [rsp+34h] [rbp-44h]
  BOOL v23; // [rsp+38h] [rbp-40h]
  __int64 v24; // [rsp+98h] [rbp+20h]

  v4 = 0;
  v23 = 0;
  v5 = *(_QWORD *)(a2 + 184);
  v6 = *(_QWORD *)(v5 + 48);
  v24 = v6;
  v7 = *(_QWORD *)(v6 + 24);
  if ( v7 )
  {
    v8 = *(_QWORD *)(v6 + 32);
    v9 = *(_QWORD *)(v7 + 184);
    v10 = *(_DWORD *)(*(_QWORD *)(v7 + 192) + 4LL);
    if ( (v10 & 1) == 0 && (!v8 || *(_BYTE *)(v8 + 88) != 4 || (v10 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( v8 )
      v11 = *(unsigned __int8 *)(v8 + 88);
    else
      v11 = 5;
  }
  else
  {
    v8 = 0LL;
    v9 = 0LL;
    v11 = 1;
  }
  if ( ((v11 - 2) & 0xFFFFFFFA) == 0 && v11 != 7 )
  {
    NtfsAcquireSharedFcb(a1, v9, 0LL, 0);
    if ( v8 && *(int *)(v8 + 4) >= 0 )
    {
      v22 = TxfSetupTransactionContextFromCcb(a1, v24, 0, 0, 0LL);
      if ( v22 )
      {
LABEL_38:
        NtfsReleaseFcbEx(a1, v9, 0);
        if ( v23 )
          TxfDereferenceForDefaultReader(v8);
        goto LABEL_40;
      }
      v12 = *(_QWORD *)(v8 + 80);
      v13 = v12 && (*(_DWORD *)(v12 + 4) & 2) != 0 && *(_DWORD *)(v12 + 36);
      v23 = v13;
    }
    if ( !*(_QWORD *)(v9 + 208) )
    {
      NtfsReleaseFcbEx(a1, v9, 0);
      NtfsAcquireExclusiveFcb(a1, v9, 0LL, 0);
    }
    if ( (*(_DWORD *)(v7 + 512) & 0x10000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2000A4u);
      v22 = -1073741202;
    }
    else
    {
      v14 = (unsigned int *)(v5 + 16);
      v15 = NtfsMapUserBuffer(a2, 16);
      Security = NtfsQuerySecurity(a1, v8, v9, v5 + 8, v15, v5 + 16, 1);
      v22 = Security;
      if ( Security < 0 )
      {
        if ( Security == -1073741789 )
        {
          *(_QWORD *)(a2 + 56) = *v14;
          Security = -2147483643;
          v22 = -2147483643;
        }
      }
      else
      {
        *(_QWORD *)(a2 + 56) = *v14;
      }
      v17 = *(_QWORD *)(a1 + 136);
      if ( a1 != v17 && *(_BYTE *)(a1 + 28) == 3 )
        v17 = a1;
      v18 = *(_DWORD *)(v17 + 20);
      if ( v18 < 0 )
        NtfsRaiseStatusInternal(a1, v18, 0, 0, 0LL);
      if ( Security < 0 && *(_DWORD *)(v17 + 24) )
        NtfsRaiseStatusInternal(a1, Security, 0, 0, 0LL);
      if ( *(_DWORD *)(a1 + 248) || *(_DWORD *)(a1 + 252) )
      {
        NtfsWriteUsnJournalChanges(a1);
        NtfsCommitCurrentTransaction(a1);
        v19 = *(_DWORD *)(v17 + 20);
        if ( v19 < 0 )
          NtfsRaiseStatusInternal(a1, v19, 0, 0, 0LL);
      }
    }
    goto LABEL_38;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x200071u);
  v22 = -1073741811;
LABEL_40:
  if ( NtfsStatusDebugFlags )
  {
    v20 = v22 < 0;
    if ( !v22 )
      goto LABEL_42;
    if ( v22 != 294
      && (unsigned int)(v22 - 298) > 1
      && (unsigned int)v22 < 0xFFFFFFED
      && v22 != -1073741608
      && v22 != -1073741802
      && v22 != -1073741807
      && (unsigned int)(v22 + 2147483643) > 1
      && v22 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v22, 0x2000DAu);
    }
  }
  v20 = v22 < 0;
LABEL_42:
  LOBYTE(v4) = !v20;
  NtfsExtendedCompleteRequestInternal(a1, a2, v22, a2 != 0, v4);
  return (unsigned int)v22;
}
