/*
 * XREFs of IppFindPath
 * Callers:
 *     IpInvalidatePathCachedInformation
 *     IppFindOrCreatePath
 *     IppRedirectPath
 *     IppSendDatagramsCommon
 *     IppSendError
 *     Ipv4GetAllPathParameters
 *     Ipv4pUpdatePathMtu
 *     Ipv6GetAllPathParameters
 *     Ipv6pUpdatePathMtu
 * Callees:
 *     _IppReferencePath
 *     memcmp
 */

__int64 __fastcall IppFindPath(__int64 a1, unsigned int *a2, const void *a3, unsigned int a4, __int64 a5, __int64 a6)
{
  unsigned int v10; // r13d
  volatile signed __int32 *v11; // rdi
  size_t v12; // rbp
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v14; // rdi
  int v15; // r8d
  __int64 v16; // rcx
  int v17; // r9d
  __int64 v18; // rdx
  char v19; // al
  __int64 v20; // rax
  int v21; // eax
  bool v22; // zf
  __int64 result; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-68h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+38h] [rbp-50h] BYREF
  KIRQL v26; // [rsp+90h] [rbp+8h]
  unsigned int LockArray_high; // [rsp+98h] [rbp+10h]

  v10 = RtlCompute37Hash(
          (unsigned int)g_37HashSeed,
          (__int64)a3,
          *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL)) | 0x80000000;
  v26 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v11 = (volatile signed __int32 *)(a1 + 832 + (((LockArray_high & *(_DWORD *)(a1 + 840)) + 1LL) << 6));
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(v11);
  if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 832)) )
  {
    _InterlockedDecrement(v11);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 832), &LockHandle);
    _InterlockedIncrement(v11);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v12 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL);
  memset(&Context, 0, sizeof(Context));
  for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1176), v10, &Context);
        i;
        i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1176), &Context) )
  {
    v14 = (__int64)&i[-2];
    if ( memcmp((const void *)i[-2].Signature, a3, v12) )
    {
      continue;
    }
    v15 = *(_DWORD *)(a1 + 20);
    v16 = *(_QWORD *)v14;
    v17 = *(_DWORD *)(v14 + 24);
    v18 = *(_QWORD *)(*(_QWORD *)v14 + 8LL);
    if ( (*(_BYTE *)(v14 + 41) & 1) != 0 )
    {
      continue;
    }
    if ( a6 )
    {
      if ( a6 != v16 )
      {
        continue;
      }
      goto LABEL_18;
    }
    v19 = *(_BYTE *)(v14 + 40);
    if ( (v19 & 1) != 0 && v15 == v17 )
    {
      continue;
    }
    if ( a5 )
    {
      v22 = a5 == v18;
    }
    else
    {
      if ( (v19 & 2) != 0 && v15 == v17 )
      {
        continue;
      }
      if ( (a4 & 0xFFFFFFF) == 0 )
      {
        if ( (v19 & 4) != 0 && v15 == v17 )
        {
          continue;
        }
        goto LABEL_17;
      }
      v20 = a4 >> 28;
      if ( (unsigned int)v20 <= 1 )
      {
        v21 = *(_DWORD *)(v18 + 8);
      }
      else if ( (unsigned int)v20 >= 0xE )
      {
        v21 = **(_DWORD **)v18;
      }
      else
      {
        v21 = *(_DWORD *)(v18 + 4 * v20 + 768) & 0xFFFFFFF;
      }
      v22 = (a4 & 0xFFFFFFF) == v21;
    }
    if ( !v22 )
    {
      continue;
    }
LABEL_17:
    if ( (*(_BYTE *)(v16 + 56) & 1) != 0 )
    {
      continue;
    }
LABEL_18:
    if ( v15 == v17 )
    {
      IppReferencePath(v14);
      goto LABEL_20;
    }
  }
  v14 = 0LL;
LABEL_20:
  _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(a1 + 840)) + 1LL) << 6) + a1 + 832));
  KeLowerIrql(v26);
  result = v14;
  if ( a2 )
  {
    *a2 = v10;
  }
  return result;
}
