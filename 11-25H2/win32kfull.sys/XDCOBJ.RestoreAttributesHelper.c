/*
 * XREFs of ?RestoreAttributesHelper@XDCOBJ@@AEAAXXZ
 * Callers:
 *     ?vInit@RESTORESAVEDCATTRS@@QEAAXPEAVXDCOBJ@@@Z
 *     NtGdiStartPage
 * Callees:
 *     <none>
 */

void __fastcall XDCOBJ::RestoreAttributesHelper(XDCOBJ *this)
{
  __int64 UserAttr; // rax

  if ( (*((_DWORD *)this + 8) & 2) == 0 )
  {
    UserAttr = XDCOBJ::GetUserAttr((__int64)this);
    if ( UserAttr )
    {
      DC::RestoreAttributes(*(_QWORD *)this, UserAttr);
    }
  }
}
