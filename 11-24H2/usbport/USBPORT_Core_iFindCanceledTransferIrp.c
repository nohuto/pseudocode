/*
 * XREFs of USBPORT_Core_iFindCanceledTransferIrp @ 0x180009B5C
 * Callers:
 *     USBPORT_TxCsqCompleteCanceledIrp @ 0x180009790 (USBPORT_TxCsqCompleteCanceledIrp.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 */

_QWORD *__fastcall USBPORT_Core_iFindCanceledTransferIrp(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // r14
  _QWORD *v5; // rbx
  __int64 v6; // r8
  _QWORD **v7; // r14
  _QWORD *v8; // rdi
  __int64 v9; // rdx
  _QWORD *v10; // rsi
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v14; // rcx
  __int64 v15; // rcx

  v2 = *(_QWORD *)(a1 + 64);
  v5 = 0LL;
  USBPORT_AssertSig(v2);
  v6 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v6 + 40) )
  {
    v14 = *(_QWORD *)(v6 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_QWORD *)(v14 + 8) = 0LL;
    *(_QWORD *)(v14 + 16) = 0LL;
    *(_DWORD *)v14 = 811822694;
    *(_QWORD *)(v14 + 24) = a2;
  }
  v7 = (_QWORD **)(v2 + 4480);
  v8 = *v7;
  while ( v8 != v7 )
  {
    v9 = *(_QWORD *)(a1 + 64);
    v5 = v8 - 4;
    v10 = v8 + 22;
    if ( *(_QWORD *)(v9 + 40) )
    {
      v15 = *(_QWORD *)(v9 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
      *(_DWORD *)v15 = 845377126;
      *(_QWORD *)(v15 + 8) = v8;
      *(_QWORD *)(v15 + 16) = *v10;
      *(_QWORD *)(v15 + 24) = v5;
    }
    USBPORT_AssertSig((ULONG_PTR)(v8 - 4));
    if ( *v10 )
    {
      if ( *v10 == a2 && *((_DWORD *)v5 + 13) != 2 )
        break;
    }
    v8 = (_QWORD *)*v8;
    v5 = 0LL;
  }
  v11 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v11 + 40) )
  {
    v12 = *(_QWORD *)(v11 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
    *(_QWORD *)(v12 + 8) = 0LL;
    *(_DWORD *)v12 = 862154342;
    *(_QWORD *)(v12 + 16) = a2;
    *(_QWORD *)(v12 + 24) = v5;
  }
  return v5;
}
