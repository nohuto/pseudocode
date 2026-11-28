/*
 * XREFs of _lambda_d028230cf2c9dd8d931e88c0d27d259a_::operator() @ 0x1800B011C
 * Callers:
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_d028230cf2c9dd8d931e88c0d27d259a___::InternalResumeRT @ 0x1800B0100 (shell--TaskScheduler--CSimpleRunnableTask__lambda_d028230cf2c9dd8d931e88c0d27d259a___--InternalR.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall lambda_d028230cf2c9dd8d931e88c0d27d259a_::operator()(__int64 a1)
{
  unsigned int i; // ebp
  __int64 v3; // rdi
  int (__fastcall *v4)(__int64, _QWORD, GUID *, __int64 *); // rbx
  __int64 v5; // rcx
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  for ( i = 0; i < *(_DWORD *)(a1 + 24); ++i )
  {
    v3 = *(_QWORD *)(a1 + 16);
    v6 = 0LL;
    v4 = *(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v3 + 32LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v6);
    if ( v4(v3, i, &GUID_1bf3dc4c_07a0_4f3f_87f8_5a625cd2e7ad, &v6) >= 0 && !*(_DWORD *)a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 24LL))(v6, *(_QWORD *)(a1 + 8));
    v5 = v6;
    if ( v6 )
    {
      v6 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
}
