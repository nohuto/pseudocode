/*
 * XREFs of ?_ConnectShellView@CManageLibraryLocationBase@@IEAAXXZ @ 0x18052A460
 * Callers:
 *     ?_OnInit@CLibraryPropHandler@@AEAAJXZ @ 0x18052BF2C (-_OnInit@CLibraryPropHandler@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CManageLibraryLocationBase::_ConnectShellView(CManageLibraryLocationBase *this)
{
  IUnknown **v1; // rdi
  __int64 v3; // rcx
  __int64 v4; // [rsp+30h] [rbp-18h] BYREF

  v1 = (IUnknown **)((char *)this + 360);
  if ( !*((_QWORD *)this + 45) )
  {
    v3 = *((_QWORD *)this + 42);
    v4 = 0LL;
    if ( (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v3 + 136LL))(
           v3,
           &GUID_000214e3_0000_0000_c000_000000000046,
           &v4) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, IUnknown **))(*(_QWORD *)v4 + 120LL))(
             v4,
             0LL,
             &GUID_00020400_0000_0000_c000_000000000046,
             v1) >= 0 )
        ConnectToConnectionPoint(
          (IUnknown *)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL)),
          &DIID_DShellFolderViewEvents,
          1,
          *v1,
          (DWORD *)this + 8,
          0LL);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
}
