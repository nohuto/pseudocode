/*
 * XREFs of CreateInstance_COpenPowershellAsAdmin_ @ 0x180455DE8
 * Callers:
 *     COpenPowershellAsAdmin_CreateInstance @ 0x180457110 (COpenPowershellAsAdmin_CreateInstance.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0COpenCmdPromptAsAdmin@@QEAA@XZ @ 0x180455EAC (--0COpenCmdPromptAsAdmin@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CreateInstance_COpenPowershellAsAdmin_(__int64 a1, _QWORD *a2)
{
  COpenCmdPromptAsAdmin *v4; // rax
  COpenCmdPromptAsAdmin *v5; // rbx
  unsigned int v6; // ebx
  COpenCmdPromptAsAdmin *v8; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = (COpenCmdPromptAsAdmin *)operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  v8 = v4;
  if ( v4 )
  {
    COpenCmdPromptAsAdmin::COpenCmdPromptAsAdmin(v4);
    *(_QWORD *)v5 = &COpenPowershellAsAdmin::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v5 + 2) = &COpenPowershellAsAdmin::`vftable'{for `IExplorerCommand2'};
    *((_QWORD *)v5 + 10) = &COpenPowershellAsAdmin::`vftable';
    v8 = v5;
    ((void (__fastcall *)(COpenCmdPromptAsAdmin *))*(&COpenPowershellAsAdmin::`vftable'{for `CObjectWithSite'} + 1))(v5);
  }
  else
  {
    v5 = 0LL;
    v8 = 0LL;
  }
  if ( v5 )
    v6 = (**(__int64 (__fastcall ***)(COpenCmdPromptAsAdmin *, __int64, _QWORD *))v5)(v5, a1, a2);
  else
    v6 = -2147024882;
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v8);
  return v6;
}
