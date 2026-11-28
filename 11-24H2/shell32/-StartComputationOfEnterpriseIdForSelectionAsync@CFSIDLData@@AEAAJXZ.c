/*
 * XREFs of ?StartComputationOfEnterpriseIdForSelectionAsync@CFSIDLData@@AEAAJXZ @ 0x1805A91DC
 * Callers:
 *     ?GetEnterpriseIdForSelection@CFSIDLData@@AEAAJPEAPEAG@Z @ 0x1805A8508 (-GetEnterpriseIdForSelection@CFSIDLData@@AEAAJPEAPEAG@Z.c)
 *     ?QueryGetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@@Z @ 0x1805A8FC0 (-QueryGetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800BFD14 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$i.c)
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x1800BFD6C (-create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x18021C950 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??0?$com_ptr_t@VCFSIDLData@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCFSIDLData@@@Z @ 0x18036498C (--0-$com_ptr_t@VCFSIDLData@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCFSIDLData@@@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_8cde8eb3b18a26330130a5ff4fcb6925___ @ 0x1805A768C (Windows--Internal--ComTaskPool--QueueTask__lambda_8cde8eb3b18a26330130a5ff4fcb6925___.c)
 *     _lambda_8cde8eb3b18a26330130a5ff4fcb6925_::_lambda_8cde8eb3b18a26330130a5ff4fcb6925_ @ 0x1805A7730 (_lambda_8cde8eb3b18a26330130a5ff4fcb6925_--_lambda_8cde8eb3b18a26330130a5ff4fcb6925_.c)
 *     _lambda_8cde8eb3b18a26330130a5ff4fcb6925_::__lambda_8cde8eb3b18a26330130a5ff4fcb6925_ @ 0x1805A7798 (_lambda_8cde8eb3b18a26330130a5ff4fcb6925_--__lambda_8cde8eb3b18a26330130a5ff4fcb6925_.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CFSIDLData::StartComputationOfEnterpriseIdForSelectionAsync(CFSIDLData *this)
{
  wil::details **v2; // rsi
  int v3; // eax
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // r9
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, _QWORD, IUnknown **); // rdi
  int v9; // eax
  __int64 *v10; // rax
  IAgileReference **v11; // rbx
  IUnknown *v12; // rdi
  int AgileReference; // eax
  __int64 v14; // rdx
  __int64 *v15; // rax
  __int64 v16; // rcx
  __int64 *v18; // [rsp+30h] [rbp-19h] BYREF
  int v19[2]; // [rsp+38h] [rbp-11h] BYREF
  wil::details *v20; // [rsp+40h] [rbp-9h] BYREF
  __int64 v21[4]; // [rsp+48h] [rbp-1h] BYREF
  IUnknown *pUnk; // [rsp+68h] [rbp+1Fh] BYREF
  __int64 v23; // [rsp+70h] [rbp+27h] BYREF
  __int64 v24; // [rsp+78h] [rbp+2Fh] BYREF
  int v25; // [rsp+80h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v2 = (wil::details **)((char *)this + 2104);
  if ( !*((_QWORD *)this + 263) )
  {
    v24 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    v3 = STORAGE_SHCreateShellItemArrayFromDataObject(this, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v24);
    v4 = v3;
    if ( v3 < 0 )
    {
      v5 = 1015LL;
LABEL_6:
      v6 = (unsigned int)v3;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v5,
        (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\fsdata.cpp",
        (const char *)v6);
LABEL_23:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
      return (unsigned int)v4;
    }
    v25 = 0;
    v3 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v24 + 56LL))(v24, &v25);
    v4 = v3;
    if ( v3 < 0 )
    {
      v5 = 1017LL;
      goto LABEL_6;
    }
    if ( !v25 )
    {
      v4 = -2147024809;
      v6 = 2147942487LL;
      v5 = 1018LL;
      goto LABEL_7;
    }
    pUnk = 0LL;
    v7 = v24;
    v8 = *(__int64 (__fastcall **)(__int64, _QWORD, IUnknown **))(*(_QWORD *)v24 + 64LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
    v9 = v8(v7, 0LL, &pUnk);
    v4 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3FC,
        (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\fsdata.cpp",
        (const char *)(unsigned int)v9);
LABEL_22:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
      goto LABEL_23;
    }
    v23 = 0LL;
    v18 = &v23;
    v10 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v18);
    v11 = (IAgileReference **)v10;
    v12 = pUnk;
    if ( pUnk )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v10);
      AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v12, v11);
      v4 = AgileReference;
      if ( AgileReference < 0 )
      {
        v14 = 1024LL;
LABEL_15:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v14,
          (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\fsdata.cpp",
          (const char *)(unsigned int)AgileReference);
LABEL_21:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
        goto LABEL_22;
      }
    }
    else
    {
      *(_QWORD *)v19 = 0LL;
      v18 = (__int64 *)*v10;
      *v10 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v19);
    }
    AgileReference = _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z(
                       (__int64)v2,
                       1LL,
                       0LL);
    v4 = AgileReference;
    if ( AgileReference < 0 )
    {
      v14 = 1027LL;
      goto LABEL_15;
    }
    v20 = *v2;
    *(_QWORD *)v19 = (char *)this + 2096;
    wil::com_ptr_t<CFSIDLData,wil::err_returncode_policy>::com_ptr_t<CFSIDLData,wil::err_returncode_policy>(
      &v18,
      (__int64)this);
    v15 = lambda_8cde8eb3b18a26330130a5ff4fcb6925_::_lambda_8cde8eb3b18a26330130a5ff4fcb6925_(
            v21,
            (__int64 *)&v18,
            &v23,
            &v20,
            v19);
    v4 = Windows::Internal::ComTaskPool::QueueTask__lambda_8cde8eb3b18a26330130a5ff4fcb6925___(v16, v15);
    lambda_8cde8eb3b18a26330130a5ff4fcb6925_::__lambda_8cde8eb3b18a26330130a5ff4fcb6925_(v21);
    if ( v4 < 0 )
    {
      _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
        v2,
        0LL);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x410,
        (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\fsdata.cpp",
        (const char *)(unsigned int)v4);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v18);
      goto LABEL_21;
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v18);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  }
  return 0LL;
}
