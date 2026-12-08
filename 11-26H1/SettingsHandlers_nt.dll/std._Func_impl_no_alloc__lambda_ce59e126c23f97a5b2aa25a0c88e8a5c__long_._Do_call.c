/*
 * XREFs of std::_Func_impl_no_alloc__lambda_ce59e126c23f97a5b2aa25a0c88e8a5c__long_::_Do_call
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UninstallTheme@ThemeAppModelWrapper@@QEAAJV?$ComPtr@UITheme@@@WRL@Microsoft@@V?$ComPtr@U?$IVectorView@PEAVAppExtension@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@@34@PEBG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Func_impl_no_alloc__lambda_ce59e126c23f97a5b2aa25a0c88e8a5c__long_::_Do_call(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  RTL_SRWLOCK v8; // [rsp+30h] [rbp+8h] BYREF
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 1048LL);
  v9 = v2;
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  }
  v8.Ptr = **(PVOID **)(a1 + 16);
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v8);
  v4 = ThemeAppModelWrapper::UninstallTheme(v3, (__int64 *)&v8, &v9);
  v5 = v4;
  if ( v4 >= 0 )
  {
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1066LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)v4);
  }
  return v5;
}
