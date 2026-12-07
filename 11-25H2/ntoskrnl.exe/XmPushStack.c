/*
 * XREFs of XmPushStack
 * Callers:
 *     XmCallOp
 *     XmEnterOp
 *     XmIntOp
 *     XmPushaOp
 *     XmPushOp
 * Callees:
 *     longjmp
 *     x86BiosTranslateAddress
 *     XmStoreResult
 */

_WORD *__fastcall XmPushStack(__int64 a1, int a2)
{
  int v2; // r8d
  unsigned int v5; // edx

  v2 = *(_DWORD *)(a1 + 120);
  v5 = *(_DWORD *)(a1 + 40) - v2 - 1;
  if ( v5 > (unsigned int)*(unsigned __int16 *)(a1 + 72) - v2 )
  {
    longjmp((_JBTYPE *)(a1 + 160), 15);
  }
  *(_DWORD *)(a1 + 40) = v5;
  *(_QWORD *)(a1 + 88) = x86BiosTranslateAddress(*(_WORD *)(a1 + 60), v5);
  return XmStoreResult(a1, a2);
}
