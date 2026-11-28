/*
 * XREFs of wil::details::lambda_call__lambda_bb3d4cd15dd96a67c92fd2ef994c367e___::reset @ 0x1801CD458
 * Callers:
 *     wil::details::lambda_call__lambda_bb3d4cd15dd96a67c92fd2ef994c367e___::_lambda_call__lambda_bb3d4cd15dd96a67c92fd2ef994c367e___ @ 0x1801CB794 (wil--details--lambda_call__lambda_bb3d4cd15dd96a67c92fd2ef994c367e___--_lambda_call__lambda_bb3d.c)
 *     ?DropWorker@DragViewEventSource@@AEAAJPEAUIDragDropArgsPriv@@_N@Z @ 0x1801CC5D4 (-DropWorker@DragViewEventSource@@AEAAJPEAUIDragDropArgsPriv@@_N@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18006FB38 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008E8E4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall wil::details::lambda_call__lambda_bb3d4cd15dd96a67c92fd2ef994c367e___::reset(__int64 a1)
{
  int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  RTL_SRWLOCK *v4; // [rsp+40h] [rbp+8h] BYREF

  if ( *(_BYTE *)(a1 + 32) )
  {
    *(_BYTE *)(a1 + 32) = 0;
    wil::AcquireSRWLockExclusive(&v4, (RTL_SRWLOCK *)(*(_QWORD *)a1 + 80LL));
    v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64))(**(_QWORD **)(*(_QWORD *)a1 + 64LL) + 40LL))(
           *(_QWORD *)(*(_QWORD *)a1 + 64LL),
           *(_QWORD *)(a1 + 8),
           1LL,
           1LL);
    if ( v2 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x204,
        (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
        (const char *)(unsigned int)v2);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v4);
    (*(void (__fastcall **)(_QWORD, _QWORD))(***(_QWORD ***)(a1 + 16) + 48LL))(
      **(_QWORD **)(a1 + 16),
      **(unsigned int **)(a1 + 24));
  }
}
