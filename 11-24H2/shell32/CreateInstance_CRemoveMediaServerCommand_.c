/*
 * XREFs of CreateInstance_CRemoveMediaServerCommand_ @ 0x18029DF2C
 * Callers:
 *     CRemoveMediaServerCommand_CreateInstance @ 0x1802B07F0 (CRemoveMediaServerCommand_CreateInstance.c)
 * Callees:
 *     ??0CExplorerCommandBase@@QEAA@AEBU_GUID@@IIQEBGIKKI@Z @ 0x18003FC98 (--0CExplorerCommandBase@@QEAA@AEBU_GUID@@IIQEBGIKKI@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CreateInstance_CRemoveMediaServerCommand_(__int64 a1, _QWORD *a2)
{
  CExplorerCommandBase *v4; // rax
  __int64 v5; // rbx
  __int64 v6; // r8
  unsigned int v7; // ebx
  __int64 v9; // [rsp+68h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = (CExplorerCommandBase *)operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = (__int64)v4;
  v9 = (__int64)v4;
  if ( v4 )
  {
    CExplorerCommandBase::CExplorerCommandBase(v4, &GUID_NULL, 0LL, 0LL, 0LL, 0, 0, 0);
    *(_QWORD *)v5 = &CRemoveMediaServerCommand::`vftable'{for `CObjectWithSite'};
    *(_QWORD *)(v5 + 16) = &CRemoveMediaServerCommand::`vftable'{for `IExplorerCommand2'};
    *(_QWORD *)(v5 + 80) = &CRemoveMediaServerCommand::`vftable';
    *(_QWORD *)(v5 + 88) &= v6;
    *(GUID *)(v5 + 100) = GUID_NULL;
    v9 = v5;
    ((void (__fastcall *)(__int64))*(&CRemoveMediaServerCommand::`vftable'{for `CObjectWithSite'} + 1))(v5);
  }
  else
  {
    v5 = 0LL;
    v9 = 0LL;
  }
  if ( v5 )
    v7 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v5)(v5, a1, a2);
  else
    v7 = -2147024882;
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v9);
  return v7;
}
