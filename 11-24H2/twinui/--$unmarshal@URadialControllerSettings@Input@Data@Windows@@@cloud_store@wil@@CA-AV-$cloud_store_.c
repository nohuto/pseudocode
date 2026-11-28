/*
 * XREFs of ??$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x18023FB60
 * Callers:
 *     ??R_lambda_1007c0951c78c2dec58cd0e209134027_@@QEBAJPEAUICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@PEAUICloudStoreDataChangedEventArgs@2345@@Z @ 0x1802413B4 (--R_lambda_1007c0951c78c2dec58cd0e209134027_@@QEBAJPEAUICloudStoreDataWatcher@Cloud@Storage@Inte.c)
 * Callees:
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180024834 (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??0?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x1800F76C0 (--0-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180100E88 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _CxxThrowException_0 @ 0x180111FA8 (_CxxThrowException_0.c)
 *     ??$Deserialize@UBuiltInProtocols@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@YAXV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEAV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z @ 0x18023B674 (--$Deserialize@UBuiltInProtocols@bond@@V-$CompactBinaryReader@VInputBuffer@bond@@@2@V-$cloud_sto.c)
 *     ??$Read@G@InputBuffer@bond@@QEAAXAEAG@Z @ 0x18023C564 (--$Read@G@InputBuffer@bond@@QEAAXAEAG@Z.c)
 *     ??0?$basic_string_stream@$0EAA@V?$allocator@D@std@@@detail@bond@@QEAA@XZ @ 0x18023FF2C (--0-$basic_string_stream@$0EAA@V-$allocator@D@std@@@detail@bond@@QEAA@XZ.c)
 *     ??0CoreException@bond@@QEAA@PEBD@Z @ 0x1802400D8 (--0CoreException@bond@@QEAA@PEBD@Z.c)
 *     ??0InputBuffer@bond@@QEAA@AEBV01@@Z @ 0x180240250 (--0InputBuffer@bond@@QEAA@AEBV01@@Z.c)
 *     ??1?$out_param_t@V?$com_ptr_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x180240A14 (--1-$out_param_t@V-$com_ptr_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@Uerr_excep.c)
 *     ??1shared_count@detail@boost@@QEAA@XZ @ 0x180240F90 (--1shared_count@detail@boost@@QEAA@XZ.c)
 *     ??6?$basic_string_stream@$0EAA@V?$allocator@D@std@@@detail@bond@@QEAAAEAV012@PEBD@Z @ 0x18024134C (--6-$basic_string_stream@$0EAA@V-$allocator@D@std@@@detail@bond@@QEAAAEAV012@PEBD@Z.c)
 *     ?buffer_to_blob@cloud_store@wil@@CA?AVblob@bond@@AEBV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@2@@Z @ 0x180245860 (-buffer_to_blob@cloud_store@wil@@CA-AVblob@bond@@AEBV-$com_ptr_t@UIBuffer@Streams@Storage@Window.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall wil::cloud_store::unmarshal<Windows::Data::Input::RadialControllerSettings>(__int64 a1, __int64 *a2)
{
  __int64 v3; // rbx
  int v4; // eax
  int v5; // eax
  __int64 v6; // rsi
  __int64 v7; // rax
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  const char *v11; // r9
  __int64 v12; // rax
  const char **v13; // rax
  int v15; // [rsp+20h] [rbp-E8h] BYREF
  _DWORD v16[3]; // [rsp+24h] [rbp-E4h] BYREF
  __int64 v17; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v18; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v19; // [rsp+40h] [rbp-C8h]
  __int64 *v20; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v21; // [rsp+50h] [rbp-B8h] BYREF
  char v22; // [rsp+58h] [rbp-B0h]
  __int16 v23; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v24; // [rsp+70h] [rbp-98h] BYREF
  __int64 v25; // [rsp+78h] [rbp-90h] BYREF
  int v26; // [rsp+80h] [rbp-88h]
  int v27; // [rsp+88h] [rbp-80h]
  _BYTE v28[8]; // [rsp+90h] [rbp-78h] BYREF
  _BYTE v29[24]; // [rsp+98h] [rbp-70h] BYREF
  __int16 v30; // [rsp+B0h] [rbp-58h]
  _BYTE pExceptionObject[56]; // [rsp+B8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v3 = a1;
  v19 = a1;
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::cloud_store_data<Windows::Data::Input::RadialControllerSettings>(a1);
  v16[1] = 1;
  v16[0] = 0;
  v4 = (*(__int64 (__fastcall **)(__int64 *, _DWORD *))(*a2 + 72))(a2, v16);
  if ( v4 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x681,
      (int)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v4,
      v15);
  *(_DWORD *)(v3 + 140) = v16[0] == 1;
  v5 = (*(__int64 (__fastcall **)(__int64 *, __int64))(*a2 + 64))(a2, v3 + 120);
  if ( v5 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x68D,
      (int)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v5,
      v15);
  v6 = *(_QWORD *)(v3 + 128);
  *(_QWORD *)(v3 + 128) = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64 *))(*a2 + 8))(a2);
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  v17 = 0LL;
  v7 = *a2;
  v20 = &v17;
  v21 = 0LL;
  v22 = 1;
  v8 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v7 + 56))(a2, &v21);
  if ( v8 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x69B,
      (int)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v8,
      v15);
  wil::details::out_param_t<wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,wil::err_exception_policy>>::~out_param_t<wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,wil::err_exception_policy>>(&v20);
  if ( v17 )
  {
    v18 = v17;
    (*(void (**)(void))(*(_QWORD *)v17 + 8LL))();
    v9 = wil::cloud_store::buffer_to_blob(v28, &v18);
    v24 = *(_QWORD *)v9;
    v10 = *(_QWORD *)(v9 + 8);
    v25 = v10;
    if ( v10 )
      _InterlockedIncrement((volatile signed __int32 *)(v10 + 8));
    v26 = *(_DWORD *)(v9 + 16);
    v27 = 0;
    boost::detail::shared_count::~shared_count((boost::detail::shared_count *)v29);
    wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v18);
    bond::InputBuffer::InputBuffer((bond::InputBuffer *)&v20, (const struct bond::InputBuffer *)&v24);
    v23 = 1;
    LOWORD(v15) = 0;
    try
    {
      bond::InputBuffer::Read<unsigned short>((bond::InputBuffer *)&v20, &v15);
      bond::InputBuffer::Read<unsigned short>((bond::InputBuffer *)&v20, &v23);
      if ( (_WORD)v15 != 16963 || (unsigned __int16)v23 > 2u )
      {
        v12 = bond::detail::basic_string_stream<1024,std::allocator<char>>::basic_string_stream<1024,std::allocator<char>>(v28);
        v13 = (const char **)bond::detail::basic_string_stream<1024,std::allocator<char>>::operator<<(
                               v12,
                               "Unmarshaling failed: unsupported protocol");
        bond::CoreException::CoreException((bond::CoreException *)pExceptionObject, *v13);
        throw (bond::CoreException *)pExceptionObject;
      }
      bond::InputBuffer::InputBuffer((bond::InputBuffer *)v28, (const struct bond::InputBuffer *)&v20);
      v30 = v23;
      bond::Deserialize<bond::BuiltInProtocols,bond::CompactBinaryReader<bond::InputBuffer>,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>(
        (__int64)v28,
        v3);
      *(_BYTE *)(v3 + 136) = 0;
      boost::detail::shared_count::~shared_count((boost::detail::shared_count *)&v21);
    }
    catch ( bond::Exception )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x6AE,
        (int)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
        v11);
      *(_BYTE *)(v19 + 137) = 1;
      v3 = v19;
    }
    boost::detail::shared_count::~shared_count((boost::detail::shared_count *)&v25);
  }
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v17);
  return v3;
}
