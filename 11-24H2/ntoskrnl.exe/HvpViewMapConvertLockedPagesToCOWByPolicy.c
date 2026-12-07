/*
 * XREFs of HvpViewMapConvertLockedPagesToCOWByPolicy
 * Callers:
 *     CmpDoLocalizeNextHive
 * Callees:
 *     HvpMappedViewConvertLockedPagesToCOWByPolicy
 *     HvpViewMapFindViewForFileOffset
 */

__int64 __fastcall HvpViewMapConvertLockedPagesToCOWByPolicy(ULONG_PTR a1)
{
  __int64 i; // rdx
  _QWORD *ViewForFileOffset; // rdi
  __int64 result; // rax

  for ( i = 4096LL; i < *(_QWORD *)(a1 + 8); i = ViewForFileOffset[6] )
  {
    ViewForFileOffset = (_QWORD *)HvpViewMapFindViewForFileOffset(a1, i);
    result = HvpMappedViewConvertLockedPagesToCOWByPolicy(a1, ViewForFileOffset);
    if ( (int)result < 0 )
    {
      return result;
    }
  }
  *(_DWORD *)(a1 + 32) &= ~4u;
  return 0LL;
}
