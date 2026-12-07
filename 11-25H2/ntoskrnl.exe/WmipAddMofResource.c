/*
 * XREFs of WmipAddMofResource
 * Callers:
 *     WmipAddDataSource
 *     WmipInitializeDataStructs
 * Callees:
 *     ExAllocatePool2
 *     KeReleaseMutex
 *     KeWaitForSingleObject
 *     RtlStringCbCopyW
 *     WmipAllocEntry
 *     WmipFindMRByNames
 *     WmipInsertMofResource
 *     WmipUnreferenceEntry
 */

__int64 __fastcall WmipAddMofResource(__int64 a1, const wchar_t *a2, char a3, const wchar_t *a4, char *a5)
{
  unsigned int inserted; // ebx
  volatile signed __int64 *MRByNames; // rdi
  volatile signed __int64 *v11; // rax
  char v12; // bp
  __int64 v13; // rsi
  __int64 v14; // rax
  SIZE_T v15; // r13
  SIZE_T v16; // rsi
  PVOID Pool2; // rax
  wchar_t *v18; // rcx
  __int64 v19; // rax
  volatile signed __int64 **v20; // rcx

  inserted = 0;
  MRByNames = WmipFindMRByNames((__int64)a2, (__int64)a4);
  if ( MRByNames )
  {
    v12 = 0;
    goto LABEL_17;
  }
  v11 = WmipAllocEntry((__int64)&WmipMRChunkInfo);
  MRByNames = v11;
  if ( v11 )
  {
    v12 = 1;
    if ( a3 )
    {
      *((_DWORD *)v11 + 4) |= 1u;
    }
    v13 = -1LL;
    v14 = -1LL;
    do
    {
      ++v14;
    }
    while ( a2[v14] );
    v15 = 2 * v14 + 2;
    *((_QWORD *)MRByNames + 5) = ExAllocatePool2(POOL_FLAG_PAGED, v15, 'pimW');
    do
    {
      ++v13;
    }
    while ( a4[v13] );
    v16 = 2 * v13 + 2;
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v16, 'pimW');
    v18 = (wchar_t *)*((_QWORD *)MRByNames + 5);
    *((_QWORD *)MRByNames + 6) = Pool2;
    if ( !v18 || !Pool2 )
    {
      inserted = -1073741670;
      goto LABEL_19;
    }
    RtlStringCbCopyW(v18, v15, a2);
    RtlStringCbCopyW(*((NTSTRSAFE_PWSTR *)MRByNames + 6), v16, a4);
    KeWaitForSingleObject(&WmipSMMutex, Executive, 0, 0, 0LL);
    v19 = WmipMRHeadPtr;
    v20 = *(volatile signed __int64 ***)(WmipMRHeadPtr + 8);
    if ( *v20 != (volatile signed __int64 *)WmipMRHeadPtr )
    {
      __fastfail(3u);
    }
    *((_QWORD *)MRByNames + 1) = v20;
    *MRByNames = v19;
    *v20 = MRByNames;
    *(_QWORD *)(v19 + 8) = MRByNames;
    KeReleaseMutex(&WmipSMMutex, 0);
LABEL_17:
    *a5 = v12;
    if ( !a1 )
    {
      return inserted;
    }
    KeWaitForSingleObject(&WmipSMMutex, Executive, 0, 0, 0LL);
    inserted = WmipInsertMofResource(a1, (ULONG_PTR)MRByNames);
    KeReleaseMutex(&WmipSMMutex, 0);
LABEL_19:
    WmipUnreferenceEntry((__int64)&WmipMRChunkInfo, MRByNames);
    return inserted;
  }
  return (unsigned int)-1073741670;
}
