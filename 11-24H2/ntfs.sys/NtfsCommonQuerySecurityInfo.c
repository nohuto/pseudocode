/*
 * XREFs of NtfsCommonQuerySecurityInfo
 * Callers:
 *     NtfsFsdDispatchSwitch
 *     NtfsFspDispatch
 * Callees:
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireSharedFcb
 *     NtfsCommitCurrentTransaction
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsMapUserBuffer
 *     NtfsQuerySecurity
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteUsnJournalChanges
 *     TxfDereferenceForDefaultReader
 *     TxfSetupTransactionContextFromCcb
 */

__int64 __fastcall NtfsCommonQuerySecurityInfo(__int64 a1, _IRP *a2)
{
  int v4; // r15d
  _IO_STACK_LOCATION *CurrentStackLocation; // r13
  __int64 FileObject; // rax
  __int64 v7; // rsi
  __int64 v8; // rdi
  _QWORD *v9; // r12
  int v10; // ecx
  int v11; // ecx
  __int64 v12; // rcx
  BOOL v13; // eax
  ULONG *p_Options; // rsi
  PVOID v15; // rax
  signed int Security; // eax
  __int64 v17; // rsi
  signed int v18; // edx
  signed int v19; // edx
  bool v20; // sf
  int v22; // [rsp+34h] [rbp-44h]
  BOOL v23; // [rsp+38h] [rbp-40h]
  __int64 v24; // [rsp+98h] [rbp+20h]

  v4 = 0;
  v23 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  FileObject = (__int64)CurrentStackLocation->FileObject;
  v24 = FileObject;
  v7 = *(_QWORD *)(FileObject + 24);
  if ( v7 )
  {
    v8 = *(_QWORD *)(FileObject + 32);
    v9 = *(_QWORD **)(v7 + 184);
    v10 = *(_DWORD *)(*(_QWORD *)(v7 + 192) + 4LL);
    if ( (v10 & 1) == 0 && (!v8 || *(_BYTE *)(v8 + 88) != 4 || (v10 & 2) == 0) )
    {
      NtfsRaiseStatusInternal(a1, 0xC000026E, 0LL, 0LL, 0LL);
    }
    if ( v8 )
    {
      v11 = *(unsigned __int8 *)(v8 + 88);
    }
    else
    {
      v11 = 5;
    }
  }
  else
  {
    v8 = 0LL;
    v9 = 0LL;
    v11 = 1;
  }
  if ( ((v11 - 2) & 0xFFFFFFFA) == 0 && v11 != 7 )
  {
    NtfsAcquireSharedFcb(a1, (__int64)v9, 0LL, 0);
    if ( v8 && *(int *)(v8 + 4) >= 0 )
    {
      v22 = TxfSetupTransactionContextFromCcb(a1, v24, 0, 0, 0LL);
      if ( v22 )
      {
LABEL_38:
        NtfsReleaseFcbEx(a1, (__int64)v9, 0);
        if ( v23 )
        {
          TxfDereferenceForDefaultReader(v8);
        }
        goto LABEL_40;
      }
      v12 = *(_QWORD *)(v8 + 80);
      v13 = v12 && (*(_DWORD *)(v12 + 4) & 2) != 0 && *(_DWORD *)(v12 + 36);
      v23 = v13;
    }
    if ( !v9[26] )
    {
      NtfsReleaseFcbEx(a1, (__int64)v9, 0);
      NtfsAcquireExclusiveFcb(a1, (__int64)v9, 0LL, 0);
    }
    if ( (*(_DWORD *)(v7 + 512) & 0x10000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2000A4u);
      }
      v22 = -1073741202;
    }
    else
    {
      p_Options = &CurrentStackLocation->Parameters.Create.Options;
      v15 = NtfsMapUserBuffer((__int64)a2, 16);
      Security = NtfsQuerySecurity(
                   (_LIST_ENTRY *)a1,
                   v8,
                   v9,
                   (ULONG *)&CurrentStackLocation->Parameters,
                   v15,
                   &CurrentStackLocation->Parameters.Create.Options);
      v22 = Security;
      if ( Security < 0 )
      {
        if ( Security == -1073741789 )
        {
          a2->IoStatus.Information = *p_Options;
          Security = -2147483643;
          v22 = -2147483643;
        }
      }
      else
      {
        a2->IoStatus.Information = *p_Options;
      }
      v17 = *(_QWORD *)(a1 + 136);
      if ( a1 != v17 && *(_BYTE *)(a1 + 28) == 3 )
      {
        v17 = a1;
      }
      v18 = *(_DWORD *)(v17 + 20);
      if ( v18 < 0 )
      {
        NtfsRaiseStatusInternal(a1, v18, 0LL, 0LL, 0LL);
      }
      if ( Security < 0 && *(_DWORD *)(v17 + 24) )
      {
        NtfsRaiseStatusInternal(a1, Security, 0LL, 0LL, 0LL);
      }
      if ( *(_DWORD *)(a1 + 248) || *(_DWORD *)(a1 + 252) )
      {
        NtfsWriteUsnJournalChanges(a1);
        NtfsCommitCurrentTransaction(a1);
        v19 = *(_DWORD *)(v17 + 20);
        if ( v19 < 0 )
        {
          NtfsRaiseStatusInternal(a1, v19, 0LL, 0LL, 0LL);
        }
      }
    }
    goto LABEL_38;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x200071u);
  }
  v22 = -1073741811;
LABEL_40:
  if ( NtfsStatusDebugFlags )
  {
    v20 = v22 < 0;
    if ( !v22 )
    {
      goto LABEL_42;
    }
    if ( v22 != 294
      && (unsigned int)(v22 - 298) > 1
      && (unsigned int)v22 < 0xFFFFFFED
      && v22 != -1073741608
      && v22 != -1073741802
      && v22 != -1073741807
      && (unsigned int)(v22 + 2147483643) > 1
      && v22 != 259 )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v22, 0x2000DAu);
    }
  }
  v20 = v22 < 0;
LABEL_42:
  LOBYTE(v4) = !v20;
  NtfsExtendedCompleteRequestInternal(a1, a2, v22, a2 != 0LL, v4);
  return (unsigned int)v22;
}
