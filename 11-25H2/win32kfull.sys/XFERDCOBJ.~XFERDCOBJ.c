/*
 * XREFs of ??1XFERDCOBJ@@QEAA@XZ
 * Callers:
 *     ?GreExtEscape@@YAHPEAUHDC__@@HHPEADH1W4EntryPoint@RFONTOBJ@@@Z
 * Callees:
 *     ??1DCOBJ@@QEAA@XZ
 */

void __fastcall XFERDCOBJ::~XFERDCOBJ(XFERDCOBJ *this)
{
  if ( *((_DWORD *)this + 26) )
  {
    PopThreadGuardedObject((__int64)this + 72);
  }
  DCOBJ::~DCOBJ(this);
}
