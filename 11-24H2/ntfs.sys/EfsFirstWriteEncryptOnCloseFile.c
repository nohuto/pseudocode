/*
 * XREFs of EfsFirstWriteEncryptOnCloseFile
 * Callers:
 *     <none>
 * Callees:
 *     EdppQueueWorkItem
 */

__int64 __fastcall EfsFirstWriteEncryptOnCloseFile(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1 )
  {
    return EdppQueueWorkItem(0, a1);
  }
  return result;
}
