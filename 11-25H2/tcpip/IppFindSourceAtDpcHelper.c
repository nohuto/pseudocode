/*
 * XREFs of IppFindSourceAtDpcHelper @ 0x140052F20
 * Callers:
 *     IppFindOrCreatePath @ 0x140017D30 (IppFindOrCreatePath.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x140027480 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppFindBestSourceAddressOnHost @ 0x1400533F0 (IppFindBestSourceAddressOnHost.c)
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x140053C50 (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 *     IppLogSrcAddrLookupEvent @ 0x1401087C0 (IppLogSrcAddrLookupEvent.c)
 */

__int64 __fastcall IppFindSourceAtDpcHelper(void *a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5, _BYTE *a6)
{
  __int64 v6; // r13
  __int64 v7; // rbp
  void *v10; // rdi
  __int64 v11; // rsi
  __int64 v12; // r15
  __int64 v13; // r8
  __int64 BestSourceAddressOnHost; // rax
  __int64 v15; // rcx
  int v16; // edx
  int v17; // eax
  KIRQL v19; // di
  __int64 BestSourceAddressOnInterfaceUnderLock; // rax
  __int64 v21; // r9

  LODWORD(v6) = 0;
  v7 = a4;
  v10 = a1;
  v11 = 0LL;
  if ( *(_DWORD *)a2 == 1634496585 && *(_DWORD *)(a2 + 24) == 4 )
    a3 = *(_QWORD *)(a2 + 8);
  v12 = *(_QWORD *)(a2 + 8);
  if ( a4 )
  {
    v13 = *(_QWORD *)(a4 + 32);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v13
                                      + (unsigned int)(*(_DWORD *)(v13 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v13 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedAdd64((volatile signed __int64 *)(v13 + 24), 2uLL);
LABEL_7:
    LOBYTE(a4) = 1;
    BestSourceAddressOnHost = IppFindBestSourceAddressOnHost(v12, v10, a2, a4);
    if ( BestSourceAddressOnHost == v7 )
    {
      if ( a3 != v12 )
        *(_BYTE *)a5 |= 2u;
    }
    else
    {
      *(_BYTE *)a5 |= 1u;
    }
    if ( BestSourceAddressOnHost )
      IppDereferenceLocalAddress(BestSourceAddressOnHost);
    v11 = v7;
    v15 = *(_DWORD *)(*(_QWORD *)(v7 + 16) + 8LL) >> 28;
    if ( (unsigned int)v15 <= 1 )
    {
      v16 = *(_DWORD *)(v12 + 8);
      v17 = *(_DWORD *)(a3 + 8);
    }
    else if ( (unsigned int)v15 >= 0xE )
    {
      v16 = **(_DWORD **)v12;
      v17 = **(_DWORD **)a3;
    }
    else
    {
      v16 = *(_DWORD *)(v12 + 4 * v15 + 768) & 0xFFFFFFF;
      v17 = *(_DWORD *)(a3 + 4 * v15 + 768) & 0xFFFFFFF;
    }
    if ( v16 != v17 )
    {
      IppDereferenceLocalAddress(v7);
      v11 = 0LL;
      *a6 = 1;
    }
    goto LABEL_17;
  }
  if ( !a3 )
  {
    v11 = IppFindBestSourceAddressOnHost(v12, a1, a2, 0LL);
    goto LABEL_17;
  }
  v19 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a3 + 376));
  BestSourceAddressOnInterfaceUnderLock = IppFindBestSourceAddressOnInterfaceUnderLock(a3, a1);
  _InterlockedDecrement((volatile signed __int32 *)(a3 + 384));
  v7 = BestSourceAddressOnInterfaceUnderLock;
  KeLowerIrql(v19);
  v10 = a1;
  if ( v7 )
    goto LABEL_7;
LABEL_17:
  if ( (byte_1402338A5 & 0x20) != 0 )
  {
    if ( v11 )
      v21 = **(_QWORD **)(v11 + 16);
    else
      LODWORD(v21) = 0;
    if ( v7 )
      v6 = **(_QWORD **)(v7 + 16);
    IppLogSrcAddrLookupEvent(*(_QWORD *)v12, (_DWORD)v10, v6, v21, a3, v12, *a5);
  }
  return v11;
}
