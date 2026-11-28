/*
 * XREFs of ?GetHResultFromLastError@Common@@YAJXZ @ 0x180273100
 * Callers:
 *     ?Initialize@AutoResetEvent@Common@@QEAAJXZ @ 0x180273124 (-Initialize@AutoResetEvent@Common@@QEAAJXZ.c)
 * Callees:
 *     GetLastError_0 @ 0x18000DD09 (GetLastError_0.c)
 */

signed int __fastcall Common::GetHResultFromLastError(Common *this)
{
  signed int result; // eax

  result = GetLastError_0();
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
