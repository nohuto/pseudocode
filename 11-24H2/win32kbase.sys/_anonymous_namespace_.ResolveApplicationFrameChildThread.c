/*
 * XREFs of _anonymous_namespace_::ResolveApplicationFrameChildThread
 * Callers:
 *     ?ProcessMouseWheel@CMouseProcessor@@AEAAXAEBVCWheelEvent@1@@Z
 *     _anonymous_namespace_::HasThreadRequestedHittestMouseWheelRouting
 * Callees:
 *     <none>
 */

__int64 __fastcall anonymous_namespace_::ResolveApplicationFrameChildThread(__int64 a1)
{
  __int64 v2; // rax

  if ( a1 && (*(_DWORD *)(a1 + 1376) & 0x40000) != 0 && (v2 = *(_QWORD *)(a1 + 1688)) != 0 )
  {
    return *(_QWORD *)(v2 + 16);
  }
  else
  {
    return a1;
  }
}
