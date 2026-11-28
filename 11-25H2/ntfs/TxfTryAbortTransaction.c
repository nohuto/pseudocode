/*
 * XREFs of TxfTryAbortTransaction @ 0x140106440
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x140005560 (NtfsPreRequestProcessingExtend.c)
 *     TxfFsctlModifyRm @ 0x140108810 (TxfFsctlModifyRm.c)
 *     TxfAdvanceBaseLsn @ 0x140112018 (TxfAdvanceBaseLsn.c)
 *     TxfProcessDeferredAbortQueue @ 0x140282D38 (TxfProcessDeferredAbortQueue.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     McTemplateU0spjpj_EtwWriteTransfer @ 0x14005348C (McTemplateU0spjpj_EtwWriteTransfer.c)
 *     TxfDereferenceTransaction @ 0x140190344 (TxfDereferenceTransaction.c)
 *     TxfTransMgrAbort @ 0x14026208C (TxfTransMgrAbort.c)
 */

__int64 __fastcall TxfTryAbortTransaction(__int64 a1, __int64 a2, _QWORD *a3, char a4, char a5)
{
  void *v5; // r13
  char v6; // r15
  unsigned __int32 v7; // r12d
  _QWORD *v9; // rbx
  _QWORD *v12; // rax
  _QWORD *i; // rbx
  _QWORD *v15; // rax
  __int64 v16; // r8
  _QWORD *v17; // rcx
  _QWORD *v18; // rdx
  struct _KMUTANT *v19; // rcx
  __int64 *v20; // rdx
  __int64 *v21; // r8
  __int64 **v22; // rcx
  __int64 **v23; // rax
  int v24; // r14d
  bool v25; // r14
  int v26; // eax
  int v27; // edx
  char v28; // r8
  _QWORD *v29; // rax
  int v30; // r8d
  __int64 v31; // rdx
  _QWORD *v32; // r8
  struct _KMUTANT *v33; // rcx
  void *v34; // rcx
  _QWORD *v35; // rcx
  _QWORD *v36; // rax
  bool v37; // zf
  __int128 v38; // [rsp+48h] [rbp-18h] BYREF
  _QWORD *v39; // [rsp+B0h] [rbp+50h] BYREF
  char v40; // [rsp+B8h] [rbp+58h]

  v39 = a3;
  v5 = 0LL;
  v6 = 0;
  v7 = 0;
  v40 = 0;
  v9 = a3;
  v38 = 0LL;
  if ( !a4 )
  {
    if ( a3 )
      ExAcquireResourceExclusiveLite((PERESOURCE)(a3[3] + 80LL), 1u);
    KeWaitForSingleObject(*(PVOID *)(a2 + 216), Executive, 0, 0, 0LL);
  }
  if ( a5 && (*(_DWORD *)(a2 + 136) & 0x100000) != 0 || (v12 = (_QWORD *)(a2 + 192), !v9) && (_QWORD *)*v12 == v12 )
  {
    KeReleaseMutex(*(PRKMUTEX *)(a2 + 216), 0);
    if ( v9 )
    {
      if ( !a4 )
        ExReleaseResourceLite((PERESOURCE)(v9[3] + 80LL));
    }
    return 0LL;
  }
  ++*(_WORD *)(a2 + 124);
  if ( !v9 )
  {
    for ( i = (_QWORD *)*v12; (*((_DWORD *)i + 5) & 2) != 0; i = (_QWORD *)*i )
      ;
    v9 = i - 52;
    v39 = v9;
  }
  if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v9[3] + 80LL)) )
  {
    *(_QWORD *)&v38 = &v38;
    v15 = v9 + 52;
    *((_QWORD *)&v38 + 1) = &v38;
    v16 = v9[52];
    if ( *(_QWORD **)(v16 + 8) != v9 + 52 || (v17 = (_QWORD *)v9[53], (_QWORD *)*v17 != v15) )
      __fastfail(3u);
    *v17 = v16;
    *(_QWORD *)(v16 + 8) = v17;
    v18 = (_QWORD *)*((_QWORD *)&v38 + 1);
    if ( **((__int128 ***)&v38 + 1) != &v38 )
      __fastfail(3u);
    v9[53] = *((_QWORD *)&v38 + 1);
    *v15 = &v38;
    v6 = 1;
    *v18 = v15;
    *((_QWORD *)&v38 + 1) = v9 + 52;
    v9[55] = &v38;
    v19 = *(struct _KMUTANT **)(a2 + 216);
    --*(_DWORD *)(a2 + 208);
    KeReleaseMutex(v19, 0);
    ExAcquireResourceExclusiveLite((PERESOURCE)(v9[3] + 80LL), 1u);
  }
  if ( (v9[2] & 0x2000) == 0 && (*((_DWORD *)v9 + 109) & 1) == 0 )
  {
    v5 = (void *)v9[30];
    v40 = 1;
    ObfReferenceObject(v5);
  }
  if ( !v6 )
  {
    if ( (v9[2] & 0x80000) != 0 )
    {
      v20 = v9 + 52;
      if ( (__int64 *)*v20 != v20 && v9[55] == a2 + 192 )
      {
        *((_QWORD *)&v38 + 1) = &v38;
        *(_QWORD *)&v38 = &v38;
        v21 = (__int64 *)*v20;
        if ( *(__int64 **)(*v20 + 8) != v20 || (v22 = (__int64 **)v9[53], *v22 != v20) )
          __fastfail(3u);
        *v22 = v21;
        v21[1] = (__int64)v22;
        v23 = (__int64 **)*((_QWORD *)&v38 + 1);
        if ( **((__int128 ***)&v38 + 1) != &v38 )
          __fastfail(3u);
        v9[53] = *((_QWORD *)&v38 + 1);
        *v20 = (__int64)&v38;
        v6 = 1;
        *v23 = v20;
        *((_QWORD *)&v38 + 1) = v9 + 52;
        v9[55] = &v38;
        --*(_DWORD *)(a2 + 208);
      }
    }
    KeReleaseMutex(*(PRKMUTEX *)(a2 + 216), 0);
    if ( !v6 )
      ++*((_DWORD *)v9 + 1);
  }
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
  {
    McTemplateU0spjpj_EtwWriteTransfer(
      a2 + 672,
      &txfcallbacks_c9570,
      "TxfTryAbortTransaction",
      a2,
      a2 + 672,
      v9,
      v9 + 32);
  }
  ExReleaseResourceLite((PERESOURCE)(v9[3] + 80LL));
  if ( a1 )
  {
    v24 = *(_DWORD *)(a1 + 4);
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    v25 = (v24 & 0x200) != 0;
  }
  else
  {
    v25 = 0;
  }
  if ( v40 )
  {
    v7 = TmRollbackEnlistment((PKENLISTMENT)v5, 0LL);
    ObfDereferenceObject(v5);
  }
  if ( a1 )
    *(_DWORD *)(a1 + 4) &= ~0x200u;
  if ( (v9[2] & 0x2000) != 0 )
  {
    v7 = 0;
  }
  else if ( v7 != -1072103405 )
  {
    v7 = TxfTransMgrAbort(a1, v9);
  }
  if ( a1 )
  {
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
  }
  if ( v6 )
  {
    if ( v7 )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(v9[3] + 80LL), 1u);
      KeWaitForSingleObject(*(PVOID *)(a2 + 216), Executive, 0, 0, 0LL);
      v26 = *((_DWORD *)v9 + 109);
      v27 = v26 + 4;
      v28 = v26 ^ (v26 + 4);
      v29 = v9 + 52;
      v30 = v27 ^ v28 & 3;
      v31 = a2 + 192;
      *((_DWORD *)v9 + 109) = v30;
      v32 = *(_QWORD **)(a2 + 200);
      if ( *v32 != a2 + 192 )
        __fastfail(3u);
      *v29 = v31;
      v9[53] = v32;
      *v32 = v29;
      *(_QWORD *)(a2 + 200) = v29;
      v9[55] = v31;
      v33 = *(struct _KMUTANT **)(a2 + 216);
      ++*(_DWORD *)(a2 + 208);
      KeReleaseMutex(v33, 0);
      ExReleaseResourceLite((PERESOURCE)(v9[3] + 80LL));
      goto LABEL_66;
    }
    v34 = (void *)_InterlockedExchange64(v9 + 31, 0LL);
    if ( v34 )
      ZwClose(v34);
    v35 = v39;
    v36 = v39 + 52;
    v39[53] = v39 + 52;
    *v36 = v36;
    v35[55] = 0LL;
  }
  TxfDereferenceTransaction(&v39, 0LL);
LABEL_66:
  if ( a1 && !v25 )
    *(_DWORD *)(a1 + 4) &= ~0x200u;
  KeWaitForSingleObject(*(PVOID *)(a2 + 216), Executive, 0, 0, 0LL);
  v37 = (*(_WORD *)(a2 + 124))-- == 1;
  if ( v37 && (*(_DWORD *)(a2 + 136) & 0x100000) != 0 )
    KeSetEvent((PRKEVENT)(*(_QWORD *)(a2 + 24) + 24LL), 0, 0);
  KeReleaseMutex(*(PRKMUTEX *)(a2 + 216), 0);
  return v7;
}
