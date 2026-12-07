/*
 * XREFs of ?pGetLinkedFontList@PFEOBJ@@QEAAPEAU_LIST_ENTRY@@XZ
 * Callers:
 *     ?bFilteredOut@PFEOBJ@@QEAAHPEAU_EFFILTER_INFO@@@Z
 *     ?bNearMatch@MAPPER@@QEAAHAEAVPFEOBJ@@PEAEH@Z
 *     ?vInitEUDCRemote@RFONTOBJ@@QEAAXAEAVUDCOBJ@@@Z
 * Callees:
 *     <none>
 */

struct _LIST_ENTRY *__fastcall PFEOBJ::pGetLinkedFontList(PFEOBJ *this, int a2)
{
  __int64 v2; // rax

  v2 = *(_QWORD *)(*(_QWORD *)this + 120LL);
  if ( v2 )
  {
    return (struct _LIST_ENTRY *)(v2 + 16);
  }
  else
  {
    return (struct _LIST_ENTRY *)(*(_QWORD *)(W32GetSessionState((_DWORD)this, a2) + 96) + 14136LL);
  }
}
