/*
 * XREFs of ?UpdateExternal@CTravelLog@@UEAAJPEAUIUnknown@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateExternal@CTravelEntry@@QEAAJPEAUIUnknown@@0@Z
 */

__int64 __fastcall CTravelLog::UpdateExternal(CTravelLog *this, struct IUnknown *a2, struct IUnknown *a3)
{
  LPITEMIDLIST *v4; // rcx

  v4 = (LPITEMIDLIST *)*((_QWORD *)this + 6);
  if ( v4 )
  {
    return CTravelEntry::UpdateExternal(v4, a2, a3);
  }
  v4 = (LPITEMIDLIST *)*((_QWORD *)this + 5);
  if ( v4 )
  {
    return CTravelEntry::UpdateExternal(v4, a2, a3);
  }
  else
  {
    return 2147500037LL;
  }
}
