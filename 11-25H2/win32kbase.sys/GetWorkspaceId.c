/*
 * XREFs of GetWorkspaceId
 * Callers:
 *     ?ProcessInputPostDelayZonePalmRejection@CTouchProcessor@@AEAAXPEAUCPointerInputFrame@@PEAURIMCOMPLETEFRAME@@@Z
 * Callees:
 *     HMValidateHandleNoSecure
 */

__int64 __fastcall GetWorkspaceId(int a1)
{
  __int64 result; // rax

  result = HMValidateHandleNoSecure(a1, 19);
  if ( result )
  {
    return *(unsigned int *)(result + 1344);
  }
  return result;
}
