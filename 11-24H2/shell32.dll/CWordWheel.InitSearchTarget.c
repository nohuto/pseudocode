/*
 * XREFs of ?InitSearchTarget@CWordWheel@@QEAAJXZ
 * Callers:
 *     ?Init@CDefView@@QEAAJPEAUIShellFolder@@@Z
 * Callees:
 *     ??1?$CComPtr@UITravelEntry@@@ATL@@QEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CWordWheel::InitSearchTarget(CWordWheel *this)
{
  __int64 v3; // [rsp+40h] [rbp+8h] BYREF

  if ( *((_QWORD *)this + 3) )
  {
    v3 = 0LL;
    if ( (*(int (__fastcall **)(char *, GUID *, GUID *, __int64 *))(*((_QWORD *)this + 1) + 24LL))(
           (char *)this + 8,
           &IID_IFolderView,
           &GUID_a5da0c32_4f6c_4aaa_a6bc_a7c1fe27a059,
           &v3) >= 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v3 + 32LL))(
        v3,
        *((_QWORD *)this + 3),
        *((_QWORD *)this + 3));
    }
    ATL::CComPtr<ITravelEntry>::~CComPtr<ITravelEntry>(&v3);
  }
  return 0LL;
}
