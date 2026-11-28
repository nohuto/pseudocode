/*
 * XREFs of ?_GetCurrentWriteSpeeds@CCDBurn@@AEAAJPEAPEAUtagSAFEARRAY@@@Z @ 0x1802549B8
 * Callers:
 *     ?_InitWriteSpeedSelection@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x180256834 (-_InitWriteSpeedSelection@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_CreateDiscMaster@CCDBurn@@CAJPEAPEAUIDiscMaster2@@@Z @ 0x18022D484 (-_CreateDiscMaster@CCDBurn@@CAJPEAPEAUIDiscMaster2@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_GetDiscRecorderForDrive@CCDBurn@@CAJPEAUIDiscMaster2@@PEBGPEAPEAUIDiscRecorder2@@@Z @ 0x180254F38 (-_GetDiscRecorderForDrive@CCDBurn@@CAJPEAUIDiscMaster2@@PEBGPEAPEAUIDiscRecorder2@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CCDBurn::_GetCurrentWriteSpeeds(CCDBurn *this, struct tagSAFEARRAY **a2)
{
  HRESULT DiscMaster; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-20h] BYREF
  struct IDiscRecorder2 *v7; // [rsp+38h] [rbp-18h] BYREF
  struct IDiscMaster2 *v8; // [rsp+40h] [rbp-10h] BYREF

  *a2 = 0LL;
  v8 = 0LL;
  DiscMaster = CCDBurn::_CreateDiscMaster((LPVOID *)&v8);
  if ( DiscMaster >= 0 )
  {
    v7 = 0LL;
    DiscMaster = CCDBurn::_GetDiscRecorderForDrive(v8, (const unsigned __int16 *)this + 66, &v7);
    if ( DiscMaster >= 0 )
    {
      ppv = 0LL;
      DiscMaster = CoCreateInstance(
                     &CLSID_MsftDiscFormat2Data,
                     0LL,
                     0x17u,
                     &GUID_27354153_9f64_5b0f_8f00_5d77afbe261e,
                     &ppv);
      if ( DiscMaster >= 0 )
      {
        DiscMaster = (*(__int64 (__fastcall **)(LPVOID, struct IDiscRecorder2 *))(*(_QWORD *)ppv + 96LL))(ppv, v7);
        if ( DiscMaster >= 0 )
          DiscMaster = (*(__int64 (__fastcall **)(LPVOID, struct tagSAFEARRAY **))(*(_QWORD *)ppv + 288LL))(ppv, a2);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v7);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v8);
  return (unsigned int)DiscMaster;
}
