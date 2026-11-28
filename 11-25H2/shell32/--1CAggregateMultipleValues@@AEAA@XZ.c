/*
 * XREFs of ??1CAggregateMultipleValues@@AEAA@XZ @ 0x18041943C
 * Callers:
 *     ?Release@CAggregateMultipleValues@@UEAAKXZ @ 0x18041B890 (-Release@CAggregateMultipleValues@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?Destroy@?$CDSA_Base@UNOTIFYREGISTERDATA@CNotifySubclassWndProc@@@@QEAAHXZ @ 0x18006B1A8 (-Destroy@-$CDSA_Base@UNOTIFYREGISTERDATA@CNotifySubclassWndProc@@@@QEAAHXZ.c)
 */

void __fastcall CAggregateMultipleValues::~CAggregateMultipleValues(CAggregateMultipleValues *this)
{
  *(_QWORD *)this = &CAggregateMultipleValues::`vftable';
  CDSA_Base<CNotifySubclassWndProc::NOTIFYREGISTERDATA>::Destroy((struct _DSA **)this + 3);
  SafeRelease<IViewSettings>((__int64 *)this + 2);
}
