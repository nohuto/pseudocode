/*
 * XREFs of _lambda_bdbc3f752e6927fb1a993250ee9fad2c_::operator()
 * Callers:
 *     ?_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV?$CDSA@I@@H@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIFileExplorerViewInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_bdbc3f752e6927fb1a993250ee9fad2c_::operator()(__int64 *a1)
{
  int Instance; // eax
  unsigned int v3; // ebx
  struct IUnknownVtbl *lpVtbl; // rbx
  __int64 (__fastcall *v5)(struct IUnknownVtbl *, GUID *, __int64 *); // rdi
  int v6; // eax
  __int64 v7; // rdi
  __int64 v8; // rbx
  int v9; // eax
  __int64 v10; // rdx
  __int64 v12; // [rsp+30h] [rbp-20h] BYREF
  __int64 v13; // [rsp+38h] [rbp-18h] BYREF
  IUnknown v14; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  v14.lpVtbl = 0LL;
  Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease(&v14);
  Instance = SHExtCoCreateInstance(
               (__int64)&CLSID_ShellFileDefExt,
               0LL,
               1LL,
               2LL,
               (__int64)&GUID_4b770da6_d111_4015_96fd_8c1c56f06c55,
               (__int64)&v14);
  v3 = Instance;
  if ( Instance >= 0 )
  {
    v13 = 0LL;
    lpVtbl = v14.lpVtbl;
    v5 = *(__int64 (__fastcall **)(struct IUnknownVtbl *, GUID *, __int64 *))v14.lpVtbl->QueryInterface;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    v6 = v5(lpVtbl, &GUID_e157c3a1_a532_4de2_9480_1452b7426eee, &v13);
    v3 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1715LL,
        (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\defcm.cpp",
        (const char *)(unsigned int)v6);
LABEL_5:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
      goto LABEL_13;
    }
    v7 = *a1;
    v8 = *(_QWORD *)(*a1 + 8LL * *(unsigned int *)a1[1] + 784);
    v12 = v8;
    if ( v8 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
      v9 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 24LL))(v13, v8);
      v3 = v9;
      if ( v9 < 0 )
      {
        v10 = 1718LL;
LABEL_9:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v10,
          (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\defcm.cpp",
          (const char *)(unsigned int)v9);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v12);
        goto LABEL_5;
      }
      v9 = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, _QWORD, __int64))v14.lpVtbl->QueryInterface + 3))(
             v14.lpVtbl,
             *(_QWORD *)(*(_QWORD *)(v7 + 1368) + 8LL * *(unsigned int *)a1[2]),
             *(_QWORD *)a1[3] + 4LL * *(unsigned int *)a1[2]);
      v3 = v9;
      if ( v9 < 0 )
      {
        v10 = 1719LL;
        goto LABEL_9;
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v12);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    v3 = 0;
    goto LABEL_13;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1713LL,
    (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\defcm.cpp",
    (const char *)(unsigned int)Instance);
LABEL_13:
  Microsoft::WRL::ComPtr<IFileExplorerViewInternal>::InternalRelease(&v14);
  return v3;
}
