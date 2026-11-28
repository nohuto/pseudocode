/*
 * XREFs of PsmCreateKey @ 0x1800E5C80
 * Callers:
 *     <none>
 * Callees:
 *     RtlStringCbPrintfExW @ 0x1800E5D1C (RtlStringCbPrintfExW.c)
 */

__int64 __fastcall PsmCreateKey(__int64 Args, __int64 a2, wchar_t *a3, unsigned int *a4)
{
  __int64 v4; // r10
  __int64 v6; // rax
  unsigned int v7; // ebx
  __int64 result; // rax

  v4 = -1LL;
  v6 = -1LL;
  do
    ++v6;
  while ( *(_WORD *)(Args + 2 * v6) );
  do
    ++v4;
  while ( *(_WORD *)(a2 + 2 * v4) );
  v7 = 2 * (v4 + v6) + 4;
  result = 3221225507LL;
  if ( v7 <= *a4 )
  {
    RtlStringCbPrintfExW(a3, 2048, (wchar_t *)L"%ws%wc%ws", Args);
    result = 0LL;
  }
  *a4 = v7;
  return result;
}
