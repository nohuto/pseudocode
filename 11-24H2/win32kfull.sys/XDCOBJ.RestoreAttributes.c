/*
 * XREFs of ?RestoreAttributes@XDCOBJ@@AEAAXXZ
 * Callers:
 *     GreRealizePalette
 *     NtGdiResizePalette
 * Callees:
 *     <none>
 */

void __fastcall XDCOBJ::RestoreAttributes(XDCOBJ *this)
{
  __int64 UserAttr; // rax

  if ( *((_DWORD *)this + 2) && (*(_DWORD *)(*(_QWORD *)this + 44LL) & 2) != 0 )
  {
    if ( (*((_DWORD *)this + 8) & 2) == 0 )
    {
      UserAttr = XDCOBJ::GetUserAttr((__int64)this);
      if ( UserAttr )
      {
        DC::RestoreAttributes(*(_QWORD *)this, UserAttr);
      }
    }
    *(_DWORD *)(*(_QWORD *)this + 44LL) &= ~2u;
    *((_DWORD *)this + 2) = 0;
  }
}
