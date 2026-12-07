/*
 * XREFs of _lambda_4e067ccf797240fff305481779d6d478_::operator()
 * Callers:
 *     _lambda_4e067ccf797240fff305481779d6d478_::_lambda_invoker_cdecl_
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall lambda_4e067ccf797240fff305481779d6d478_::operator()(__int64 a1, __int64 a2)
{
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF

  v4 = a1;
  if ( CoInitializeEx(0LL, 0) >= 0 )
  {
    v4 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v4);
    if ( (int)CoreQueryWindowService(
                *(_QWORD *)a2,
                (__int64)&IID_IImmersiveAccountsSettings,
                (__int64)&GUID_82cfe484_6292_4c11_8260_b36817031c9b,
                (__int64)&v4) >= 0 )
    {
      if ( *(_DWORD *)(a2 + 16) == 1 )
      {
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD, GUID *))(*(_QWORD *)v4 + 96LL))(
          v4,
          *(unsigned int *)(a2 + 8),
          *(unsigned int *)(a2 + 12),
          &GUID_NULL);
      }
      else if ( *(_DWORD *)(a2 + 12) == 2 )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 112LL))(v4, *(unsigned int *)(a2 + 8));
      }
    }
    CoUninitialize();
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v4);
  }
  operator delete((void *)a2, (const struct std::nothrow_t *)0x18);
  return 0LL;
}
