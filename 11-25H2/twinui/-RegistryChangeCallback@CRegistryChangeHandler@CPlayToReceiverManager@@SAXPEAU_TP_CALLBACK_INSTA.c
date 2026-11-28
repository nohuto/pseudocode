/*
 * XREFs of ?RegistryChangeCallback@CRegistryChangeHandler@CPlayToReceiverManager@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x1802C3420
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CPlayToReceiverManager::CRegistryChangeHandler::RegistryChangeCallback(
        PTP_CALLBACK_INSTANCE a1,
        _QWORD *a2,
        PTP_WAIT a3)
{
  __int64 v3; // rcx
  int v6; // eax
  __int64 v7; // rcx
  char v8; // bl
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF

  v3 = a2[2];
  v9 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v3 + 24LL))(
         v3,
         &GUID_eea98900_b370_4714_b7b1_d72ebf05c938,
         &v9);
  v7 = v9;
  if ( v6 >= 0 && v9 )
  {
    (*(void (**)(void))(*(_QWORD *)v9 + 48LL))();
    v7 = v9;
    v8 = 0;
  }
  else
  {
    v8 = 1;
  }
  if ( v7 )
  {
    v9 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  if ( v8 )
  {
    CloseThreadpoolWait(a3);
    (*(void (__fastcall **)(_QWORD *))(*a2 + 16LL))(a2);
  }
}
