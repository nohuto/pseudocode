/*
 * XREFs of ?_AdapterLuidFromHMonitor@Composition@@IEAAJPEAUHMONITOR__@@PEAU_LUID@@@Z @ 0x18011AE40
 * Callers:
 *     ?GetDeviceForMonitor@Composition@@QEAAJPEAUHMONITOR__@@AEAV?$shared_ptr@VCompositionDevice@@@std@@@Z @ 0x18011AD9C (-GetDeviceForMonitor@Composition@@QEAAJPEAUHMONITOR__@@AEAV-$shared_ptr@VCompositionDevice@@@std.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_EnsureDXGIFactory@Composition@@IEAAJAEAV?$com_ptr_t@UIDXGIFactory1@@Uerr_returncode_policy@wil@@@wil@@@Z @ 0x18011B268 (-_EnsureDXGIFactory@Composition@@IEAAJAEAV-$com_ptr_t@UIDXGIFactory1@@Uerr_returncode_policy@wil.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Composition::_AdapterLuidFromHMonitor(Composition *this, HMONITOR a2, struct _LUID *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rcx
  unsigned int v8; // r14d
  __int64 v9; // rdi
  int (__fastcall *v10)(__int64, _QWORD, __int64 *); // rbx
  __int64 v11; // rcx
  unsigned int i; // esi
  __int64 v13; // rbx
  int (__fastcall *v14)(__int64, _QWORD, __int64 *); // r15
  int v15; // eax
  __int64 v16; // rdx
  __int64 v18[2]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v19[88]; // [rsp+30h] [rbp-D0h] BYREF
  HMONITOR v20; // [rsp+88h] [rbp-78h]
  __int64 v21; // [rsp+90h] [rbp-70h] BYREF
  __int64 v22; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v23[296]; // [rsp+A0h] [rbp-60h] BYREF
  struct _LUID v24; // [rsp+1C8h] [rbp+C8h]
  wil::details::in1diag3 *retaddr; // [rsp+228h] [rbp+128h]

  v18[0] = 0LL;
  v5 = Composition::_EnsureDXGIFactory(this, v18);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v7 = 0LL;
    v22 = 0LL;
    v8 = 0;
    v9 = v18[0];
LABEL_6:
    v10 = *(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v9 + 96LL);
    v22 = 0LL;
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    if ( v10(v9, v8, &v22) < 0 )
    {
      v6 = -2005270526;
    }
    else
    {
      v11 = 0LL;
      v21 = 0LL;
      for ( i = 0; ; ++i )
      {
        v13 = v22;
        v14 = *(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v22 + 56LL);
        v21 = 0LL;
        if ( v11 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        if ( v14(v13, i, &v21) < 0 )
        {
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v21);
          ++v8;
          v7 = v22;
          goto LABEL_6;
        }
        memset_0(v19, 0, 0x60uLL);
        v15 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v21 + 56LL))(v21, v19);
        v6 = v15;
        if ( v15 < 0 )
        {
          v16 = 333LL;
          goto LABEL_21;
        }
        if ( v20 == a2 )
          break;
        v11 = v21;
      }
      memset_0(v23, 0, 0x138uLL);
      v15 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v22 + 80LL))(v22, v23);
      v6 = v15;
      if ( v15 >= 0 )
      {
        *a3 = v24;
        v6 = 0;
        goto LABEL_22;
      }
      v16 = 337LL;
LABEL_21:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v16,
        (int)"shell\\shell32\\unicpp\\sharedcomposition.cpp",
        (const char *)(unsigned int)v15);
LABEL_22:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v21);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v22);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v18);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x140,
      (int)"shell\\shell32\\unicpp\\sharedcomposition.cpp",
      (const char *)(unsigned int)v5);
    if ( v18[0] )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18[0] + 16LL))(v18[0]);
  }
  return v6;
}
