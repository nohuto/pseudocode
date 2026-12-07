/*
 * XREFs of shell::TaskScheduler::CSimpleRunnableTask__lambda_c511ed81a74a6dc0b9364a123803d618___::InternalResumeRT
 * Callers:
 *     <none>
 * Callees:
 *     ?_RetrieveAppCommands@SettingsController@@AEAAJXZ
 *     ?Release@CSafeElementProxy@@QEAAKXZ
 *     CSafeElementProxy::InvokeAsync__lambda_80c69f48724afa59190fadebbc055f5f___
 */

__int64 __fastcall shell::TaskScheduler::CSimpleRunnableTask__lambda_c511ed81a74a6dc0b9364a123803d618___::InternalResumeRT(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rcx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  SettingsController::_RetrieveAppCommands(*(SettingsController **)(a1 + 72), a2, a3);
  v4 = *(_QWORD *)(a1 + 72);
  if ( !*(_BYTE *)(v4 + 234) )
  {
    v6 = *(_QWORD *)(a1 + 72);
    CSafeElementProxy::InvokeAsync__lambda_80c69f48724afa59190fadebbc055f5f___(v4, &v6);
  }
  CSafeElementProxy::Release(*(CSafeElementProxy **)(a1 + 72));
  return 0LL;
}
