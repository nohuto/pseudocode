/*
 * XREFs of ??1CFadeTask@@AEAA@XZ @ 0x1801C52D4
 * Callers:
 *     ?Release@CFadeTask@@UEAAKXZ @ 0x1805717C0 (-Release@CFadeTask@@UEAAKXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CFadeTask::~CFadeTask(CFadeTask *this)
{
  HWND v1; // rcx

  *(_QWORD *)this = &CFadeTask::`vftable';
  v1 = (HWND)*((_QWORD *)this + 2);
  if ( v1 )
    SendNotifyMessageW(v1, 0x10u, 0LL, 0LL);
}
