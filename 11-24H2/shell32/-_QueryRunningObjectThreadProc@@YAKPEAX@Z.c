/*
 * XREFs of ?_QueryRunningObjectThreadProc@@YAKPEAX@Z @ 0x1802FE670
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800D449C (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800F01B4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?_QueryRunningObjectThreadProcEx@@YAKPEAUHKEY__@@PEAUQUERRYRUNNINGOBJECTSTRUCT@@PEAUIRunningObjectTable@@@Z @ 0x18019BF74 (-_QueryRunningObjectThreadProcEx@@YAKPEAUHKEY__@@PEAUQUERRYRUNNINGOBJECTSTRUCT@@PEAUIRunningObje.c)
 *     ?GetObjectIID@@YAJPEAUIRunningObjectTable@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z @ 0x1801D5738 (-GetObjectIID@@YAJPEAUIRunningObjectTable@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall _QueryRunningObjectThreadProc(struct QUERRYRUNNINGOBJECTSTRUCT *a1, __int64 a2, __int64 a3)
{
  unsigned int RunningObjectThreadProc; // ebx
  const struct _GUID *v5; // r8
  __int64 v6; // rcx
  __int64 v7; // r8
  LPRUNNINGOBJECTTABLE pprot; // [rsp+30h] [rbp-30h] BYREF
  void *v10; // [rsp+38h] [rbp-28h] BYREF
  LPMONIKER ppmk[2]; // [rsp+40h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)a1,
      &Shell32_AutoPlay_IQueryCancelAutoPlay_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)ppmk);
  RunningObjectThreadProc = 0;
  if ( CoInitializeEx(0LL, 4u) >= 0 )
  {
    pprot = 0LL;
    if ( GetRunningObjectTable(0, &pprot) >= 0 )
    {
      RunningObjectThreadProc = _QueryRunningObjectThreadProcEx(HKEY_CURRENT_USER, a1, pprot);
      if ( RunningObjectThreadProc != 1 )
      {
        RunningObjectThreadProc = _QueryRunningObjectThreadProcEx(HKEY_LOCAL_MACHINE, a1, pprot);
        if ( RunningObjectThreadProc != 1 )
        {
          ppmk[0] = 0LL;
          if ( CreateClassMoniker(&CLSID_QueryCancelAutoPlay, ppmk) >= 0 )
          {
            v10 = 0LL;
            if ( (int)GetObjectIID(pprot, ppmk[0], v5, &v10) >= 0 )
              RunningObjectThreadProc = (*(__int64 (__fastcall **)(void *, struct QUERRYRUNNINGOBJECTSTRUCT *, _QWORD, char *, _DWORD))(*(_QWORD *)v10 + 24LL))(
                                          v10,
                                          a1,
                                          *((unsigned int *)a1 + 130),
                                          (char *)a1 + 524,
                                          *((_DWORD *)a1 + 148));
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v10);
          }
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)ppmk);
        }
      }
    }
    ATL::AtlComPtrAssign((struct IUnknown **)&pprot, 0LL);
    CoUninitialize();
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&pprot);
  }
  LocalFree(a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v6,
      &Shell32_AutoPlay_IQueryCancelAutoPlay_Stop,
      v7,
      1u,
      (PEVENT_DATA_DESCRIPTOR)ppmk);
  return RunningObjectThreadProc;
}
