/*
 * XREFs of IppFindOrCreateLocalAddressIdentifier
 * Callers:
 *     IppCreateLocalAddress
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 *     memcmp
 *     memmove
 */

_QWORD *__fastcall IppFindOrCreateLocalAddressIdentifier(__int64 a1, const void *a2, int a3)
{
  __int64 v3; // r13
  size_t v7; // r15
  _QWORD **v8; // r14
  _QWORD *i; // rdi
  _QWORD *v10; // rsi
  ULONG v11; // r8d
  _DWORD *Pool2; // rax
  __int64 v13; // r8
  _QWORD *v14; // rax
  _QWORD *v15; // rcx
  KIRQL v17; // [rsp+60h] [rbp+8h]
  KSPIN_LOCK *SpinLock; // [rsp+78h] [rbp+20h]

  v3 = *(_QWORD *)(a1 + 40);
  v7 = *(unsigned __int16 *)(*(_QWORD *)(v3 + 16) + 6LL);
  SpinLock = (KSPIN_LOCK *)(a1 + 776);
  v8 = (_QWORD **)(a1 + 784);
  v17 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 776));
  for ( i = *v8; i != v8; i = (_QWORD *)*i )
  {
    v10 = i - 2;
    if ( !memcmp((const void *)*(i - 2), a2, v7) && *((_DWORD *)v10 + 2) == a3 )
    {
      _InterlockedIncrement((volatile signed __int32 *)v10 + 8);
      goto LABEL_12;
    }
  }
  v11 = 1767978057;
  if ( *(_WORD *)(v3 + 28) != 2 )
  {
    v11 = 1767978569;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, *(unsigned __int16 *)(v3 + 64), v11);
  v10 = Pool2;
  if ( Pool2 )
  {
    Pool2[2] = a3;
    *(_QWORD *)Pool2 = Pool2 + 10;
    Pool2[8] = 1;
    memmove(Pool2 + 10, a2, v7);
    v14 = *(_QWORD **)(a1 + 792);
    v15 = v10 + 2;
    if ( (_QWORD **)*v14 != v8 )
    {
      __fastfail(3u);
    }
    *v15 = v8;
    v10[3] = v14;
    *v14 = v15;
    *(_QWORD *)(a1 + 792) = v15;
    ++*(_DWORD *)(a1 + 800);
  }
  else if ( unk_1402338A3 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v13,
      L"address identifier (IPNG)");
  }
LABEL_12:
  KeReleaseSpinLock(SpinLock, v17);
  return v10;
}
