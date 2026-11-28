/*
 * XREFs of ?_Prune@CTravelLog@@IEAAXXZ @ 0x18022A840
 * Callers:
 *     ?UpdateEntry@CTravelLog@@UEAAJPEAUIUnknown@@HH@Z @ 0x18012A100 (-UpdateEntry@CTravelLog@@UEAAJPEAUIUnknown@@HH@Z.c)
 * Callees:
 *     ?Size@CTravelEntry@@QEAAKXZ @ 0x18012A1A8 (-Size@CTravelEntry@@QEAAKXZ.c)
 *     ?RemoveSelf@CTravelEntry@@QEAAXXZ @ 0x18043AD90 (-RemoveSelf@CTravelEntry@@QEAAXXZ.c)
 */

void __fastcall CTravelLog::_Prune(CTravelLog *this)
{
  CTravelEntry *v2; // rdi
  CTravelEntry *v3; // rcx

  while ( *((_DWORD *)this + 8) > *((_DWORD *)this + 7) )
  {
    v2 = (CTravelEntry *)*((_QWORD *)this + 7);
    if ( v2 == *((CTravelEntry **)this + 5) )
      break;
    v3 = (CTravelEntry *)*((_QWORD *)this + 7);
    *((_QWORD *)this + 7) = *((_QWORD *)v2 + 16);
    *((_DWORD *)this + 8) -= CTravelEntry::Size(v3);
    CTravelEntry::RemoveSelf(v2);
  }
}
