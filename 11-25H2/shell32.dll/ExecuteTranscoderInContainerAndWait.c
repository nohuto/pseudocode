/*
 * XREFs of ?ExecuteTranscoderInContainerAndWait@@YAJPEBG0PEAI1@Z
 * Callers:
 *     ?_TranscodeFile@CTranscodedImage@@IEAAJPEBG0PEAM@Z
 *     ?s_TranscodeFile@CTranscodedImage@@KAJPEBG0PEAI1PEAM@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$handle_null_only_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TranscodeWallpaperInContainer@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ProcessHangGuard::Run__lambda_134e06f2025dbf5495d2a2246d2361f7___
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall ExecuteTranscoderInContainerAndWait(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const WCHAR *a3,
        const WCHAR *a4)
{
  HRESULT ClassObject; // ebx
  _Thrd_t *v9; // rax
  unsigned int v10; // ebx
  int v12; // eax
  unsigned int v13; // ebx
  LPVOID *ppv; // [rsp+20h] [rbp-98h]
  LPVOID v15; // [rsp+30h] [rbp-88h] BYREF
  HRESULT v16; // [rsp+38h] [rbp-80h] BYREF
  _Thrd_t v17; // [rsp+40h] [rbp-78h] BYREF
  HRESULT *v18; // [rsp+50h] [rbp-68h]
  _Thrd_t pv; // [rsp+60h] [rbp-58h] BYREF
  char v20; // [rsp+70h] [rbp-48h]
  const WCHAR *v21[5]; // [rsp+80h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TranscodeWallpaperInContainer>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TranscodeWallpaperInContainer>::GetImpl'::`2'::impl);
  v15 = 0LL;
  ClassObject = CoGetClassObject(
                  &CLSID_TranscodeWallpaperStatics,
                  4u,
                  0LL,
                  &GUID_bab68806_c880_59d9_806e_92aa9c0bd9ac,
                  &v15);
  v16 = ClassObject;
  v21[0] = (const WCHAR *)&v15;
  v21[1] = a1;
  v21[2] = a2;
  v21[3] = a3;
  v21[4] = a4;
  if ( ClassObject != -2147417843 )
  {
LABEL_15:
    if ( ClassObject >= 0 )
    {
      LODWORD(v17._Hnd) = 0;
      v12 = (*(__int64 (__fastcall **)(LPVOID, _Thrd_t *))(*(_QWORD *)v15 + 48LL))(v15, &v17);
      v13 = v12;
      if ( v12 >= 0 )
      {
        LODWORD(pv._Hnd) = 10000;
        HIDWORD(pv._Hnd) = v17._Hnd;
        *(_QWORD *)&pv._Id = 0LL;
        v20 = 0;
        v13 = ProcessHangGuard::Run__lambda_134e06f2025dbf5495d2a2246d2361f7___(&pv, v21);
        wil::details::unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&pv._Id);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          291LL,
          (__int64)"shell\\shell32\\unicpp\\dutil.cpp",
          (const char *)(unsigned int)v12);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v15);
      return v13;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        289LL,
        (__int64)"shell\\shell32\\unicpp\\dutil.cpp",
        (const char *)(unsigned int)ClassObject);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v15);
      return (unsigned int)ClassObject;
    }
  }
  v17._Hnd = &v15;
  *(_QWORD *)&v17._Id = v21;
  v18 = &v16;
  v9 = (_Thrd_t *)operator new(0x18uLL);
  if ( v9 )
  {
    *v9 = v17;
    v9[1]._Hnd = v18;
  }
  v17._Hnd = v9;
  LODWORD(ppv) = 0;
  pv._Hnd = (void *)_o__beginthreadex(
                      0LL,
                      0LL,
                      (__int64)std::thread::_Invoke_std::tuple__lambda_8ca2c582d594d912872b22537054e923____0_,
                      (__int64)v9,
                      (__int64)ppv,
                      (__int64)&pv._Id);
  if ( !pv._Hnd )
  {
    pv._Id = 0;
    std::_Throw_Cpp_error(6LL);
    goto LABEL_15;
  }
  if ( !pv._Id )
  {
    std::_Throw_Cpp_error(1LL);
  }
  if ( pv._Id == _Thrd_id() )
  {
    std::_Throw_Cpp_error(5LL);
  }
  v17 = pv;
  if ( _Thrd_join(&v17, 0LL) )
  {
    std::_Throw_Cpp_error(2LL);
  }
  pv = 0LL;
  v10 = v16;
  if ( v15 )
  {
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v15 + 16LL))(v15);
  }
  return v10;
}
