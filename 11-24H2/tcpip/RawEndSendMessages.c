/*
 * XREFs of RawEndSendMessages @ 0x14006464C
 * Callers:
 *     RawSendMessagesDatagramsComplete @ 0x140064610 (RawSendMessagesDatagramsComplete.c)
 * Callees:
 *     PplFreeToLookasideList @ 0x14002BDE0 (PplFreeToLookasideList.c)
 *     NetioRestoreNetBufferList @ 0x140064940 (NetioRestoreNetBufferList.c)
 *     RawDereferenceEndpoint @ 0x140064F68 (RawDereferenceEndpoint.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall RawEndSendMessages(__int64 a1, __int64 a2, char a3)
{
  volatile signed __int32 *v3; // rbx
  PMDL v7; // rcx
  int v8; // eax
  __int64 v9; // rdx

  v3 = *(volatile signed __int32 **)(a1 + 8);
  NetioRestoreNetBufferList(a2);
  v7 = *(PMDL *)a1;
  if ( *(_QWORD *)a1 )
  {
    if ( (v7->MdlFlags & 0x20) != 0 )
      MmUnmapLockedPages(v7->MappedSystemVa, *(PMDL *)a1);
    ExFreePoolWithTag(*(PVOID *)a1, 0);
    *(_QWORD *)a1 = 0LL;
  }
  v8 = *(_DWORD *)(a2 + 140);
  if ( v8 < 0 )
    *((_DWORD *)v3 + 10) = v8;
  if ( _InterlockedExchangeAdd(v3 + 6, 0xFFFFFFFF) == 1 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))v3)(
      *((_QWORD *)v3 + 1),
      *(unsigned int *)(a2 + 140),
      *((_QWORD *)v3 + 4));
    RawDereferenceEndpoint(*((_QWORD *)v3 + 2));
    PplFreeToLookasideList(RawSendMessageListPool, (void *)v3);
  }
  PplFreeToLookasideList(RawSendMessagesPool, (void *)a1);
  LOBYTE(v9) = a3;
  return NetioFreeNetBufferAndNetBufferList(a2, v9);
}
