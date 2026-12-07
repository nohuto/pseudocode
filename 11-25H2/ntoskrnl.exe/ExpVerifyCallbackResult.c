/*
 * XREFs of ExpVerifyCallbackResult
 * Callers:
 *     ExRegisterExtension
 *     ExUnregisterExtension
 * Callees:
 *     KeBugCheckEx
 */

void __fastcall ExpVerifyCallbackResult(int a1, int a2)
{
  if ( a2 < 0 )
  {
    KeBugCheckEx(0x203u, 1uLL, a1, a2, 0LL);
  }
}
