/*
 * XREFs of _anonymous_namespace_::GetTelephoneNumberUri @ 0x18012A8A4
 * Callers:
 *     _anonymous_namespace_::CastCallTelephone @ 0x180128C10 (_anonymous_namespace_--CastCallTelephone.c)
 *     _anonymous_namespace_::ShellExecuteCallTelephone @ 0x18012BA90 (_anonymous_namespace_--ShellExecuteCallTelephone.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18001DF40 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@W_ea_18001DF40.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E148 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  __int64 v12; // rax
  __int64 v14; // [rsp+20h] [rbp-20h] BYREF
  __int64 v15; // [rsp+28h] [rbp-18h]
  __int64 v16; // [rsp+30h] [rbp-10h]
  __int64 v17; // [rsp+60h] [rbp+20h] BYREF
  HSTRING string; // [rsp+68h] [rbp+28h] BYREF
  HSTRING v19; // [rsp+70h] [rbp+30h] BYREF

  *a2 = 0LL;
  v3 = *a1;
  v17 = 0LL;
  v5 = *v3;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
  v6 = v5(a1, &GUID_c2df14c7_30eb_41c6_b3bc_5b1694f9dab3, &v17);
  if ( v6 >= 0 )
  {
    v7 = v17;
    v8 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v17 + 48LL);
    WindowsDeleteString(0LL);
    v19 = 0LL;
    v6 = v8(v7, &v19);
    if ( v6 >= 0 )
    {
      v9 = v17;
      v10 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v17 + 56LL);
      WindowsDeleteString(0LL);
      string = 0LL;
      v6 = v10(v9, &string);
      if ( v6 >= 0 )
      {
        v14 = 0LL;
        v15 = 0LL;
        v16 = 0LL;
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
               (__int64)&v14,
               L"tel:%s",
               StringRawBuffer);
        if ( v6 >= 0 )
        {
          v12 = v14;
          v14 = 0LL;
          v16 = 0LL;
          v15 = 0LL;
          *a2 = v12;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
      }
      WindowsDeleteString(string);
    }
    WindowsDeleteString(v19);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
  return (unsigned int)v6;
}
