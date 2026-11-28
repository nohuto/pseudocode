/*
 * XREFs of _lambda_750f124b604ae55fb2cffcbccc93b8a4_::operator() @ 0x18005B058
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_750f124b604ae55fb2cffcbccc93b8a4___::Run @ 0x1800D7270 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_750f124b604ae55fb2cffcbccc93b8a4___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_750f124b604ae55fb2cffcbccc93b8a4_::operator()(__int64 a1)
{
  __int64 result; // rax
  unsigned int i; // esi
  __int64 v4; // rdi
  __int64 (__fastcall *v5)(__int64, _QWORD, GUID *, __int64 *); // rbx
  __int64 v6; // rcx
  unsigned int v7; // [rsp+50h] [rbp+8h] BYREF
  __int64 v8; // [rsp+58h] [rbp+10h] BYREF

  v7 = 0;
  result = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 8) + 24LL))(*(_QWORD *)(a1 + 8), &v7);
  if ( (int)result >= 0 )
  {
    for ( i = 0; i < v7; ++i )
    {
      v8 = 0LL;
      v4 = *(_QWORD *)(a1 + 8);
      v5 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v4 + 32LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
      result = v5(v4, i, &GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270, &v8);
      if ( (int)result >= 0 )
        result = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v8 + 32LL))(
                   v8,
                   *(_QWORD *)a1,
                   *(unsigned int *)(a1 + 16));
      v6 = v8;
      if ( v8 )
      {
        v8 = 0LL;
        result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
    }
  }
  return result;
}
