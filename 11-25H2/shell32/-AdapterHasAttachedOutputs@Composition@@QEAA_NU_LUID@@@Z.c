/*
 * XREFs of ?AdapterHasAttachedOutputs@Composition@@QEAA_NU_LUID@@@Z @ 0x180212EEC
 * Callers:
 *     ?HasAttachedOutputs@CompositionDevice@@QEBA_NXZ @ 0x18051EFF8 (-HasAttachedOutputs@CompositionDevice@@QEBA_NXZ.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_EnsureDXGIFactory@Composition@@IEAAJAEAV?$com_ptr_t@UIDXGIFactory1@@Uerr_returncode_policy@wil@@@wil@@@Z @ 0x18011578C (-_EnsureDXGIFactory@Composition@@IEAAJAEAV-$com_ptr_t@UIDXGIFactory1@@Uerr_returncode_policy@wil.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
char __fastcall Composition::AdapterHasAttachedOutputs(Composition *this, struct _LUID a2)
{
  int v3; // eax
  __int64 v4; // rbx
  __int64 v5; // rcx
  unsigned int v6; // r14d
  char v7; // si
  int (__fastcall *v8)(__int64, _QWORD, __int64 *); // r15
  __int64 v9; // rcx
  unsigned int i; // edi
  __int64 v11; // rbx
  int (__fastcall *v12)(__int64, _QWORD, __int64 *); // r14
  __int64 v14[2]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v15[80]; // [rsp+30h] [rbp-D0h] BYREF
  int v16; // [rsp+80h] [rbp-80h]
  __int64 v17; // [rsp+88h] [rbp-78h]
  __int64 v18; // [rsp+90h] [rbp-70h] BYREF
  __int64 v19; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v20[296]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v21; // [rsp+1C8h] [rbp+C8h]

  v14[0] = 0LL;
  v3 = Composition::_EnsureDXGIFactory((__int64)this, v14);
  v4 = v14[0];
  if ( v3 < 0 )
  {
LABEL_20:
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    return 0;
  }
  else
  {
    v5 = 0LL;
    v18 = 0LL;
    v6 = 0;
    v7 = 1;
    while ( 1 )
    {
      v8 = *(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v4 + 96LL);
      v18 = 0LL;
      if ( v5 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      if ( v8(v4, v6, &v18) < 0 )
      {
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v18);
        goto LABEL_20;
      }
      memset_0(v20, 0, 0x138uLL);
      if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v18 + 80LL))(v18, v20) >= 0 && a2 == v21 )
        break;
      ++v6;
      v5 = v18;
    }
    v9 = 0LL;
    v19 = 0LL;
    for ( i = 0; ; ++i )
    {
      v11 = v18;
      v12 = *(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v18 + 56LL);
      v19 = 0LL;
      if ( v9 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      if ( v12(v11, i, &v19) < 0 )
        break;
      memset_0(v15, 0, 0x60uLL);
      if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v19 + 56LL))(v19, v15) >= 0 && v17 && v16 )
        goto LABEL_18;
      v9 = v19;
    }
    v7 = 0;
LABEL_18:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v19);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v18);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v14);
    return v7;
  }
}
