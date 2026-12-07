/*
 * XREFs of AcpiPccCallbackDpc
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     AcpiPccUnlockSubspace
 */

void __fastcall AcpiPccCallbackDpc(__int64 a1, __int64 a2, unsigned int a3)
{
  KIRQL v3; // r9
  int v6; // ecx
  __int64 v7; // rdi
  void (__fastcall *v8)(_QWORD, __int64); // rsi
  __int64 v9; // r14
  unsigned int v10; // ecx
  _QWORD *v11; // rax
  _QWORD *v12; // rdx
  __int64 v13; // rcx

  v3 = 0;
  if ( a2 )
  {
    v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 800));
    *(_QWORD *)(a2 + 808) = KeGetCurrentThread();
  }
  v6 = *(_DWORD *)(a2 + 8);
  v7 = 0LL;
  v8 = *(void (__fastcall **)(_QWORD, __int64))(a2 + 376);
  v9 = *(_QWORD *)(a2 + 384);
  *(_QWORD *)(a2 + 376) = 0LL;
  *(_QWORD *)(a2 + 384) = 0LL;
  if ( (v6 & 0x1E) != 0xC )
  {
    goto LABEL_4;
  }
  v11 = (_QWORD *)(a2 + 360);
  v12 = *(_QWORD **)(a2 + 360);
  if ( v12 != (_QWORD *)(a2 + 360) )
  {
    v7 = *(_QWORD *)(a2 + 360);
    if ( (_QWORD *)v12[1] != v11 || (v13 = *v12, *(_QWORD **)(*v12 + 8LL) != v12) )
    {
      __fastfail(3u);
    }
    *v11 = v13;
    *(_QWORD *)(v13 + 8) = v11;
    v6 = *(_DWORD *)(a2 + 8);
LABEL_4:
    v10 = v6 & 0xFFFFFFE1 | 0xA;
    goto LABEL_5;
  }
  v10 = v6 & 0xFFFFFFE1 | 6;
LABEL_5:
  *(_DWORD *)(a2 + 8) = v10;
  AcpiPccUnlockSubspace(a2, v3);
  if ( v8 )
  {
    v8(a3, v9);
  }
  if ( v7 )
  {
    *(_DWORD *)(v7 + 40) = 0;
    KeSetEvent((PRKEVENT)(v7 + 16), 0, 0);
  }
}
