/*
 * XREFs of ??1CACBackgroundJobInitData@@QEAA@XZ @ 0x1804B4244
 * Callers:
 *     ??_GCACBackgroundJobInitData@@QEAAPEAXI@Z @ 0x1804B435C (--_GCACBackgroundJobInitData@@QEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 */

void __fastcall CACBackgroundJobInitData::~CACBackgroundJobInitData(CACBackgroundJobInitData *this)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx

  v2 = (void *)*((_QWORD *)this + 2);
  if ( v2 )
    LocalFree(v2);
  v3 = (void *)*((_QWORD *)this + 6);
  if ( v3 )
    CloseHandle(v3);
  v4 = (void *)*((_QWORD *)this + 7);
  if ( v4 )
    CloseHandle(v4);
  ILFree(*((LPITEMIDLIST *)this + 1));
  SafeRelease<IViewSettings>((__int64 *)this + 3);
  SafeRelease<IViewSettings>((__int64 *)this + 4);
  wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)this + 9);
}
