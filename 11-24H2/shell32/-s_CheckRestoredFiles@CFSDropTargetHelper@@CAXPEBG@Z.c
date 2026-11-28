/*
 * XREFs of ?s_CheckRestoredFiles@CFSDropTargetHelper@@CAXPEBG@Z @ 0x180464828
 * Callers:
 *     ?_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z @ 0x1804641B4 (-_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CFSDropTargetHelper::s_CheckRestoredFiles(const unsigned __int16 *a1)
{
  unsigned int v2; // ebx
  void *v3; // [rsp+30h] [rbp-18h] BYREF

  if ( a1 )
  {
    v2 = 0;
    v3 = 0LL;
    if ( SHCoCreateInstance(0LL, &CLSID_RecycleBinManager, 0LL, &GUID_5869092d_8af9_4a6c_ae84_1f03be2246cc, &v3) >= 0
      && !(*(unsigned int (__fastcall **)(void *, const unsigned __int16 *, _QWORD))(*(_QWORD *)v3 + 112LL))(
            v3,
            a1,
            0LL) )
    {
      LOBYTE(v2) = (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)v3 + 56LL))(v3) != 0;
      UpdateRecycleBinIcon(v2);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v3);
  }
}
