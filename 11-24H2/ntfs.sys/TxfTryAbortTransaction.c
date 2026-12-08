/*
 * XREFs of TxfTryAbortTransaction
 * Callers:
 *     NtfsPreRequestProcessingExtend
 *     TxfAdvanceBaseLsn
 *     TxfFsctlModifyRm
 *     TxfProcessDeferredAbortQueue
 * Callees:
 *     McTemplateU0spjpj_EtwWriteTransfer
 *     NtfsPurgeFileRecordCache
 *     TxfDereferenceTransaction
 *     TxfTransMgrAbort
 */

__int64 __fastcall TxfTryAbortTransaction(__int64 a1, __int64 a2, __int64 a3, char a4, char a5)
{
  void *v5; // r13
  char v6; // r15
  unsigned int v7; // r12d
  __int64 v9; // rbx
  _QWORD *v12; // rax
  _QWORD *i; // rbx
  _QWORD *v15; // rax
  __int64 v16; // r8
  _QWORD *v17; // rcx
  _QWORD *v18; // rdx
  _KMUTANT *v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // r8
  _QWORD *v22; // rcx
  __int64 *v23; // rax
  int v24; // r14d
  bool v25; // r14
  int v26; // eax
  int v27; // edx
  char v28; // r8
  __int64 *v29; // rax
  int v30; // r8d
  __int64 v31; // rdx
  __int64 **v32; // r8
  _KMUTANT *v33; // rcx
  void *v34; // rcx
  _QWORD *Buffer; // rcx
  _QWORD *v36; // rax
  bool v37; // zf
  __int128 v38; // [rsp+48h] [rbp-18h] BYREF
  CLFS_WRITE_ENTRY v39; // [rsp+B0h] [rbp+50h] BYREF

  v39.Buffer = (PVOID)a3;
  v5 = 0LL;
  v6 = 0;
  v7 = 0;
  LOBYTE(v39.ByteLength) = 0;
  v9 = a3;
  v38 = 0LL;
  if ( !a4 )
  {
    if ( a3 )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a3 + 24) + 80LL), 1u);
    }
    KeWaitForSingleObject(*(PVOID *)(a2 + 216), Executive, 0, 0, 0LL);
  }
  if ( a5 && (*(_DWORD *)(a2 + 136) & 0x100000) != 0 || (v12 = (_QWORD *)(a2 + 192), !v9) && (_QWORD *)*v12 == v12 )
  {
    KeReleaseMutex(*(PRKMUTEX *)(a2 + 216), 0);
    if ( v9 )
    {
      if ( !a4 )
      {
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v9 + 24) + 80LL));
      }
    }
    return 0LL;
  }
  ++*(_WORD *)(a2 + 124);
  if ( !v9 )
  {
    for ( i = (_QWORD *)*v12; (*((_DWORD *)i + 5) & 2) != 0; i = (_QWORD *)*i )
    {
      ;
    }
    v9 = (__int64)(i - 52);
    v39.Buffer = (PVOID)v9;
  }
  if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v9 + 24) + 80LL)) )
  {
    *(_QWORD *)&v38 = &v38;
    v15 = (_QWORD *)(v9 + 416);
    *((_QWORD *)&v38 + 1) = &v38;
    v16 = *(_QWORD *)(v9 + 416);
    if ( *(_QWORD *)(v16 + 8) != v9 + 416 || (v17 = *(_QWORD **)(v9 + 424), (_QWORD *)*v17 != v15) )
    {
      __fastfail(3u);
    }
    *v17 = v16;
    *(_QWORD *)(v16 + 8) = v17;
    v18 = (_QWORD *)*((_QWORD *)&v38 + 1);
    if ( **((__int128 ***)&v38 + 1) != &v38 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)(v9 + 424) = *((_QWORD *)&v38 + 1);
    *v15 = &v38;
    v6 = 1;
    *v18 = v15;
    *((_QWORD *)&v38 + 1) = v9 + 416;
    *(_QWORD *)(v9 + 440) = &v38;
    v19 = *(_KMUTANT **)(a2 + 216);
    --*(_DWORD *)(a2 + 208);
    KeReleaseMutex(v19, 0);
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v9 + 24) + 80LL), 1u);
  }
  if ( (*(_DWORD *)(v9 + 16) & 0x2000) == 0 && (*(_DWORD *)(v9 + 436) & 1) == 0 )
  {
    v5 = *(void **)(v9 + 240);
    LOBYTE(v39.ByteLength) = 1;
    ObfReferenceObject(v5);
  }
  if ( !v6 )
  {
    if ( (*(_DWORD *)(v9 + 16) & 0x80000) != 0 )
    {
      v20 = v9 + 416;
      if ( *(_QWORD *)v20 != v20 && *(_QWORD *)(v9 + 440) == a2 + 192 )
      {
        *((_QWORD *)&v38 + 1) = &v38;
        *(_QWORD *)&v38 = &v38;
        v21 = *(_QWORD *)v20;
        if ( *(_QWORD *)(*(_QWORD *)v20 + 8LL) != v20 || (v22 = *(_QWORD **)(v9 + 424), *v22 != v20) )
        {
          __fastfail(3u);
        }
        *v22 = v21;
        *(_QWORD *)(v21 + 8) = v22;
        v23 = (__int64 *)*((_QWORD *)&v38 + 1);
        if ( **((__int128 ***)&v38 + 1) != &v38 )
        {
          __fastfail(3u);
        }
        *(_QWORD *)(v9 + 424) = *((_QWORD *)&v38 + 1);
        *(_QWORD *)v20 = &v38;
        v6 = 1;
        *v23 = v20;
        *((_QWORD *)&v38 + 1) = v9 + 416;
        *(_QWORD *)(v9 + 440) = &v38;
        --*(_DWORD *)(a2 + 208);
      }
    }
    KeReleaseMutex(*(PRKMUTEX *)(a2 + 216), 0);
    if ( !v6 )
    {
      ++*(_DWORD *)(v9 + 4);
    }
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
      v9 + 256);
  }
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v9 + 24) + 80LL));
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
  if ( LOBYTE(v39.ByteLength) )
  {
    v7 = TmRollbackEnlistment((PKENLISTMENT)v5, 0LL);
    ObfDereferenceObject(v5);
  }
  if ( a1 )
  {
    *(_DWORD *)(a1 + 4) &= ~0x200u;
  }
  if ( (*(_DWORD *)(v9 + 16) & 0x2000) != 0 )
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
      ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v9 + 24) + 80LL), 1u);
      KeWaitForSingleObject(*(PVOID *)(a2 + 216), Executive, 0, 0, 0LL);
      v26 = *(_DWORD *)(v9 + 436);
      v27 = v26 + 4;
      v28 = v26 ^ (v26 + 4);
      v29 = (__int64 *)(v9 + 416);
      v30 = v27 ^ v28 & 3;
      v31 = a2 + 192;
      *(_DWORD *)(v9 + 436) = v30;
      v32 = *(__int64 ***)(a2 + 200);
      if ( *v32 != (__int64 *)(a2 + 192) )
      {
        __fastfail(3u);
      }
      *v29 = v31;
      *(_QWORD *)(v9 + 424) = v32;
      *v32 = v29;
      *(_QWORD *)(a2 + 200) = v29;
      *(_QWORD *)(v9 + 440) = v31;
      v33 = *(_KMUTANT **)(a2 + 216);
      ++*(_DWORD *)(a2 + 208);
      KeReleaseMutex(v33, 0);
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v9 + 24) + 80LL));
      goto LABEL_66;
    }
    v34 = (void *)_InterlockedExchange64((volatile __int64 *)(v9 + 248), 0LL);
    if ( v34 )
    {
      ZwClose(v34);
    }
    Buffer = v39.Buffer;
    v36 = (char *)v39.Buffer + 416;
    *((_QWORD *)v39.Buffer + 53) = (char *)v39.Buffer + 416;
    *v36 = v36;
    Buffer[55] = 0LL;
  }
  TxfDereferenceTransaction(&v39, 0);
LABEL_66:
  if ( a1 && !v25 )
  {
    *(_DWORD *)(a1 + 4) &= ~0x200u;
  }
  KeWaitForSingleObject(*(PVOID *)(a2 + 216), Executive, 0, 0, 0LL);
  v37 = (*(_WORD *)(a2 + 124))-- == 1;
  if ( v37 && (*(_DWORD *)(a2 + 136) & 0x100000) != 0 )
  {
    KeSetEvent((PRKEVENT)(*(_QWORD *)(a2 + 24) + 24LL), 0, 0);
  }
  KeReleaseMutex(*(PRKMUTEX *)(a2 + 216), 0);
  return v7;
}
