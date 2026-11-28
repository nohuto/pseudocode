/*
 * XREFs of ?GetCurrentMonitors@Composition@@QEAAJAEAV?$vector@PEAUHMONITOR__@@V?$allocator@PEAUHMONITOR__@@@std@@@std@@@Z @ 0x180115570
 * Callers:
 *     ?CreateWallpaperVisuals@CWallpaperWindow@@IEAAJXZ @ 0x180115090 (-CreateWallpaperVisuals@CWallpaperWindow@@IEAAJXZ.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureDXGIFactory@Composition@@IEAAJAEAV?$com_ptr_t@UIDXGIFactory1@@Uerr_returncode_policy@wil@@@wil@@@Z @ 0x18011578C (-_EnsureDXGIFactory@Composition@@IEAAJAEAV-$com_ptr_t@UIDXGIFactory1@@Uerr_returncode_policy@wil.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ??$_Emplace_reallocate@AEBU_LUID@@@?$vector@U_LUID@@V?$allocator@U_LUID@@@std@@@std@@AEAAPEAU_LUID@@QEAU2@AEBU2@@Z @ 0x180514068 (--$_Emplace_reallocate@AEBU_LUID@@@-$vector@U_LUID@@V-$allocator@U_LUID@@@std@@@std@@AEAAPEAU_LU.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Composition::GetCurrentMonitors(__int64 a1, __int64 a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v6; // rcx
  unsigned int v7; // r15d
  __int64 v8; // rbx
  int (__fastcall *v9)(__int64, _QWORD, __int64 *); // rdi
  __int64 v10; // rcx
  unsigned int i; // r14d
  __int64 v12; // rdi
  int (__fastcall *v13)(__int64, _QWORD, __int64 *); // r12
  int v14; // eax
  unsigned int v15; // edi
  _QWORD *v16; // rdx
  __int64 v17[2]; // [rsp+20h] [rbp-59h] BYREF
  _BYTE v18[80]; // [rsp+30h] [rbp-49h] BYREF
  int v19; // [rsp+80h] [rbp+7h]
  __int64 v20; // [rsp+88h] [rbp+Fh] BYREF
  __int64 v21; // [rsp+90h] [rbp+17h] BYREF
  __int64 v22; // [rsp+98h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v17[0] = 0LL;
  v3 = Composition::_EnsureDXGIFactory(a1, v17);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v6 = 0LL;
    v22 = 0LL;
    v7 = 0;
    v8 = v17[0];
    while ( 1 )
    {
      v9 = *(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v8 + 96LL);
      v22 = 0LL;
      if ( v6 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      if ( v9(v8, v7, &v22) < 0 )
        break;
      v10 = 0LL;
      v21 = 0LL;
      for ( i = 0; ; ++i )
      {
        v12 = v22;
        v13 = *(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v22 + 56LL);
        v21 = 0LL;
        if ( v10 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
        if ( v13(v12, i, &v21) < 0 )
          break;
        memset_0(v18, 0, 0x60uLL);
        v14 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v21 + 56LL))(v21, v18);
        v15 = v14;
        if ( v14 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xE1,
            (int)"shell\\shell32\\unicpp\\sharedcomposition.cpp",
            (const char *)(unsigned int)v14);
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v21);
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v22);
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v17);
          return v15;
        }
        if ( v20 && v19 )
        {
          v16 = *(_QWORD **)(a2 + 8);
          if ( v16 == *(_QWORD **)(a2 + 16) )
          {
            std::vector<_LUID>::_Emplace_reallocate<_LUID const &>(a2, v16, &v20);
          }
          else
          {
            *v16 = v20;
            *(_QWORD *)(a2 + 8) += 8LL;
          }
        }
        v10 = v21;
      }
      if ( v21 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
      ++v7;
      v6 = v22;
    }
    if ( v22 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD4,
      (int)"shell\\shell32\\unicpp\\sharedcomposition.cpp",
      (const char *)(unsigned int)v3);
    if ( v17[0] )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17[0] + 16LL))(v17[0]);
    return v4;
  }
}
