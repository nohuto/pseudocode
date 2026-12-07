/*
 * XREFs of ?s_RegistryChangeCB@CRegistryChangeListener@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CoCreateInstance_0
 *     CoInitializeEx_0
 *     CoUninitialize_0
 */

void __fastcall CRegistryChangeListener::s_RegistryChangeCB(
        PTP_CALLBACK_INSTANCE Instance,
        PVOID Context,
        PTP_WAIT Wait,
        TP_WAIT_RESULT WaitResult)
{
  unsigned int v4; // ebx
  __int64 v5; // [rsp+40h] [rbp-18h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-10h] BYREF

  v4 = (unsigned int)Context;
  if ( CoInitializeEx_0(0LL, 6u) >= 0 )
  {
    ppv = 0LL;
    if ( CoCreateInstance_0(&CLSID_StdGlobalInterfaceTable, 0LL, 1u, &GUID_00000146_0000_0000_c000_000000000046, &ppv) >= 0 )
    {
      v5 = 0LL;
      if ( (*(int (__fastcall **)(LPVOID, _QWORD, GUID *, __int64 *))(*(_QWORD *)ppv + 40LL))(
             ppv,
             v4,
             &GUID_b722bccb_4e68_101b_a2bc_00aa00404770,
             &v5) >= 0 )
      {
        (*(void (__fastcall **)(__int64, __int64 *, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v5 + 32LL))(
          v5,
          &qword_18041DFF0,
          0LL,
          0LL,
          0LL,
          0LL);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoUninitialize_0();
  }
}
