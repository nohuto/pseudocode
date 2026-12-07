/*
 * XREFs of select_searchDict_function
 * Callers:
 *     LZ4MID_compress
 * Callees:
 *     <none>
 */

__int64 (__fastcall *__fastcall select_searchDict_function(__int64 a1))(int, int, int, int, __int64, int)
{
  __int64 (__fastcall *result)(int, int, int, int, __int64, int); // rax
  int v2; // eax
  __int64 v3; // xmm0_8

  if ( !a1 )
  {
    return 0LL;
  }
  v2 = *(__int16 *)(a1 + 262180);
  if ( v2 >= 1 )
  {
    if ( v2 > 12 )
    {
      v2 = 12;
    }
  }
  else
  {
    v2 = 9;
  }
  v3 = *(__int64 *)((char *)qword_1400365C0 + 12 * v2);
  result = LZ4MID_searchHCDict;
  if ( !(_DWORD)v3 )
  {
    return LZ4MID_searchExtDict;
  }
  return result;
}
