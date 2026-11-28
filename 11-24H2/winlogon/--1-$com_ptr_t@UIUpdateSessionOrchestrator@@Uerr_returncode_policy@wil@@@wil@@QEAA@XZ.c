/*
 * XREFs of ??1?$com_ptr_t@UIUpdateSessionOrchestrator@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1400A605C
 * Callers:
 *     ?SetAndModifyShutdownFlags@UsoCommitHelper@@SAJKAEAK@Z @ 0x1400A6084 (-SetAndModifyShutdownFlags@UsoCommitHelper@@SAJKAEAK@Z.c)
 *     _UsoCommitHelper::SetAndModifyShutdownFlags_::_1_::dtor$1 @ 0x1400B1109 (_UsoCommitHelper--SetAndModifyShutdownFlags_--_1_--dtor$1.c)
 *     _UsoCommitHelper::SetAndModifyShutdownFlags_::_1_::dtor$2 @ 0x1400B111B (_UsoCommitHelper--SetAndModifyShutdownFlags_--_1_--dtor$2.c)
 *     _UsoCommitHelper::SetAndModifyShutdownFlags_::_1_::dtor$3 @ 0x1400B112D (_UsoCommitHelper--SetAndModifyShutdownFlags_--_1_--dtor$3.c)
 *     _UsoCommitHelper::SetAndModifyShutdownFlags_::_1_::dtor$4 @ 0x1400B113F (_UsoCommitHelper--SetAndModifyShutdownFlags_--_1_--dtor$4.c)
 *     _UsoCommitHelper::SetAndModifyShutdownFlags_::_1_::dtor$5 @ 0x1400B1151 (_UsoCommitHelper--SetAndModifyShutdownFlags_--_1_--dtor$5.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1400B2010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall wil::com_ptr_t<IUpdateSessionOrchestrator,wil::err_returncode_policy>::~com_ptr_t<IUpdateSessionOrchestrator,wil::err_returncode_policy>(
        __int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
