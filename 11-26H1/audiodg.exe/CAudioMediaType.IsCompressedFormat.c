/*
 * XREFs of ?IsCompressedFormat@CAudioMediaType@@UEAAJPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAudioMediaType::IsCompressedFormat(CAudioMediaType *this, int *a2)
{
  __int64 result; // rax

  if ( !a2 )
  {
    return 2147942487LL;
  }
  result = 0LL;
  *a2 = *((_DWORD *)this + 3);
  return result;
}
