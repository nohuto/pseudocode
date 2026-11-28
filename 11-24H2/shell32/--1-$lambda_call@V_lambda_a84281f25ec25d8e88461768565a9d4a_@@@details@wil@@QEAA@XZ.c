/*
 * XREFs of ??1?$lambda_call@V_lambda_a84281f25ec25d8e88461768565a9d4a_@@@details@wil@@QEAA@XZ @ 0x1802B2C9C
 * Callers:
 *     _MaliciousTextScanning::Scanner::TryScanClipboardForMaliciousWebContent_::_1_::dtor$2 @ 0x1805EE74F (_MaliciousTextScanning--Scanner--TryScanClipboardForMaliciousWebContent_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall wil::details::lambda_call<_lambda_a84281f25ec25d8e88461768565a9d4a_>::~lambda_call<_lambda_a84281f25ec25d8e88461768565a9d4a_>(
        __int64 a1)
{
  BOOL result; // eax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return CloseClipboard();
  }
  return result;
}
