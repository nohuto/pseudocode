/*
 * XREFs of ?Release@CDWMDXGIEnumeration@@QEBAKXZ
 * Callers:
 *     ??1CDWMDisplaySet@@QEAA@XZ
 *     ?Create@CDWMDXGIEnumeration@@SAJPEAPEAV1@@Z
 *     ?EnumerateMonitors@CDesktopManager@@AEAAJPEAPEAVCDWMDisplaySet@@@Z
 *     ?ReleaseDCompResources@CDesktopManager@@AEAAXXZ
 * Callees:
 *     ?Release@CMILRefCountBase@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDWMDXGIEnumeration::Release(CDWMDXGIEnumeration *this)
{
  __int64 (*v1)(void); // rax

  v1 = *(__int64 (**)(void))(*(_QWORD *)this + 8LL);
  if ( (char *)v1 == (char *)CMILRefCountBase::Release )
  {
    return CMILRefCountBase::Release(this);
  }
  else
  {
    return v1();
  }
}
