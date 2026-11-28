/*
 * XREFs of ??1CEnumEntry@@IEAA@XZ @ 0x180431668
 * Callers:
 *     ?Release@CEnumEntry@@UEAAKXZ @ 0x180432870 (-Release@CEnumEntry@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?Release@CTravelLog@@UEAAKXZ @ 0x180166BC0 (-Release@CTravelLog@@UEAAKXZ.c)
 */

void __fastcall CEnumEntry::~CEnumEntry(CEnumEntry *this)
{
  CTravelLog *v2; // rcx

  *(_QWORD *)this = &CEnumEntry::`vftable';
  v2 = (CTravelLog *)*((_QWORD *)this + 3);
  *((_QWORD *)this + 3) = 0LL;
  if ( v2 )
    CTravelLog::Release(v2);
  SafeRelease<IViewSettings>((__int64 *)this + 4);
}
