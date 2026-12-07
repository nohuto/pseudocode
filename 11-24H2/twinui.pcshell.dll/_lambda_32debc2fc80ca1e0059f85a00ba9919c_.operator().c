/*
 * XREFs of _lambda_32debc2fc80ca1e0059f85a00ba9919c_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_32debc2fc80ca1e0059f85a00ba9919c___::Run
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?s_Retrieve@GlobalInterfaceTable@@CAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_32debc2fc80ca1e0059f85a00ba9919c_::operator()(__int64 a1)
{
  unsigned __int64 i; // rbx
  unsigned int v3; // esi
  __int64 v4; // rcx
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF

  for ( i = 0LL; i < *(_QWORD *)(a1 + 16); ++i )
  {
    v5 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
    v3 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL) + 4 * i);
    v5 = 0LL;
    if ( (int)GlobalInterfaceTable::s_Retrieve() >= 0
      && ((int (__fastcall *)(struct IGlobalInterfaceTable *, _QWORD, GUID *, __int64 *))GlobalInterfaceTable::s_pGlobalInterfaceTable->lpVtbl->GetInterfaceFromGlobal)(
           GlobalInterfaceTable::s_pGlobalInterfaceTable,
           v3,
           &GUID_fc413902_2a24_4522_ad1f_2d27c0ffee84,
           &v5) >= 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, bool))(*(_QWORD *)v5 + 24LL))(v5, *(_QWORD *)a1, *(_BYTE *)(a1 + 8) != 0);
    }
    v4 = v5;
    if ( v5 )
    {
      v5 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
}
