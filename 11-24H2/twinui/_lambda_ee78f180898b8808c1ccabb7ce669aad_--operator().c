/*
 * XREFs of _lambda_ee78f180898b8808c1ccabb7ce669aad_::operator() @ 0x1800CFAF0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ee78f180898b8808c1ccabb7ce669aad___::Run @ 0x180177EA0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ee78f180898b8808c1ccabb7ce669aad___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall lambda_ee78f180898b8808c1ccabb7ce669aad_::operator()(__int64 a1)
{
  __int64 result; // rax
  unsigned int i; // esi
  __int64 v4; // rdi
  int (__fastcall *v5)(__int64, _QWORD, GUID *, __int64 *); // rbx
  unsigned int v6; // [rsp+50h] [rbp+8h] BYREF
  __int64 v7; // [rsp+58h] [rbp+10h] BYREF

  v6 = 0;
  result = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 16) + 24LL))(
             *(_QWORD *)(a1 + 16),
             &v6);
  if ( (int)result >= 0 )
  {
    for ( i = 0; i < v6; ++i )
    {
      v4 = *(_QWORD *)(a1 + 16);
      v7 = 0LL;
      v5 = *(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v4 + 32LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v7);
      if ( v5(v4, i, &GUID_91d1aa6a_3b5d_42d1_a056_683271cbd488, &v7) >= 0 )
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v7 + 24LL))(
          v7,
          *(_QWORD *)a1,
          *(unsigned int *)(a1 + 8));
      result = Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v7);
    }
  }
  return result;
}
