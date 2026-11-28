/*
 * XREFs of _lambda_2b28fb2845f82419e85539178dfd0291_::operator() @ 0x18037F464
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2b28fb2845f82419e85539178dfd0291___::Run @ 0x1803815D0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2b28fb2845f82419e85539178dfd0291___--Run.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180094D0C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18012B9A8 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801392DC (--1-$unique_storage@U-$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1-DeleteObject@@YAH0@ZU-$integr.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801633F8 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockShared@@YA.c)
 *     ?AcquireSRWLockShared@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x180191088 (-AcquireSRWLockShared@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRW.c)
 *     ??1?$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801EDA38 (--1-$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHBITMAP__@@XZ @ 0x18022E1B8 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1-DeleteObjec.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18028FC3C (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?push_back@?$vector@UTileIconResult@CConflictResolutionDlg@@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@QEAAX$$QEAUTileIconResult@CConflictResolutionDlg@@@Z @ 0x180383CC4 (-push_back@-$vector@UTileIconResult@CConflictResolutionDlg@@V-$allocator@UTileIconResult@CConfli.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=8 #try_helpers=1
__int64 __fastcall lambda_2b28fb2845f82419e85539178dfd0291_::operator()(__int64 a1)
{
  RTL_SRWLOCK *v2; // rsi
  __int64 *v4; // rcx
  __int64 v5; // rax
  int v6; // eax
  unsigned int v7; // ebx
  int (__fastcall **Ptr)(RTL_SRWLOCK *, _QWORD, __int64, __int64 *); // rax
  __int64 v9; // rbx
  int (__fastcall *v10)(__int64, void **); // rdi
  void **v11; // rdx
  const char *v12; // r9
  _DWORD v13[2]; // [rsp+30h] [rbp-48h] BYREF
  void *v14; // [rsp+38h] [rbp-40h] BYREF
  RTL_SRWLOCK *v15; // [rsp+40h] [rbp-38h] BYREF
  void *v16; // [rsp+48h] [rbp-30h] BYREF
  RTL_SRWLOCK *v17; // [rsp+50h] [rbp-28h] BYREF
  void (__fastcall ***v18)(_QWORD, GUID *, RTL_SRWLOCK **); // [rsp+58h] [rbp-20h] BYREF
  __int64 v19; // [rsp+60h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v2 = *(RTL_SRWLOCK **)a1;
  wil::AcquireSRWLockShared(&v17, *(RTL_SRWLOCK **)a1);
  if ( v2[1].Ptr )
  {
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v17);
    v18 = 0LL;
    v4 = *(__int64 **)(a1 + 16);
    v5 = *v4;
    v18 = 0LL;
    v6 = (*(__int64 (__fastcall **)(__int64 *, GUID *, _QWORD))(v5 + 24))(
           v4,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &v18);
    v7 = v6;
    if ( v6 >= 0 )
    {
      v17 = 0LL;
      (**v18)(v18, &GUID_8a322201_0a87_46c1_9c77_7620e0cc5bbc, &v17);
      if ( v17 )
      {
        v19 = 0LL;
        Ptr = (int (__fastcall **)(RTL_SRWLOCK *, _QWORD, __int64, __int64 *))v17->Ptr;
        v19 = 0LL;
        if ( Ptr[4](v17, *(_QWORD *)(a1 + 28), 16LL, &v19) >= 0 )
        {
          v16 = 0LL;
          v9 = v19;
          v10 = *(int (__fastcall **)(__int64, void **))(*(_QWORD *)v19 + 56LL);
          v11 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>>::put(&v16);
          if ( v10(v9, v11) >= 0 && v16 )
          {
            wil::AcquireSRWLockExclusive(&v15, v2);
            if ( v2[1].Ptr )
            {
              v13[0] = *(_DWORD *)(a1 + 24);
              v13[1] = 0;
              v14 = v16;
              v16 = 0LL;
              std::vector<CConflictResolutionDlg::TileIconResult>::push_back(&v2[2], v13);
              wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>(&v14);
              if ( !PostMessageW((HWND)v2[1].Ptr, 0x8001u, 0LL, 0LL) )
                wil::details::in1diag3::_Log_GetLastError(
                  retaddr,
                  (void *)0x6F1,
                  (__int64)"shell\\shell32\\conflictresolutiondlg.cpp",
                  v12);
            }
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v15);
          }
          wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>(&v16);
        }
        wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>(&v19);
      }
      wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)&v17);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v18);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6DE,
        (int)"shell\\shell32\\conflictresolutiondlg.cpp",
        (const char *)(unsigned int)v6);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v18);
      return v7;
    }
  }
  else
  {
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v17);
    return 0LL;
  }
}
