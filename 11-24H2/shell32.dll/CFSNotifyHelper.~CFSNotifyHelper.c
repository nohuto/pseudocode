/*
 * XREFs of ??1CFSNotifyHelper@@MEAA@XZ
 * Callers:
 *     ??1CExplorerBrowser@@EEAA@XZ
 *     ??_GCFSNotifyHelper@@MEAAPEAXI@Z
 * Callees:
 *     ?_UnRegisterFSNotify@CFSNotifyHelper@@IEAAXXZ
 */

void __fastcall CFSNotifyHelper::~CFSNotifyHelper(CFSNotifyHelper *this)
{
  bool v1; // zf

  v1 = *((_DWORD *)this + 2) == 0;
  *(_QWORD *)this = &CFSNotifyHelper::`vftable';
  if ( !v1 )
  {
    CFSNotifyHelper::_UnRegisterFSNotify(this);
  }
}
