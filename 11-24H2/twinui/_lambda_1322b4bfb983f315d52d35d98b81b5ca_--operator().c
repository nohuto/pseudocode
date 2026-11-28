/*
 * XREFs of _lambda_1322b4bfb983f315d52d35d98b81b5ca_::operator() @ 0x1801ACC98
 * Callers:
 *     IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactJobInfo____lambda_1322b4bfb983f315d52d35d98b81b5ca__&_ @ 0x1801AB65C (IterateOverIterator_XWinRT--InterfaceLifetimeTraits_Windows--ApplicationModel--Contacts--Contact.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall lambda_1322b4bfb983f315d52d35d98b81b5ca_::operator()(__int64 *a1, __int64 a2, _BYTE *a3)
{
  __int64 (__fastcall *v6)(__int64, HSTRING *); // rbx
  int v7; // esi
  HSTRING v8; // rdi
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, HSTRING *); // rbx
  int v11; // eax
  HSTRING v12; // rdi
  __int64 v13; // rbx
  HSTRING string; // [rsp+58h] [rbp+10h] BYREF
  HSTRING v16; // [rsp+68h] [rbp+20h] BYREF

  v6 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)a2 + 48LL);
  WindowsDeleteString(0LL);
  v16 = 0LL;
  v7 = v6(a2, &v16);
  if ( v7 >= 0 )
  {
    v8 = v16;
    if ( v16 )
    {
      v9 = *a1;
      v16 = 0LL;
      WindowsDeleteString(*(HSTRING *)(v9 + 48));
      *(_QWORD *)(v9 + 48) = v8;
      *a3 = 0;
    }
    else
    {
      v10 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)a2 + 64LL);
      WindowsDeleteString(0LL);
      string = 0LL;
      v11 = v10(a2, &string);
      v12 = string;
      v7 = v11;
      if ( v11 >= 0 && string )
      {
        v13 = *a1;
        string = 0LL;
        WindowsDeleteString(*(HSTRING *)(v13 + 48));
        *(_QWORD *)(v13 + 48) = v12;
        v12 = string;
        *a3 = 0;
      }
      WindowsDeleteString(v12);
    }
  }
  WindowsDeleteString(v16);
  return (unsigned int)v7;
}
