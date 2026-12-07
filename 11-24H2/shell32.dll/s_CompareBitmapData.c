/*
 * XREFs of s_CompareBitmapData
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall s_CompareBitmapData(_DWORD *a1, _DWORD *a2)
{
  __int64 result; // rax

  if ( a1[2] || a2[2] )
  {
    return a2[2] != 0 ? -1 : 1;
  }
  result = (unsigned int)(a1[4] - a2[4]);
  if ( !(_DWORD)result )
  {
    return (unsigned int)(a1[3] - a2[3]);
  }
  return result;
}
