/*
 * XREFs of BcpConvertProgressToString
 * Callers:
 *     BcpDisplayProgress
 *     BcpDisplayProgressModernized
 *     BgpFwDisplayBugCheckProgressUpdate
 * Callees:
 *     <none>
 */

__int64 __fastcall BcpConvertProgressToString(unsigned int a1, UNICODE_STRING *a2)
{
  unsigned int v2; // r9d
  wchar_t *Buffer; // rsi
  unsigned int i; // r11d
  unsigned int j; // r10d
  __int64 v6; // rax
  __int64 result; // rax

  v2 = 1000;
  Buffer = a2->Buffer;
  for ( i = a2->MaximumLength >> 1; v2 > a1; v2 /= 0xAu )
  {
    if ( v2 <= 1 )
    {
      break;
    }
  }
  for ( j = 0; j < i; v2 /= 0xAu )
  {
    if ( !v2 )
    {
      break;
    }
    v6 = j++;
    Buffer[v6] = a1 / v2 % 0xA + 48;
  }
  Buffer[j] = 0;
  result = 0LL;
  a2->Length = 2 * j;
  return result;
}
