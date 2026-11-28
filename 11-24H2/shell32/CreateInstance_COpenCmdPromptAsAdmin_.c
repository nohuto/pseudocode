/*
 * XREFs of CreateInstance_COpenCmdPromptAsAdmin_ @ 0x180455D40
 * Callers:
 *     COpenCmdPromptAsAdmin_CreateInstance @ 0x1804570E0 (COpenCmdPromptAsAdmin_CreateInstance.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0COpenCmdPromptAsAdmin@@QEAA@XZ @ 0x180455EAC (--0COpenCmdPromptAsAdmin@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CreateInstance_COpenCmdPromptAsAdmin_(__int64 a1, _QWORD *a2)
{
  COpenCmdPromptAsAdmin *v4; // rax
  COpenCmdPromptAsAdmin *v5; // rax
  COpenCmdPromptAsAdmin *v6; // rbx
  unsigned int v7; // ebx
  COpenCmdPromptAsAdmin *v9; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = (COpenCmdPromptAsAdmin *)operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v4;
  if ( v4 )
  {
    v5 = COpenCmdPromptAsAdmin::COpenCmdPromptAsAdmin(v4);
    v6 = v5;
    v9 = v5;
    if ( v5 )
      (*(void (__fastcall **)(COpenCmdPromptAsAdmin *))(*(_QWORD *)v5 + 8LL))(v5);
  }
  else
  {
    v6 = 0LL;
    v9 = 0LL;
  }
  if ( v6 )
    v7 = (**(__int64 (__fastcall ***)(COpenCmdPromptAsAdmin *, __int64, _QWORD *))v6)(v6, a1, a2);
  else
    v7 = -2147024882;
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v9);
  return v7;
}
