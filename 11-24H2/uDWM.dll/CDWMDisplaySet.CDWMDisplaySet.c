/*
 * XREFs of ??0CDWMDisplaySet@@QEAA@XZ
 * Callers:
 *     ?EnumerateMonitors@CDesktopManager@@AEAAJPEAPEAVCDWMDisplaySet@@@Z
 * Callees:
 *     ??0?$DynArrayImpl@$0A@@@IEAA@PEAXIII@Z
 */

CDWMDisplaySet *__fastcall CDWMDisplaySet::CDWMDisplaySet(CDWMDisplaySet *this)
{
  CDWMDisplaySet *v1; // r9

  *(_DWORD *)this = 1;
  DynArrayImpl<0>::DynArrayImpl<0>((__int64)this + 40, (__int64)this + 72, 4);
  *((_QWORD *)v1 + 3) = 0LL;
  *((_QWORD *)v1 + 2) = 0LL;
  return v1;
}
