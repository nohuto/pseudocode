/*
 * XREFs of GETCLIENTWNDINFO
 * Callers:
 *     GetSharedPropForFilteredProcesses
 *     SetSharedPropForFilteredProcesses
 *     xxxCreateWindowEx
 * Callees:
 *     <none>
 */

__int64 __fastcall GETCLIENTWNDINFO(__int64 a1)
{
  __int64 v1; // rdx
  __int64 result; // rax
  __int64 v3; // rcx

  v1 = *(_QWORD *)(a1 + 40);
  result = 0LL;
  v3 = *(_QWORD *)(v1 + 296);
  if ( v3 )
  {
    return v3 + *(_DWORD *)(v1 + 200) - 48;
  }
  return result;
}
