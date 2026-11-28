/*
 * XREFs of USBPORT_TxCsqFindIrp @ 0x180022F90
 * Callers:
 *     USBPORT_TxCsqPeekNextIrp @ 0x180032740 (USBPORT_TxCsqPeekNextIrp.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall USBPORT_TxCsqFindIrp(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // rbx
  _QWORD *v5; // r10
  __int64 v6; // rdx
  __int64 v7; // rcx
  _QWORD *v8; // rbx
  _QWORD *i; // rax
  __int64 v10; // r8
  __int64 v11; // rdx

  v2 = *(_QWORD *)(a1 + 64);
  v5 = 0LL;
  if ( *(_DWORD *)v2 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v2, 0x4F444648uLL, 0LL);
  v6 = *(_QWORD *)(*(_QWORD *)(v2 + 16) + 64LL);
  if ( *(_QWORD *)(v6 + 40) )
  {
    v7 = *(_QWORD *)(v6 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_DWORD *)v7 = 809924692;
    *(_QWORD *)(v7 + 8) = a2;
    *(_QWORD *)(v7 + 16) = 0LL;
    *(_QWORD *)(v7 + 24) = 0LL;
  }
  v8 = (_QWORD *)(v2 + 864);
  for ( i = (_QWORD *)*v8; i != v8; v5 = 0LL )
  {
    v10 = *(_QWORD *)(a1 + 64);
    v5 = i;
    if ( *(_QWORD *)(v10 + 40) )
    {
      v11 = *(_QWORD *)(v10 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
      *(_DWORD *)v11 = 826701908;
      *(_QWORD *)(v11 + 8) = a2;
      *(_QWORD *)(v11 + 16) = i;
      *(_QWORD *)(v11 + 24) = i[26];
    }
    if ( i[26] == a2 )
      break;
    i = (_QWORD *)*i;
  }
  return v5;
}
