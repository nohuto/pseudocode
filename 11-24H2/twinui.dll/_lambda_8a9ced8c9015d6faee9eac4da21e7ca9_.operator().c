/*
 * XREFs of _lambda_8a9ced8c9015d6faee9eac4da21e7ca9_::operator()
 * Callers:
 *     _lambda_8a9ced8c9015d6faee9eac4da21e7ca9_::_lambda_invoker_cdecl_
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall lambda_8a9ced8c9015d6faee9eac4da21e7ca9_::operator()(__int64 *a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rax
  __int64 *v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = a1;
  if ( CoInitializeEx(0LL, 0) >= 0 )
  {
    v6 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v6);
    if ( (int)CoreQueryWindowService(
                *(_QWORD *)a2,
                (__int64)&IID_IImmersiveAccountsSettings,
                (__int64)&GUID_82cfe484_6292_4c11_8260_b36817031c9b,
                (__int64)&v6) >= 0 )
    {
      v3 = *(unsigned int *)(a2 + 12);
      v4 = *v6;
      if ( *(_BYTE *)(a2 + 8) )
      {
        (*(void (__fastcall **)(__int64 *, __int64, GUID *))(v4 + 88))(v6, v3, &GUID_NULL);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, __int64, _QWORD, GUID *))(v4 + 96))(v6, v3, 0LL, &GUID_NULL);
      }
    }
    CoUninitialize();
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v6);
  }
  operator delete((void *)a2, (const struct std::nothrow_t *)0x10);
  return 0LL;
}
