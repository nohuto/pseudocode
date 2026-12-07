/*
 * XREFs of ?GetHResultFromLastError@Common@@YAJXZ
 * Callers:
 *     ?Initialize@AutoResetEvent@Common@@QEAAJXZ
 * Callees:
 *     GetLastError_0
 */

signed int __fastcall Common::GetHResultFromLastError(Common *this)
{
  signed int result; // eax

  result = GetLastError_0();
  if ( result > 0 )
  {
    return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
