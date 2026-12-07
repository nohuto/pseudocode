/*
 * XREFs of AlpcpCreateSection
 * Callers:
 *     AlpcpMapLegacyPortView
 *     NtAlpcCreatePortSection
 * Callees:
 *     AlpcAddHandleTableEntry
 *     AlpcpAllocateBlob
 *     AlpcpDereferenceBlobEx
 *     AlpcpEndInitialization
 *     AlpcpInsertResourcePort
 *     AlpcpReferenceBlob
 *     AlpcpStartInitialization
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     memset_0
 *     MmCreateSectionEx
 *     ObReferenceObjectByHandle
 *     PsReferenceSiloContext
 */

__int64 __fastcall AlpcpCreateSection(char *SiloContext, char a2, char a3, void *a4, PVOID Object, ULONG_PTR *a6)
{
  PVOID v6; // r14
  void *Blob; // rax
  ULONG_PTR v12; // rdi
  __int64 v13; // r8
  int Section; // ebx
  volatile signed __int64 *v15; // rbx
  __int64 *v16; // rbp
  __int64 v17; // rcx
  __int64 v18; // rax
  int v20; // [rsp+40h] [rbp-58h]
  ULONGLONG ullMultiplicand; // [rsp+50h] [rbp-48h]
  ULONG_PTR v22[2]; // [rsp+60h] [rbp-38h] BYREF
  __int128 v23; // [rsp+70h] [rbp-28h]

  v6 = Object;
  if ( !Object || a4 && a2 )
  {
    return 3221225485LL;
  }
  if ( (*((_DWORD *)SiloContext + 64) & 0x1000000) != 0 )
  {
    return 3221227270LL;
  }
  Blob = (void *)AlpcpAllocateBlob((__int64)AlpcSectionType, 72LL, 1);
  v12 = (ULONG_PTR)Blob;
  if ( !Blob )
  {
    return 3221225626LL;
  }
  memset_0(Blob, 0, 0x48uLL);
  *(_QWORD *)(v12 + 32) = KeGetCurrentThread()->ApcState.Process;
  *(_QWORD *)(v12 + 8) = ~((unsigned int)AlpcpRegionGranularity - 1LL) & ((unsigned __int64)v6
                                                                        + (unsigned int)(AlpcpRegionGranularity - 1));
  *(_QWORD *)(v12 + 64) = v12 + 56;
  *(_QWORD *)(v12 + 56) = v12 + 56;
  if ( a4 )
  {
    Object = 0LL;
    Section = ObReferenceObjectByHandle(a4, 6u, MmSectionObjectType, KeGetCurrentThread()->PreviousMode, &Object, 0LL);
    *(_QWORD *)v12 = Object;
  }
  else
  {
    v13 = *(_QWORD *)(v12 + 8);
    LODWORD(ullMultiplicand) = 0;
    *(_DWORD *)(v12 + 48) = (*(_DWORD *)(v12 + 48) | 1) ^ ((*(_BYTE *)(v12 + 48) | 1) ^ (unsigned __int8)(2 * a2)) & 2;
    v23 = 0LL;
    Section = MmCreateSectionEx((LARGE_INTEGER **)v12, 0LL, v13, 4, 0x8000000u, 0LL, 0LL, 0, v20, 0LL, ullMultiplicand);
  }
  if ( Section < 0 )
  {
LABEL_26:
    AlpcpDereferenceBlobEx(v12, 1);
    return (unsigned int)Section;
  }
  v15 = (volatile signed __int64 *)(SiloContext + 352);
  v16 = KeAbPreAcquire((__int64)(SiloContext + 352), 0LL, 0LL);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)SiloContext + 44, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx((signed __int64 *)SiloContext + 44, 0, v16, (__int64)(SiloContext + 352));
  }
  if ( v16 )
  {
    *((_BYTE *)v16 + 10) = 1;
  }
  if ( (*((_DWORD *)SiloContext + 104) & 0x20) != 0 )
  {
    if ( _InterlockedCompareExchange64(v15, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)SiloContext + 44);
    }
    KeAbPostRelease((ULONG_PTR)(SiloContext + 352));
    Section = -1073741769;
    goto LABEL_26;
  }
  AlpcpStartInitialization(v12);
  AlpcpReferenceBlob(v12);
  if ( a3 )
  {
    v17 = *((_QWORD *)SiloContext + 2) + 40LL;
    v22[0] = v12;
    *(_QWORD *)(v12 + 16) = v17;
    v18 = AlpcAddHandleTableEntry(v17, v22);
    *(_QWORD *)(v12 + 24) = v18;
    if ( v18 == -1 )
    {
      if ( _InterlockedCompareExchange64(v15, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared((signed __int64 *)SiloContext + 44);
      }
      KeAbPostRelease((ULONG_PTR)(SiloContext + 352));
      *(_QWORD *)(v12 + 16) = 0LL;
      AlpcpEndInitialization(v12);
      AlpcpDereferenceBlobEx(v12, 2);
      return 3221225626LL;
    }
  }
  PsReferenceSiloContext(SiloContext);
  *(_QWORD *)(v12 + 40) = SiloContext;
  AlpcpInsertResourcePort((__int64)SiloContext, v12);
  if ( _InterlockedCompareExchange64(v15, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((signed __int64 *)SiloContext + 44);
  }
  KeAbPostRelease((ULONG_PTR)(SiloContext + 352));
  AlpcpEndInitialization(v12);
  *a6 = v12;
  return 0LL;
}
