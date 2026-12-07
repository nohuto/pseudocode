/*
 * XREFs of NtfsCacheSharedSecurityByDescriptor
 * Callers:
 *     NtfsCacheSharedSecurityBySecurityId
 *     NtfsCacheSharedSecurityForCreate
 *     NtfsModifySecurity
 *     NtfsUpgradeFileSecurity
 *     TxfDoModifySecurityWork
 *     TxfSecureMetadata
 * Callees:
 *     FindCachedSharedSecurityByHashUnsafe
 *     GetSecurityIdFromSecurityDescriptorUnsafe
 *     memcmp
 *     memmove
 *     NtfsCheckpointCurrentTransaction
 *     NtfsDereferenceSharedSecurity
 *     NtfsHashSecurityDescriptor
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsSecurityDescriptorFlags
 *     NtfsStatusTraceAndDebugInternal
 */

volatile signed __int32 *__fastcall NtfsCacheSharedSecurityByDescriptor(
        _LIST_ENTRY *a1,
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        ULONG Length,
        char a4,
        char a5)
{
  _LIST_ENTRY *Flink; // rcx
  ULONG IsResourceAcquiredSharedLite; // r13d
  _DWORD *v11; // rdx
  unsigned int v12; // ecx
  int v13; // ebx
  unsigned int v14; // eax
  volatile signed __int32 *v15; // rdi
  volatile signed __int32 *CachedSharedSecurityByHashUnsafe; // rsi
  _LIST_ENTRY *Blink; // rdi
  _LIST_ENTRY *v18; // rcx
  _LIST_ENTRY *v19; // r9
  volatile signed __int32 **v20; // rdx
  volatile signed __int32 *v21; // r8
  signed __int32 v22; // ebx
  bool v23; // cc
  signed __int32 v24; // ebx
  char *PoolWithTag; // rax
  _DWORD *v26; // r14
  unsigned int v27; // r8d
  size_t Size; // [rsp+38h] [rbp-90h] BYREF
  int v30; // [rsp+40h] [rbp-88h]
  char *v31; // [rsp+48h] [rbp-80h]
  int v32; // [rsp+50h] [rbp-78h]
  volatile signed __int32 *v33; // [rsp+58h] [rbp-70h]
  void *Buf2; // [rsp+60h] [rbp-68h] BYREF
  unsigned int v35; // [rsp+68h] [rbp-60h]
  volatile signed __int32 *v36; // [rsp+70h] [rbp-58h]
  int SecurityIdFromSecurityDescriptorUnsafe; // [rsp+78h] [rbp-50h]
  void *v38; // [rsp+80h] [rbp-48h]
  PSECURITY_DESCRIPTOR NewSecurityDescriptor[3]; // [rsp+88h] [rbp-40h] BYREF

  v36 = 0LL;
  Flink = a1[6].Flink;
  if ( !Flink[6].Blink )
  {
    return 0LL;
  }
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)&Flink[41].Blink);
  v30 = 1;
  IsResourceAcquiredSharedLite = ExIsResourceAcquiredSharedLite((PERESOURCE)&a1[6].Flink[3].Flink[11].Blink[6].Blink[4]);
  LODWORD(Size) = Length;
  Buf2 = SecurityDescriptor;
  v32 = 0;
  v31 = 0LL;
  if ( !Length || !SeValidSecurityDescriptor(Length, SecurityDescriptor) )
  {
    if ( a4 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000079, 0x1F0F62u);
      }
      NtfsRaiseStatusInternal((_DWORD)a1, -1073741703, 0, 0, 2035554LL);
      __debugbreak();
    }
    Buf2 = ::SecurityDescriptor;
    LODWORD(Size) = ::Length;
    if ( !SeValidSecurityDescriptor(::Length, ::SecurityDescriptor) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1F0F6Cu);
      }
      NtfsRaiseStatusInternal((_DWORD)a1, -1073741811, 0, 0, 2035564LL);
      __debugbreak();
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
    {
      break;
    }
    v13 = *v11++ + __ROR4__(v13, 29);
    v38 = v11;
  }
  v32 = v13;
  v15 = (volatile signed __int32 *)*((_QWORD *)&a1[6].Flink[217].Flink + (v13 & 0x7F));
  if ( v15
    && *((_DWORD *)v15 + 2) == v13
    && *((unsigned int *)v15 + 6) - 20LL == (unsigned int)Size
    && !memcmp((const void *)(v15 + 7), Buf2, (unsigned int)Size) )
  {
    v31 = (char *)v15;
    if ( _InterlockedIncrement(v15) <= 1 )
    {
      __fastfail(0xEu);
    }
  }
  else
  {
    v31 = 0LL;
    if ( (unsigned int)Size >= 0xFFFFFFE4 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 0x1F0F87u);
      }
      ExRaiseStatus(STATUS_DRIVER_INTERNAL_ERROR);
    }
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned int)(Size + 28), 'SFtN');
    v15 = (volatile signed __int32 *)PoolWithTag;
    NewSecurityDescriptor[1] = PoolWithTag;
    v31 = PoolWithTag;
    v26 = PoolWithTag + 28;
    if ( a5 )
    {
      memmove(PoolWithTag + 28, Buf2, (unsigned int)Size);
    }
    else
    {
      NewSecurityDescriptor[0] = PoolWithTag + 28;
      if ( RtlNormalizeSecurityDescriptor(&Buf2, Size, NewSecurityDescriptor, (PDWORD)&Size, 0) )
      {
        v13 = NtfsHashSecurityDescriptor(v26, Size, (unsigned int)Size);
        v32 = v13;
        CachedSharedSecurityByHashUnsafe = FindCachedSharedSecurityByHashUnsafe((__int64)a1[6].Flink, v26, v27, v13);
        if ( CachedSharedSecurityByHashUnsafe )
        {
          ExFreePoolWithTag((PVOID)v15, 0);
          if ( _InterlockedIncrement(CachedSharedSecurityByHashUnsafe) <= 1 )
          {
            __fastfail(0xEu);
          }
          v33 = CachedSharedSecurityByHashUnsafe;
          goto LABEL_13;
        }
      }
    }
    *v15 = 1;
    *((_DWORD *)v15 + 1) = NtfsSecurityDescriptorFlags(v26);
    *((_DWORD *)v15 + 3) = 0;
    *((_DWORD *)v15 + 2) = v13;
    *((_QWORD *)v15 + 2) = -1LL;
    *((_DWORD *)v15 + 6) = Size + 20;
  }
  CachedSharedSecurityByHashUnsafe = v15;
  v33 = v15;
LABEL_13:
  v36 = CachedSharedSecurityByHashUnsafe;
  if ( !*((_DWORD *)CachedSharedSecurityByHashUnsafe + 3) )
  {
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)&a1[6].Flink[41].Blink);
    v30 = 0;
    SecurityIdFromSecurityDescriptorUnsafe = GetSecurityIdFromSecurityDescriptorUnsafe(
                                               a1,
                                               (__int64)CachedSharedSecurityByHashUnsafe);
    *((_DWORD *)CachedSharedSecurityByHashUnsafe + 3) = SecurityIdFromSecurityDescriptorUnsafe;
    NtfsCheckpointCurrentTransaction((__int64)a1);
    Blink = a1[6].Flink[6].Blink;
    v18 = Blink[11].Blink;
    if ( v18[5].Flink && ExIsResourceAcquiredExclusiveLite((PERESOURCE)&v18[6].Blink[4]) )
    {
      NtfsReleaseFcbEx((__int64)a1, (__int64)Blink[11].Blink, 0);
    }
    if ( ExIsResourceAcquiredSharedLite((PERESOURCE)&a1[6].Flink[3].Flink[11].Blink[6].Blink[4]) != IsResourceAcquiredSharedLite )
    {
      NtfsReleaseFcbEx((__int64)a1, (__int64)a1[6].Flink[3].Flink[11].Blink, 0);
    }
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)&a1[6].Flink[41].Blink);
    v30 = 1;
    v19 = a1[6].Flink;
    v20 = (volatile signed __int32 **)(&v19[217].Flink + (CachedSharedSecurityByHashUnsafe[2] & 0x7F));
    v21 = *v20;
    if ( CachedSharedSecurityByHashUnsafe == *v20 )
    {
      *((_QWORD *)&v19[153].Flink + (CachedSharedSecurityByHashUnsafe[3] & 0x7F)) = v20;
    }
    else
    {
      *v20 = CachedSharedSecurityByHashUnsafe;
      if ( _InterlockedIncrement(CachedSharedSecurityByHashUnsafe) <= 1 )
      {
        __fastfail(0xEu);
      }
      *((_QWORD *)&v19[153].Flink + (CachedSharedSecurityByHashUnsafe[3] & 0x7F)) = v20;
      if ( v21 )
      {
        v22 = _InterlockedExchangeAdd(v21, 0xFFFFFFFF);
        v23 = v22 <= 1;
        v24 = v22 - 1;
        if ( v23 )
        {
          if ( v24 )
          {
            __fastfail(0xEu);
          }
          ExFreePoolWithTag((PVOID)v21, 0);
        }
      }
      CachedSharedSecurityByHashUnsafe = v33;
    }
  }
  if ( v30 )
  {
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)&a1[6].Flink[41].Blink);
  }
  return CachedSharedSecurityByHashUnsafe;
}
