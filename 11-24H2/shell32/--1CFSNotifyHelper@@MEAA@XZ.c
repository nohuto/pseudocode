/*
 * XREFs of ??1CFSNotifyHelper@@MEAA@XZ @ 0x180232C94
 * Callers:
 *     ??1CExplorerBrowser@@EEAA@XZ @ 0x180167EF4 (--1CExplorerBrowser@@EEAA@XZ.c)
 *     ??_GCFSNotifyHelper@@MEAAPEAXI@Z @ 0x1802C6B70 (--_GCFSNotifyHelper@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?_UnRegisterFSNotify@CFSNotifyHelper@@IEAAXXZ @ 0x180231088 (-_UnRegisterFSNotify@CFSNotifyHelper@@IEAAXXZ.c)
 */

void __fastcall CFSNotifyHelper::~CFSNotifyHelper(CFSNotifyHelper *this)
{
  bool v1; // zf

  v1 = *((_DWORD *)this + 2) == 0;
  *(_QWORD *)this = &CFSNotifyHelper::`vftable';
  if ( !v1 )
    CFSNotifyHelper::_UnRegisterFSNotify(this);
}
