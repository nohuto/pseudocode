/*
 * XREFs of ACPIEcDispatchQueries
 * Callers:
 *     ACPIEcCompleteQueryMethod
 *     ACPIEcServiceIoLoop
 * Callees:
 *     _guard_dispatch_icall
 *     ACPIEcRunQueryMethod
 *     ACPIEcUnloadPending
 */

void __fastcall ACPIEcDispatchQueries(__int64 a1)
{
  KSPIN_LOCK *v2; // r14
  unsigned int v3; // esi
  __int64 v4; // rdx
  void (__fastcall *v5)(_QWORD, __int64); // rdi
  __int64 v6; // rbx
  KIRQL v7; // r9
  unsigned __int8 v8; // al
  unsigned int v9; // ebx
  bool v10; // zf
  KIRQL v11; // al
  unsigned __int8 v12; // r8
  KIRQL v13; // dl

  v2 = (KSPIN_LOCK *)(a1 + 88);
  while ( 1 )
  {
    v7 = KeAcquireSpinLockRaiseToDpc(v2);
    v8 = *(_BYTE *)(a1 + 446);
    if ( !v8 )
    {
      break;
    }
    v3 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 456) + 24LL * v8 + 1);
    *(_DWORD *)(a1 + 4LL * ((unsigned __int8)v3 >> 5) + 124) &= ~(1 << (v3 & 0x1F));
    v4 = *(_QWORD *)(a1 + 456);
    *(_BYTE *)(a1 + 446) = *(_BYTE *)(v4 + 24LL * v8);
    v5 = *(void (__fastcall **)(_QWORD, __int64))(v4 + 24LL * v8 + 8);
    v6 = *(_QWORD *)(v4 + 24LL * v8 + 16);
    KeReleaseSpinLock(v2, v7);
    v5(v3, v6);
  }
  if ( !*(_BYTE *)(a1 + 122) )
  {
    while ( 1 )
    {
      v12 = *(_BYTE *)(a1 + 444);
      if ( !v12 )
      {
        break;
      }
      v9 = v12;
      *(_DWORD *)(a1 + 4LL * (v12 >> 5) + 124) &= ~(1 << (v12 & 0x1F));
      v10 = *(_BYTE *)(a1 + 464) == 0;
      *(_BYTE *)(a1 + 444) = *(_BYTE *)(v12 + a1 + 188);
      if ( !v10 )
      {
        *(_BYTE *)(v12 + a1 + 188) = 0;
      }
      *(_BYTE *)(a1 + 122) = 1;
      KeReleaseSpinLock(v2, v7);
      ACPIEcRunQueryMethod(a1, v9);
      v11 = KeAcquireSpinLockRaiseToDpc(v2);
      v7 = v11;
      if ( *(_BYTE *)(a1 + 122) == 1 )
      {
        *(_BYTE *)(a1 + 122) = 2;
        v13 = v11;
        goto LABEL_13;
      }
    }
    v10 = *(_BYTE *)(a1 + 121) == 1;
    *(_BYTE *)(a1 + 122) = 0;
    if ( v10 )
    {
      ACPIEcUnloadPending((_BYTE *)a1);
    }
  }
  v13 = v7;
LABEL_13:
  KeReleaseSpinLock(v2, v13);
}
