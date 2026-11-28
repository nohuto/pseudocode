/*
 * XREFs of WfpEnforceSilentDrop @ 0x140101460
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_DWORD *__fastcall WfpEnforceSilentDrop(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6, _DWORD *a7)
{
  _DWORD *result; // rax

  if ( *(_DWORD *)(a2 + 16) == 1 && *(_DWORD *)(a2 + 20) == 4 )
  {
    result = a7;
    a7[6] &= ~1u;
    *a7 = 4097;
  }
  return result;
}
