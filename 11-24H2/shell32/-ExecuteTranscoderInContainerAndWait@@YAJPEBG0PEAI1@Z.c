/*
 * XREFs of ?ExecuteTranscoderInContainerAndWait@@YAJPEBG0PEAI1@Z @ 0x18016E270
 * Callers:
 *     ?_TranscodeFile@CTranscodedImage@@IEAAJPEBG0PEAM@Z @ 0x18016DDB0 (-_TranscodeFile@CTranscodedImage@@IEAAJPEBG0PEAM@Z.c)
 *     ?s_TranscodeFile@CTranscodedImage@@KAJPEBG0PEAI1PEAM@Z @ 0x1804FA210 (-s_TranscodeFile@CTranscodedImage@@KAJPEBG0PEAI1PEAM@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??1?$unique_storage@U?$handle_null_only_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x1804067B0 (--1-$unique_storage@U-$handle_null_only_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details.c)
 *     ProcessHangGuard::Run__lambda_134e06f2025dbf5495d2a2246d2361f7___ @ 0x1805066B4 (ProcessHangGuard--Run__lambda_134e06f2025dbf5495d2a2246d2361f7___.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TranscodeWallpaperInContainer@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180506F08 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TranscodeWallpaperIn_ea_180506F08.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall ExecuteTranscoderInContainerAndWait(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        unsigned int *a3,
        unsigned int *a4)
{
  HRESULT ClassObject; // ebx
  _Thrd_t *v9; // rax
  unsigned int v10; // ebx
  int v12; // eax
  unsigned int v13; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-88h] BYREF
  HRESULT v15; // [rsp+38h] [rbp-80h] BYREF
  _Thrd_t v16; // [rsp+40h] [rbp-78h] BYREF
  HRESULT *v17; // [rsp+50h] [rbp-68h]
  _Thrd_t pv; // [rsp+60h] [rbp-58h] BYREF
  char v19; // [rsp+70h] [rbp-48h]
  _QWORD v20[5]; // [rsp+80h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TranscodeWallpaperInContainer>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TranscodeWallpaperInContainer>::GetImpl'::`2'::impl);
  ppv = 0LL;
  ClassObject = CoGetClassObject(
                  (const IID *const)((char *)&pstmTemplate.lpVtbl + 4),
                  4u,
                  0LL,
                  &GUID_bab68806_c880_59d9_806e_92aa9c0bd9ac,
                  &ppv);
  v15 = ClassObject;
  v20[0] = &ppv;
  v20[1] = a1;
  v20[2] = a2;
  v20[3] = a3;
  v20[4] = a4;
  if ( ClassObject != -2147417843 )
  {
LABEL_15:
    if ( ClassObject >= 0 )
    {
      LODWORD(v16._Hnd) = 0;
      v12 = (*(__int64 (__fastcall **)(LPVOID, _Thrd_t *))(*(_QWORD *)ppv + 48LL))(ppv, &v16);
      v13 = v12;
      if ( v12 >= 0 )
      {
        LODWORD(pv._Hnd) = 10000;
        HIDWORD(pv._Hnd) = v16._Hnd;
        *(_QWORD *)&pv._Id = 0LL;
        v19 = 0;
        v13 = ProcessHangGuard::Run__lambda_134e06f2025dbf5495d2a2246d2361f7___(&pv);
        wil::details::unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&pv._Id);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x123,
          (int)"shell\\shell32\\unicpp\\dutil.cpp",
          (const char *)(unsigned int)v12);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
      return v13;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x121,
        (int)"shell\\shell32\\unicpp\\dutil.cpp",
        (const char *)(unsigned int)ClassObject);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
      return (unsigned int)ClassObject;
    }
  }
  v16._Hnd = &ppv;
  *(_QWORD *)&v16._Id = v20;
  v17 = &v15;
  v9 = (_Thrd_t *)operator new(0x18uLL);
  if ( v9 )
  {
    *v9 = v16;
    v9[1]._Hnd = v17;
  }
  v16._Hnd = v9;
  pv._Hnd = (void *)_o__beginthreadex(
                      0LL,
                      0LL,
                      std::thread::_Invoke_std::tuple__lambda_8ca2c582d594d912872b22537054e923____0_,
                      v9,
                      0,
                      &pv._Id);
  if ( !pv._Hnd )
  {
    pv._Id = 0;
    std::_Throw_Cpp_error(6);
    goto LABEL_15;
  }
  if ( !pv._Id )
    std::_Throw_Cpp_error(1);
  if ( pv._Id == _Thrd_id() )
    std::_Throw_Cpp_error(5);
  v16 = pv;
  if ( _Thrd_join(&v16, 0LL) )
    std::_Throw_Cpp_error(2);
  pv = 0LL;
  v10 = v15;
  if ( ppv )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  return v10;
}
