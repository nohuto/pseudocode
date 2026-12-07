/*
 * XREFs of _anonymous_namespace_::HasThreadRequestedFocusMouseWheelRouting
 * Callers:
 *     ?AppCompatWheelRoutingRequested@CMouseProcessor@@AEBA_NXZ
 *     ?ProcessMouseWheel@CMouseProcessor@@AEAAXAEBVCWheelEvent@1@@Z
 * Callees:
 *     GetAppCompatFlags2QuadWord
 */

bool __fastcall anonymous_namespace_::HasThreadRequestedFocusMouseWheelRouting(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rdx

  v4 = *(unsigned int *)(*(_QWORD *)(a1 + 464) + 808LL);
  return (v4 & 0x8000) != 0 || ((unsigned __int64)GetAppCompatFlags2QuadWord(a1, v4, a3, a4) & 0x10000000000000LL) != 0;
}
