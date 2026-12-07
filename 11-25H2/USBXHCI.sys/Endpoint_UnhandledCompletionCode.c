/*
 * XREFs of Endpoint_UnhandledCompletionCode
 * Callers:
 *     Endpoint_TransferEventHandler
 * Callees:
 *     <none>
 */

bool __fastcall Endpoint_UnhandledCompletionCode(__int64 a1, int a2)
{
  return (!_bittest64((const signed __int64 *)(*(_QWORD *)a1 + 736LL), 0x3Eu) || a2 != 199)
      && ((*(_QWORD *)(*(_QWORD *)a1 + 744LL) & 0x20) == 0 || a2 != 198)
      && (a2 == 5 || a2 == 33 || (unsigned int)(a2 - 192) <= 0x1F);
}
