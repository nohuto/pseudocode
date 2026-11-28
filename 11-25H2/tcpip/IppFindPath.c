/*
 * XREFs of IppFindPath @ 0x14001EC20
 * Callers:
 *     IppFindOrCreatePath @ 0x140017D30 (IppFindOrCreatePath.c)
 *     Ipv4pUpdatePathMtu @ 0x140060878 (Ipv4pUpdatePathMtu.c)
 *     IppSendDatagramsCommon @ 0x1400903C0 (IppSendDatagramsCommon.c)
 *     IppSendError @ 0x1400ED934 (IppSendError.c)
 *     IppRedirectPath @ 0x14012585C (IppRedirectPath.c)
 *     IpInvalidatePathCachedInformation @ 0x140179010 (IpInvalidatePathCachedInformation.c)
 *     Ipv4GetAllPathParameters @ 0x140192C40 (Ipv4GetAllPathParameters.c)
 *     Ipv6GetAllPathParameters @ 0x140197480 (Ipv6GetAllPathParameters.c)
 *     Ipv6pUpdatePathMtu @ 0x1401978B8 (Ipv6pUpdatePathMtu.c)
 * Callees:
 *     _IppReferencePath @ 0x14001EEB4 (_IppReferencePath.c)
 *     memcmp @ 0x1401B71E0 (memcmp.c)
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall IppFindPath(
        __int64 a1,
        unsigned int *a2,
        const void *a3,
        unsigned int a4,
        _LIST_ENTRY *a5,
        _LIST_ENTRY *a6)
{
  __int64 v10; // r15
  unsigned int v11; // r13d
  volatile signed __int32 *v12; // rdi
  size_t v13; // rbp
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v15; // rdi
  int v16; // r8d
  _LIST_ENTRY *Flink; // rcx
  int v18; // r9d
  _LIST_ENTRY *Blink; // rdx
  char Signature; // al
  __int64 v21; // rax
  int v22; // eax
  bool v23; // zf
  PRTL_DYNAMIC_HASH_TABLE_ENTRY result; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-68h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+38h] [rbp-50h] BYREF
  KIRQL v27; // [rsp+90h] [rbp+8h]
  unsigned int LockArray_high; // [rsp+98h] [rbp+10h]

  v10 = a1 + 832;
  v11 = RtlCompute37Hash(
          (unsigned int)g_37HashSeed,
          a3,
          *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL)) | 0x80000000;
  v27 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v12 = (volatile signed __int32 *)(a1 + 832 + (((LockArray_high & *(_DWORD *)(a1 + 840)) + 1LL) << 6));
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(v12);
  if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 832)) )
  {
    _InterlockedDecrement(v12);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 832), &LockHandle);
    _InterlockedIncrement(v12);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v13 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL);
  memset(&Context, 0, sizeof(Context));
  for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1176), v11, &Context);
        i;
        i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1176), &Context) )
  {
    v15 = i - 2;
    if ( memcmp((const void *)i[-2].Signature, a3, v13) )
      continue;
    v16 = *(_DWORD *)(a1 + 20);
    Flink = v15->Linkage.Flink;
    v18 = (int)v15[1].Linkage.Flink;
    Blink = v15->Linkage.Flink->Blink;
    if ( (v15[1].Signature & 0x100) != 0 )
      continue;
    if ( a6 )
    {
      if ( a6 != Flink )
        continue;
      goto LABEL_18;
    }
    Signature = v15[1].Signature;
    if ( (Signature & 1) != 0 && v16 == v18 )
      continue;
    if ( a5 )
    {
      v23 = a5 == Blink;
    }
    else
    {
      if ( (Signature & 2) != 0 && v16 == v18 )
        continue;
      if ( (a4 & 0xFFFFFFF) == 0 )
      {
        if ( (Signature & 4) != 0 && v16 == v18 )
          continue;
        goto LABEL_17;
      }
      v21 = a4 >> 28;
      if ( (unsigned int)v21 <= 1 )
      {
        v22 = (int)Blink->Blink;
      }
      else if ( (unsigned int)v21 >= 0xE )
      {
        v22 = (int)Blink->Flink->Flink;
      }
      else
      {
        v22 = *((_DWORD *)&Blink[48].Flink + v21) & 0xFFFFFFF;
      }
      v23 = (a4 & 0xFFFFFFF) == v22;
    }
    if ( !v23 )
      continue;
LABEL_17:
    if ( ((__int64)Flink[3].Blink & 1) != 0 )
      continue;
LABEL_18:
    if ( v16 == v18 )
    {
      IppReferencePath(v15);
      goto LABEL_20;
    }
  }
  v15 = 0LL;
LABEL_20:
  _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(a1 + 840)) + 1LL) << 6) + v10));
  KeLowerIrql(v27);
  result = v15;
  if ( a2 )
    *a2 = v11;
  return result;
}
