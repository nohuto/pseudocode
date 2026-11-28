/*
 * XREFs of ?_Next@CEnumExplorerCommandOnEnumUICommand@@MEAAHPEAPEAUIExplorerCommand@@@Z @ 0x180189740
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateExplorerCommandFromUICommand@@YAJPEAUIUICommand@@PEAPEAUIExplorerCommand@@@Z @ 0x1801897FC (-CreateExplorerCommandFromUICommand@@YAJPEAUIUICommand@@PEAPEAUIExplorerCommand@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
_BOOL8 __fastcall CEnumExplorerCommandOnEnumUICommand::_Next(
        CEnumExplorerCommandOnEnumUICommand *this,
        struct IExplorerCommand **a2)
{
  int ExplorerCommandFromUICommand; // ebx
  BOOL v4; // ebx
  struct IUICommand *v6; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0LL;
  v6 = 0LL;
  if ( (*(unsigned int (__fastcall **)(_QWORD, __int64, struct IUICommand **))(**((_QWORD **)this + 2) + 24LL))(
         *((_QWORD *)this + 2),
         1LL,
         &v6) )
  {
    v4 = 0;
  }
  else
  {
    ExplorerCommandFromUICommand = (**(__int64 (__fastcall ***)(struct IUICommand *, GUID *, struct IExplorerCommand **))v6)(
                                     v6,
                                     &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                                     a2);
    if ( ExplorerCommandFromUICommand < 0 )
      ExplorerCommandFromUICommand = CreateExplorerCommandFromUICommand(v6, a2);
    v4 = ExplorerCommandFromUICommand >= 0;
  }
  if ( v6 )
    (*(void (__fastcall **)(struct IUICommand *))(*(_QWORD *)v6 + 16LL))(v6);
  return v4;
}
