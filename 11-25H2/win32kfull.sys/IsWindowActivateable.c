/*
 * XREFs of ?IsWindowActivateable@@YA_NPEBUtagWND@@@Z
 * Callers:
 *     _anonymous_namespace_::ComputeWindowToActivate
 *     _lambda_1a8a671d465f8785bc97c99107a222a3_::_lambda_invoker_cdecl_
 *     _lambda_4564511ce45ced87c482b72ba2c44d94_::operator()
 *     _lambda_771c0aaec53f6674fc2d137116610048_::operator()
 *     _lambda_8e519a2256dcdf5e4b624ad02749eac7_::operator()
 *     _lambda_9e1c073be7703093e3ca0af05debe537_::operator()
 *     xxxMenuWindowProc
 * Callees:
 *     _anonymous_namespace_::IsWindowEffectivelyCloaked
 */

bool __fastcall IsWindowActivateable(const struct tagWND *a1, __int64 a2)
{
  bool result; // al

  result = a1
        && (LOBYTE(a2) = *(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL), (a2 & 0x10) != 0)
        && (a2 & 8) == 0
        && !anonymous_namespace_::IsWindowEffectivelyCloaked(a1, a2);
  return result;
}
