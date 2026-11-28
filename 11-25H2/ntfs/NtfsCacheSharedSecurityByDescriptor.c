/*
 * XREFs of NtfsCacheSharedSecurityByDescriptor @ 0x1401D74A0
 * Callers:
 *     TxfSecureMetadata @ 0x14003B204 (TxfSecureMetadata.c)
 *     NtfsUpgradeFileSecurity @ 0x14018CE20 (NtfsUpgradeFileSecurity.c)
 *     NtfsCacheSharedSecurityForCreate @ 0x140192830 (NtfsCacheSharedSecurityForCreate.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x140193100 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsModifySecurity @ 0x1401D5E5C (NtfsModifySecurity.c)
 *     TxfDoModifySecurityWork @ 0x1401EE3FC (TxfDoModifySecurityWork.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsDereferenceSharedSecurity @ 0x140026410 (NtfsDereferenceSharedSecurity.c)
 *     NtfsHashSecurityDescriptor @ 0x1400280F0 (NtfsHashSecurityDescriptor.c)
 *     memmove @ 0x14005AC40 (memmove.c)
 *     memcmp @ 0x14005B460 (memcmp.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1401542B0 (NtfsCheckpointCurrentTransaction.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1401D8554 (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 *     NtfsSecurityDescriptorFlags @ 0x1401D8AB0 (NtfsSecurityDescriptorFlags.c)
 *     FindCachedSharedSecurityByHashUnsafe @ 0x140244320 (FindCachedSharedSecurityByHashUnsafe.c)
 */

__int64 __fastcall NtfsCacheSharedSecurityByDescriptor(
        __int64 a1,
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        ULONG Length,
        char a4,
        char a5)
{
  __int64 v9; // rcx
  ULONG IsResourceAcquiredSharedLite; // r13d
  _DWORD *v11; // rdx
  unsigned int v12; // ecx
  unsigned int v13; // ebx
  unsigned int v14; // eax
  unsigned int *v15; // rdi
  __int64 CachedSharedSecurityByHashUnsafe; // rsi
  __int64 v17; // rdi
  __int64 v18; // rcx
  __int64 v19; // r9
  volatile signed __int32 **v20; // rdx
  volatile signed __int32 *v21; // r8
  signed __int32 v22; // ebx
  bool v23; // cc
  signed __int32 v24; // ebx
  unsigned int *PoolWithTag; // rax
  _DWORD *v26; // r14
  __int64 v27; // r8
  size_t Size; // [rsp+38h] [rbp-90h] BYREF
  int v30; // [rsp+40h] [rbp-88h]
  unsigned int *v31; // [rsp+48h] [rbp-80h]
  unsigned int v32; // [rsp+50h] [rbp-78h]
  __int64 v33; // [rsp+58h] [rbp-70h]
  void *Buf2; // [rsp+60h] [rbp-68h] BYREF
  unsigned int v35; // [rsp+68h] [rbp-60h]
  __int64 v36; // [rsp+70h] [rbp-58h]
  int SecurityIdFromSecurityDescriptorUnsafe; // [rsp+78h] [rbp-50h]
  void *v38; // [rsp+80h] [rbp-48h]
  PSECURITY_DESCRIPTOR NewSecurityDescriptor[3]; // [rsp+88h] [rbp-40h] BYREF

  v36 = 0LL;
  v9 = *(_QWORD *)(a1 + 96);
  if ( !*(_QWORD *)(v9 + 104) )
    return 0LL;
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v9 + 664));
  v30 = 1;
  IsResourceAcquiredSharedLite = ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 48LL) + 184LL)
                                                                                       + 104LL)
                                                                           + 64LL));
  LODWORD(Size) = Length;
  Buf2 = SecurityDescriptor;
  v32 = 0;
  v31 = 0LL;
  if ( !Length || !SeValidSecurityDescriptor(Length, SecurityDescriptor) )
  {
    if ( a4 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000079, 0x1F0F62u);
      NtfsRaiseStatusInternal(a1, -1073741703, 0, 0, 2035554LL);
    }
    Buf2 = ::SecurityDescriptor;
    LODWORD(Size) = ::Length;
    if ( !SeValidSecurityDescriptor(::Length, ::SecurityDescriptor) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1F0F6Cu);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 2035564LL);
    }
  }
  v11 = Buf2;
  v38 = Buf2;
  v12 = (unsigned int)Size >> 2;
  v35 = (unsigned int)Size >> 2;
  v13 = 0;
  while ( 1 )
  {
    v14 = v12--;
    v35 = v12;
    if ( !v14 )
      break;
    v13 = *v11++ + __ROR4__(v13, 29);
    v38 = v11;
  }
  v32 = v13;
  v15 = *(unsigned int **)(*(_QWORD *)(a1 + 96) + 8LL * (v13 & 0x7F) + 3472);
  if ( v15 && v15[2] == v13 && v15[6] - 20LL == (unsigned int)Size && !memcmp(v15 + 7, Buf2, (unsigned int)Size) )
  {
    v31 = v15;
    if ( _InterlockedIncrement((volatile signed __int32 *)v15) <= 1 )
      __fastfail(0xEu);
  }
  else
  {
    v31 = 0LL;
    if ( (unsigned int)Size >= 0xFFFFFFE4 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 0x1F0F87u);
      ExRaiseStatus(-1073741437);
    }
    PoolWithTag = (unsigned int *)ExAllocatePoolWithTag(
                                    (POOL_TYPE)(PoolType | 0x10),
                                    (unsigned int)(Size + 28),
                                    0x5346744Eu);
    v15 = PoolWithTag;
    NewSecurityDescriptor[1] = PoolWithTag;
    v31 = PoolWithTag;
    v26 = PoolWithTag + 7;
    if ( a5 )
    {
      memmove(PoolWithTag + 7, Buf2, (unsigned int)Size);
    }
    else
    {
      NewSecurityDescriptor[0] = PoolWithTag + 7;
      if ( RtlNormalizeSecurityDescriptor(&Buf2, Size, NewSecurityDescriptor, (PULONG)&Size, 0) )
      {
        v13 = NtfsHashSecurityDescriptor(v26, Size);
        v32 = v13;
        CachedSharedSecurityByHashUnsafe = FindCachedSharedSecurityByHashUnsafe(*(_QWORD *)(a1 + 96), v26, v27, v13);
        if ( CachedSharedSecurityByHashUnsafe )
        {
          ExFreePoolWithTag(v15, 0);
          if ( _InterlockedIncrement((volatile signed __int32 *)CachedSharedSecurityByHashUnsafe) <= 1 )
            __fastfail(0xEu);
          v33 = CachedSharedSecurityByHashUnsafe;
          goto LABEL_13;
        }
      }
    }
    *v15 = 1;
    v15[1] = NtfsSecurityDescriptorFlags(v26);
    v15[3] = 0;
    v15[2] = v13;
    *((_QWORD *)v15 + 2) = -1LL;
    v15[6] = Size + 20;
  }
  CachedSharedSecurityByHashUnsafe = (__int64)v15;
  v33 = (__int64)v15;
LABEL_13:
  v36 = CachedSharedSecurityByHashUnsafe;
  if ( !*(_DWORD *)(CachedSharedSecurityByHashUnsafe + 12) )
  {
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 96) + 664LL));
    v30 = 0;
    SecurityIdFromSecurityDescriptorUnsafe = GetSecurityIdFromSecurityDescriptorUnsafe(a1);
    *(_DWORD *)(CachedSharedSecurityByHashUnsafe + 12) = SecurityIdFromSecurityDescriptorUnsafe;
    NtfsCheckpointCurrentTransaction(a1);
    v17 = *(_QWORD *)(*(_QWORD *)(a1 + 96) + 104LL);
    v18 = *(_QWORD *)(v17 + 184);
    if ( *(_QWORD *)(v18 + 80) && ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v18 + 104) + 64LL)) )
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v17 + 184), 0);
    if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 48LL)
                                                                           + 184LL)
                                                               + 104LL)
                                                   + 64LL)) != IsResourceAcquiredSharedLite )
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 48LL) + 184LL), 0);
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 96) + 664LL));
    v30 = 1;
    v19 = *(_QWORD *)(a1 + 96);
    v20 = (volatile signed __int32 **)(v19 + 8 * ((*(_DWORD *)(CachedSharedSecurityByHashUnsafe + 8) & 0x7F) + 434LL));
    v21 = *v20;
    if ( (volatile signed __int32 *)CachedSharedSecurityByHashUnsafe == *v20 )
    {
      *(_QWORD *)(v19 + 8LL * (*(_DWORD *)(CachedSharedSecurityByHashUnsafe + 12) & 0x7F) + 2448) = v20;
    }
    else
    {
      *v20 = (volatile signed __int32 *)CachedSharedSecurityByHashUnsafe;
      if ( _InterlockedIncrement((volatile signed __int32 *)CachedSharedSecurityByHashUnsafe) <= 1 )
        __fastfail(0xEu);
      *(_QWORD *)(v19 + 8LL * (*(_DWORD *)(CachedSharedSecurityByHashUnsafe + 12) & 0x7F) + 2448) = v20;
      if ( v21 )
      {
        v22 = _InterlockedExchangeAdd(v21, 0xFFFFFFFF);
        v23 = v22 <= 1;
        v24 = v22 - 1;
        if ( v23 )
        {
          if ( v24 )
            __fastfail(0xEu);
          ExFreePoolWithTag((PVOID)v21, 0);
        }
      }
      CachedSharedSecurityByHashUnsafe = v33;
    }
  }
  if ( v30 )
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 96) + 664LL));
  return CachedSharedSecurityByHashUnsafe;
}
