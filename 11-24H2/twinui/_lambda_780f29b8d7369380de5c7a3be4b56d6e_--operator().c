/*
 * XREFs of _lambda_780f29b8d7369380de5c7a3be4b56d6e_::operator() @ 0x180274574
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_780f29b8d7369380de5c7a3be4b56d6e___::Run @ 0x1802748F0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_780f29b8d7369380de5c7a3be4b56d6e___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_780f29b8d7369380de5c7a3be4b56d6e_::operator()(__int64 a1)
{
  __int64 result; // rax
  unsigned int i; // esi
  __int64 v4; // rdi
  int (__fastcall *v5)(__int64, _QWORD, GUID *, __int64 *); // rbx
  unsigned int v6; // [rsp+50h] [rbp+8h] BYREF
  __int64 v7; // [rsp+58h] [rbp+10h] BYREF

  v6 = 0;
  result = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 8) + 24LL))(*(_QWORD *)(a1 + 8), &v6);
  if ( (int)result >= 0 )
  {
    for ( i = 0; i < v6; ++i )
    {
      v7 = 0LL;
      v4 = *(_QWORD *)(a1 + 8);
      v5 = *(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v4 + 32LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
      if ( v5(v4, i, &GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270, &v7) >= 0 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 24LL))(v7, *(_QWORD *)a1);
      result = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
    }
  }
  return result;
}
