/*
 * XREFs of ?WantDirectPromotion@@YAHAEBUtagPOINTER_INFO@@PEAK@Z
 * Callers:
 *     ?xxxProcessPointerInputAsMouse@PointerPromotion@@YAXAEBUtagPOINTER_INFO@@GGAEBUSourceSecurityIdentityStorage@UIPrivilegeIsolation@@@Z
 * Callees:
 *     GetAppCompatFlags2QuadWord
 */

__int64 __fastcall WantDirectPromotion(const struct tagPOINTER_INFO *a1, unsigned int *a2)
{
  POINTER_FLAGS pointerFlags; // eax
  unsigned int v5; // ebx
  __int64 v6; // rax
  __int64 v7; // rdx

  pointerFlags = a1->pointerFlags;
  if ( (pointerFlags & 0x10000) != 0 )
  {
    v5 = 0x10000000;
  }
  else
  {
    if ( (pointerFlags & 0x40004) != 0 )
    {
      return 0LL;
    }
    v5 = 0;
  }
  v6 = ValidateHwnd((__int64)a1->hwndTarget);
  if ( !v6 || (GetAppCompatFlags2QuadWord(*(_QWORD *)(v6 + 16), v7) & 0x40000000000LL) == 0 )
  {
    return 0LL;
  }
  *a2 = v5;
  return 1LL;
}
