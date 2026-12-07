/*
 * XREFs of ?SaveAttributesHelper@XDCOBJ@@AEAAHXZ
 * Callers:
 *     ?vSaveAttributesAlways@XDCOBJ@@AEAAXXZ
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall XDCOBJ::SaveAttributesHelper(XDCOBJ *this)
{
  __int64 UserAttr; // rax

  if ( (*((_DWORD *)this + 8) & 2) != 0 )
  {
    return 1LL;
  }
  UserAttr = XDCOBJ::GetUserAttr((__int64)this);
  return !UserAttr || (unsigned int)DC::SaveAttributes(*(_QWORD *)this, UserAttr) != 0;
}
