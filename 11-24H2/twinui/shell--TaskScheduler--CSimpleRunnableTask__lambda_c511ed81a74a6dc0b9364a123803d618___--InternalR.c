/*
 * XREFs of shell::TaskScheduler::CSimpleRunnableTask__lambda_c511ed81a74a6dc0b9364a123803d618___::InternalResumeRT @ 0x1802E36B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x18025819C (-Release@CSafeElementProxy@@QEAAKXZ.c)
 *     CSafeElementProxy::InvokeAsync__lambda_80c69f48724afa59190fadebbc055f5f___ @ 0x1802E29B8 (CSafeElementProxy--InvokeAsync__lambda_80c69f48724afa59190fadebbc055f5f___.c)
 *     ?_RetrieveAppCommands@SettingsController@@AEAAJXZ @ 0x1802E4168 (-_RetrieveAppCommands@SettingsController@@AEAAJXZ.c)
 */

__int64 __fastcall shell::TaskScheduler::CSimpleRunnableTask__lambda_c511ed81a74a6dc0b9364a123803d618___::InternalResumeRT(
        __int64 a1)
{
  __int64 v2; // rcx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  SettingsController::_RetrieveAppCommands(*(SettingsController **)(a1 + 72));
  v2 = *(_QWORD *)(a1 + 72);
  if ( !*(_BYTE *)(v2 + 234) )
  {
    v4 = *(_QWORD *)(a1 + 72);
    CSafeElementProxy::InvokeAsync__lambda_80c69f48724afa59190fadebbc055f5f___(v2, &v4);
  }
  CSafeElementProxy::Release(*(CSafeElementProxy **)(a1 + 72));
  return 0LL;
}
