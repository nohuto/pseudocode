/*
 * XREFs of ??1CEnumEntry@@IEAA@XZ @ 0x180439AE8
 * Callers:
 *     ?Release@CEnumEntry@@UEAAKXZ @ 0x18043ACF0 (-Release@CEnumEntry@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?Release@CTravelLog@@UEAAKXZ @ 0x18015FBF0 (-Release@CTravelLog@@UEAAKXZ.c)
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
