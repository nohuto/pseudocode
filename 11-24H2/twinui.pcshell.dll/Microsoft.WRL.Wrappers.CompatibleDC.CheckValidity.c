/*
 * XREFs of ?CheckValidity@CompatibleDC@Wrappers@WRL@Microsoft@@QEAAJXZ
 * Callers:
 *     s_OnDrawItemHelper
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ
 */

signed int __fastcall Microsoft::WRL::Wrappers::CompatibleDC::CheckValidity(
        Microsoft::WRL::Wrappers::CompatibleDC *this)
{
  signed int result; // eax

  result = 0;
  if ( !*((_QWORD *)this + 1) )
  {
    return ResultFromKnownLastError();
  }
  return result;
}
