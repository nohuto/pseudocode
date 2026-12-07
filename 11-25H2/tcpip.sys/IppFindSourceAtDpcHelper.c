/*
 * XREFs of IppFindSourceAtDpcHelper
 * Callers:
 *     IppFindOrCreatePath
 * Callees:
 *     IppDereferenceLocalAddress
 *     IppFindBestSourceAddressOnHost
 *     IppFindBestSourceAddressOnInterfaceUnderLock
 *     IppLogSrcAddrLookupEvent
 *     RtlAcquireReadLockAtDpcLevel
 */

__int64 __fastcall IppFindSourceAtDpcHelper(UCHAR *a1, __int64 a2, __int64 a3, __int64 a4, _BYTE *a5, _BYTE *a6)
{
  _QWORD *v6; // r13
  __int64 v7; // rbp
  UCHAR *v10; // rdi
  __int64 v11; // rsi
  _DWORD **v12; // r15
  __int64 v13; // r8
  __int64 BestSourceAddressOnHost; // rax
  __int64 v15; // rcx
  int v16; // edx
  int v17; // eax
  KIRQL v19; // di
  __int64 BestSourceAddressOnInterfaceUnderLock; // rax
  _QWORD *v21; // r9

  v6 = 0LL;
  v7 = a4;
  v10 = a1;
  v11 = 0LL;
  if ( *(_DWORD *)a2 == 1634496585 && *(_DWORD *)(a2 + 24) == 4 )
  {
    a3 = *(_QWORD *)(a2 + 8);
  }
  v12 = *(_DWORD ***)(a2 + 8);
  if ( a4 )
  {
    v13 = *(_QWORD *)(a4 + 32);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v13
                                      + (unsigned int)(*(_DWORD *)(v13 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v13 + 20)))),
            2uLL) & 1) != 0 )
    {
      _InterlockedAdd64((volatile signed __int64 *)(v13 + 24), 2uLL);
    }
LABEL_7:
    BestSourceAddressOnHost = IppFindBestSourceAddressOnHost((__int64 *)v12, v10, a2, 1);
    if ( BestSourceAddressOnHost == v7 )
    {
      if ( (_DWORD **)a3 != v12 )
      {
        *a5 |= 2u;
      }
    }
    else
    {
      *a5 |= 1u;
    }
    if ( BestSourceAddressOnHost )
    {
      IppDereferenceLocalAddress(BestSourceAddressOnHost);
    }
    v11 = v7;
    v15 = *(_DWORD *)(*(_QWORD *)(v7 + 16) + 8LL) >> 28;
    if ( (unsigned int)v15 <= 1 )
    {
      v16 = *((_DWORD *)v12 + 2);
      v17 = *(_DWORD *)(a3 + 8);
    }
    else if ( (unsigned int)v15 >= 0xE )
    {
      v16 = **v12;
      v17 = **(_DWORD **)a3;
    }
    else
    {
      v16 = *((_DWORD *)v12 + v15 + 192) & 0xFFFFFFF;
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
    v11 = IppFindBestSourceAddressOnHost((__int64 *)v12, a1, a2, 0);
    goto LABEL_17;
  }
  v19 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a3 + 376));
  BestSourceAddressOnInterfaceUnderLock = IppFindBestSourceAddressOnInterfaceUnderLock(a3, a1, a2, 0);
  _InterlockedDecrement((volatile signed __int32 *)(a3 + 384));
  v7 = BestSourceAddressOnInterfaceUnderLock;
  KeLowerIrql(v19);
  v10 = a1;
  if ( v7 )
  {
    goto LABEL_7;
  }
LABEL_17:
  if ( (unk_1402338A5 & 0x20) != 0 )
  {
    if ( v11 )
    {
      v21 = **(_QWORD ***)(v11 + 16);
    }
    else
    {
      v21 = 0LL;
    }
    if ( v7 )
    {
      v6 = **(_QWORD ***)(v7 + 16);
    }
    IppLogSrcAddrLookupEvent((__int64)*v12, v10, v6, v21, a3, (__int64)v12, *(_DWORD *)a5);
  }
  return v11;
}
