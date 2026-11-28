/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_bbbbb5d5b078a56270974a97a72058bc_@@@details@wil@@QEAA@XZ @ 0x1802288E8
 * Callers:
 *     _FileExplorerTelemetry::CommandHandlerInvoke__::_1_::dtor$1 @ 0x180600141 (_FileExplorerTelemetry--CommandHandlerInvoke__--_1_--dtor$1.c)
 *     _FileExplorerTelemetry::ActionSourceWithShellItemAndDetails__::_1_::dtor$1 @ 0x18060580A (_FileExplorerTelemetry--ActionSourceWithShellItemAndDetails__--_1_--dtor$1.c)
 * Callees:
 *     ?Stop@?$ActivityBase@VFileExplorerPerf@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800DBC60 (-Stop@-$ActivityBase@VFileExplorerPerf@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 */

void __fastcall wil::details::ScopeExitFn<_lambda_bbbbb5d5b078a56270974a97a72058bc_>::~ScopeExitFn<_lambda_bbbbb5d5b078a56270974a97a72058bc_>(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    wil::ActivityBase<FileExplorerPerf,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(*(_QWORD *)a1);
  }
}
