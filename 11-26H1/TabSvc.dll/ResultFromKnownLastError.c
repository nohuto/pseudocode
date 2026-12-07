/*
 * XREFs of ?ResultFromKnownLastError@@YAJXZ
 * Callers:
 *     ?GetCustomSecurityDescriptor@@YAJPEBG0PEAX@Z
 * Callees:
 *     <none>
 */

signed int ResultFromKnownLastError(void)
{
  signed int result; // eax

  result = GetLastError();
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
  }
  if ( result >= 0 )
  {
    return -2147467259;
  }
  return result;
}
