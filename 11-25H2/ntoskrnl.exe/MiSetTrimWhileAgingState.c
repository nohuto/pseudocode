/*
 * XREFs of MiSetTrimWhileAgingState
 * Callers:
 *     MiInitializeWorkingSetManagerParameters
 *     MmSetTrimWhileAgingState
 * Callees:
 *     MiLockWorkingSetExclusive
 *     MiUnlockWorkingSetExclusive
 */

void __fastcall MiSetTrimWhileAgingState(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  _MMSUPPORT_FULL *v3; // rsi
  unsigned __int8 v5; // dl
  __int64 v6; // rax

  v2 = *(_QWORD *)(a1 + 17600);
  v3 = (_MMSUPPORT_FULL *)(a1 + 18816);
  v5 = MiLockWorkingSetExclusive((_MMSUPPORT_FULL *)(a1 + 18816));
  v6 = 0LL;
  switch ( *(_DWORD *)a2 )
  {
    case 0:
      *(_QWORD *)(v2 + 72) = 0LL;
      goto LABEL_13;
    case 1:
      *(_QWORD *)(v2 + 64) = -1LL;
      *(_QWORD *)(v2 + 72) = 204800LL;
      break;
    case 2:
      *(_QWORD *)(v2 + 72) = 204800LL;
      *(_QWORD *)(v2 + 64) = 51200LL;
      break;
    case 3:
      *(_QWORD *)(v2 + 72) = 204800LL;
      *(_QWORD *)(v2 + 64) = 12800LL;
      break;
    case 4:
      *(_QWORD *)(v2 + 72) = 384000LL;
      goto LABEL_13;
    case 5:
      *(_QWORD *)(v2 + 72) = *(_QWORD *)(a2 + 8);
      v6 = *(_QWORD *)(a2 + 16);
LABEL_13:
      *(_QWORD *)(v2 + 64) = v6;
      break;
  }
  *(_DWORD *)(v2 + 80) = *(_DWORD *)a2;
  *(_BYTE *)(v2 + 278) = *(_BYTE *)(a2 + 4);
  *(_BYTE *)(v2 + 279) = *(_BYTE *)(a2 + 5);
  MiUnlockWorkingSetExclusive(v3, v5);
}
