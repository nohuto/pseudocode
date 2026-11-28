/*
 * XREFs of Concurrency::cancellation_token::register_callback__Microsoft::Diagnostics::AsimovUploadWorkItem::Execute_::_3_::_lambda_2___ @ 0x18011E860
 * Callers:
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x180116DE8 (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 * Callees:
 *     ?_RegisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x18011F7F4 (-_RegisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegis.c)
 *     ??0_CancellationTokenRegistration@details@Concurrency@@QEAA@J@Z @ 0x18011F918 (--0_CancellationTokenRegistration@details@Concurrency@@QEAA@J@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x1801FF990 (_CxxThrowException_0.c)
 */

Concurrency::details::_CancellationTokenRegistration **__fastcall Concurrency::cancellation_token::register_callback__Microsoft::Diagnostics::AsimovUploadWorkItem::Execute_::_3_::_lambda_2___(
        Concurrency::details::_CancellationTokenState **a1,
        Concurrency::details::_CancellationTokenRegistration **a2,
        _QWORD *a3)
{
  Concurrency::details::_CancellationTokenRegistration *v6; // rbx
  int v7; // edx
  Concurrency::details::_CancellationTokenRegistration **result; // rax
  void **pExceptionObject; // [rsp+28h] [rbp-20h] BYREF
  __int128 v10; // [rsp+30h] [rbp-18h]

  if ( !*a1 )
  {
    pExceptionObject = &std::logic_error::`vftable';
    v10 = 0LL;
    throw (Concurrency::invalid_operation *)&pExceptionObject;
  }
  v6 = (Concurrency::details::_CancellationTokenRegistration *)operator new(0xC8uLL);
  Concurrency::details::_CancellationTokenRegistration::_CancellationTokenRegistration(v6, v7);
  *(_QWORD *)v6 = &off_180393C70;
  *((_QWORD *)v6 + 24) = *a3;
  Concurrency::details::_CancellationTokenState::_RegisterCallback(*a1, v6);
  result = a2;
  *a2 = v6;
  return result;
}
