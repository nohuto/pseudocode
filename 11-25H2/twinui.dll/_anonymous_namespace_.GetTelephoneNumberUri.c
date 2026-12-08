/*
 * XREFs of _anonymous_namespace_::GetTelephoneNumberUri
 * Callers:
 *     _anonymous_namespace_::CastCallTelephone
 *     _anonymous_namespace_::ShellExecuteCallTelephone
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall anonymous_namespace_::GetTelephoneNumberUri(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        _QWORD *a2)
{
  __int64 (__fastcall **v3)(_QWORD, GUID *, __int64 *); // rax
  __int64 (__fastcall *v5)(_QWORD, GUID *, __int64 *); // rbx
  int v6; // ebx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, HSTRING *); // rdi
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, HSTRING *); // rdi
  PCWSTR StringRawBuffer; // rax
  PVOID Reserved1; // rax
  HSTRING_HEADER v14; // [rsp+20h] [rbp-20h] BYREF
  __int64 v15; // [rsp+60h] [rbp+20h] BYREF
  HSTRING string; // [rsp+68h] [rbp+28h] BYREF
  HSTRING v17; // [rsp+70h] [rbp+30h] BYREF

  *a2 = 0LL;
  v3 = *a1;
  v15 = 0LL;
  v5 = *v3;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
  v6 = v5(a1, &GUID_c2df14c7_30eb_41c6_b3bc_5b1694f9dab3, &v15);
  if ( v6 >= 0 )
  {
    v7 = v15;
    v8 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v15 + 48LL);
    WindowsDeleteString(0LL);
    v17 = 0LL;
    v6 = v8(v7, &v17);
    if ( v6 >= 0 )
    {
      v9 = v15;
      v10 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v15 + 56LL);
      WindowsDeleteString(0LL);
      string = 0LL;
      v6 = v10(v9, &string);
      if ( v6 >= 0 )
      {
        memset(&v14, 0, sizeof(v14));
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
               &v14,
               L"tel:%s",
               StringRawBuffer);
        if ( v6 >= 0 )
        {
          Reserved1 = v14.Reserved.Reserved1;
          memset(&v14, 0, sizeof(v14));
          *a2 = Reserved1;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
      }
      WindowsDeleteString(string);
    }
    WindowsDeleteString(v17);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
  return (unsigned int)v6;
}
