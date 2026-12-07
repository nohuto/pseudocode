/*
 * XREFs of _lambda_1b237cfa226cb7a358646b393456f6b8_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1b237cfa226cb7a358646b393456f6b8__&_::Run
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_017e4516d3db66192a06ba57bc482270_::operator()
 */

// Hidden C++ exception states: #wind=5
void __fastcall lambda_1b237cfa226cb7a358646b393456f6b8_::operator()(_QWORD *a1)
{
  __int64 v2; // rbx
  HRESULT v3; // edi
  HRESULT InterfaceAndReleaseStream; // r14d
  __int64 v5; // rbx
  void (__fastcall *v6)(unsigned int *, __int64 *); // rax
  LPVOID v7; // rcx
  LPVOID v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  IStream *v11; // rcx
  IStream *v12; // rcx
  LPVOID v13; // [rsp+50h] [rbp+30h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp+38h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  ppv = 0LL;
  v2 = *a1;
  if ( *a1 )
  {
    if ( *(_DWORD *)(v2 + 24) == 2 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 8LL))(*a1);
    }
    else
    {
      *a1 = 0LL;
    }
    ppv = 0LL;
    v3 = -2147024809;
    if ( *(_DWORD *)(v2 + 24) == 2 )
    {
      if ( *(_QWORD *)(v2 + 32) )
      {
        ppv = 0LL;
        v9 = *(_QWORD *)(v2 + 32);
        InterfaceAndReleaseStream = v9
                                  ? (*(__int64 (__fastcall **)(__int64, GUID *, LPVOID *))(*(_QWORD *)v9 + 24LL))(
                                      v9,
                                      &GUID_0d1b8579_c52e_4207_89b3_9726ce949410,
                                      &ppv)
                                  : 0;
      }
      else
      {
        ppv = 0LL;
        InterfaceAndReleaseStream = -2147024809;
      }
    }
    else
    {
      v11 = *(IStream **)(v2 + 16);
      *(_QWORD *)(v2 + 16) = 0LL;
      InterfaceAndReleaseStream = CoGetInterfaceAndReleaseStream(v11, &GUID_0d1b8579_c52e_4207_89b3_9726ce949410, &ppv);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    if ( InterfaceAndReleaseStream >= 0 )
    {
      v13 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
      v13 = 0LL;
      v5 = a1[1];
      if ( v5 )
      {
        if ( *(_DWORD *)(v5 + 24) == 2 )
        {
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v5 + 8LL))(a1[1]);
        }
        else
        {
          a1[1] = 0LL;
        }
        v13 = 0LL;
        if ( *(_DWORD *)(v5 + 24) == 2 )
        {
          if ( *(_QWORD *)(v5 + 32) )
          {
            v13 = 0LL;
            v10 = *(_QWORD *)(v5 + 32);
            v3 = v10
               ? (*(__int64 (__fastcall **)(__int64, GUID *, LPVOID *))(*(_QWORD *)v10 + 24LL))(
                   v10,
                   &GUID_537b455d_1240_433b_82af_10929138b8be,
                   &v13)
               : 0;
          }
          else
          {
            v13 = 0LL;
          }
        }
        else
        {
          v12 = *(IStream **)(v5 + 16);
          *(_QWORD *)(v5 + 16) = 0LL;
          v3 = CoGetInterfaceAndReleaseStream(v12, &GUID_537b455d_1240_433b_82af_10929138b8be, &v13);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
        if ( v3 >= 0 )
        {
          v6 = *(void (__fastcall **)(unsigned int *, __int64 *))(*(_QWORD *)ppv + 24LL);
          if ( v6 == lambda_017e4516d3db66192a06ba57bc482270_::operator() )
          {
            lambda_017e4516d3db66192a06ba57bc482270_::operator()((unsigned int *)ppv, (__int64 *)v13);
          }
          else
          {
            v6((unsigned int *)ppv, (__int64 *)v13);
          }
        }
      }
      v7 = v13;
      if ( v13 )
      {
        v13 = 0LL;
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v7 + 16LL))(v7);
      }
    }
  }
  v8 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v8 + 16LL))(v8);
  }
}
