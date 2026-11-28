/*
 * XREFs of ?s_RegistryChangeCB@CRegistryChangeListener@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x18003FBF0
 * Callers:
 *     <none>
 * Callees:
 *     CoCreateInstance_0 @ 0x18005EAFD (CoCreateInstance_0.c)
 *     CoUninitialize_0 @ 0x18005EB87 (CoUninitialize_0.c)
 *     CoInitializeEx_0 @ 0x18005EC30 (CoInitializeEx_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CRegistryChangeListener::s_RegistryChangeCB(PTP_CALLBACK_INSTANCE a1, PVOID a2, PTP_WAIT a3)
{
  unsigned int v3; // ebx
  __int64 v4; // [rsp+40h] [rbp-18h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-10h] BYREF

  v3 = (unsigned int)a2;
  if ( CoInitializeEx_0(0LL, 6u) >= 0 )
  {
    ppv = 0LL;
    if ( CoCreateInstance_0(&CLSID_StdGlobalInterfaceTable, 0LL, 1u, &GUID_00000146_0000_0000_c000_000000000046, &ppv) >= 0 )
    {
      v4 = 0LL;
      if ( (*(int (__fastcall **)(LPVOID, _QWORD, GUID *, __int64 *))(*(_QWORD *)ppv + 40LL))(
             ppv,
             v3,
             &GUID_b722bccb_4e68_101b_a2bc_00aa00404770,
             &v4) >= 0 )
      {
        (*(void (__fastcall **)(__int64, __int64 *, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v4 + 32LL))(
          v4,
          &qword_1803AE370,
          0LL,
          0LL,
          0LL,
          0LL);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoUninitialize_0();
  }
}
