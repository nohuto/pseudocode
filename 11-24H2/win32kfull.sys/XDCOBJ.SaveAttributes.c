/*
 * XREFs of ?SaveAttributes@XDCOBJ@@AEAAHXZ
 * Callers:
 *     ?bLock@DEVLOCKBLTOBJ@@QEAAHAEAVXDCOBJ@@0@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall XDCOBJ::SaveAttributes(XDCOBJ *this)
{
  __int64 UserAttr; // rax
  __int64 result; // rax

  if ( (*(_DWORD *)(*(_QWORD *)this + 44LL) & 2) != 0 )
  {
    return 1LL;
  }
  if ( (*((_DWORD *)this + 8) & 2) != 0
    || (UserAttr = XDCOBJ::GetUserAttr((__int64)this)) == 0
    || (result = DC::SaveAttributes(*(_QWORD *)this, UserAttr), (_DWORD)result) )
  {
    *(_DWORD *)(*(_QWORD *)this + 44LL) |= 2u;
    *((_DWORD *)this + 2) = 1;
    return 1LL;
  }
  return result;
}
