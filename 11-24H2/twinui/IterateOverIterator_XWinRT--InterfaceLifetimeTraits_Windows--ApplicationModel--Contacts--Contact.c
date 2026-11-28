/*
 * XREFs of IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactJobInfo____lambda_1322b4bfb983f315d52d35d98b81b5ca__&_ @ 0x1801AB65C
 * Callers:
 *     IterateOverVector_Windows::ApplicationModel::Contacts::ContactJobInfo__lambda_1322b4bfb983f315d52d35d98b81b5ca___ @ 0x1801AB718 (IterateOverVector_Windows--ApplicationModel--Contacts--ContactJobInfo__lambda_1322b4bfb983f315d5.c)
 * Callees:
 *     _lambda_1322b4bfb983f315d52d35d98b81b5ca_::operator() @ 0x1801ACC98 (_lambda_1322b4bfb983f315d52d35d98b81b5ca_--operator().c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactJobInfo____lambda_1322b4bfb983f315d52d35d98b81b5ca____(
        __int64 *a1,
        __int64 a2)
{
  __int64 v2; // rax
  int v5; // eax
  char v6; // si
  __int64 v7; // rax
  int v8; // ebx
  int v9; // eax
  char v11; // [rsp+50h] [rbp+30h] BYREF
  char v12; // [rsp+60h] [rbp+40h] BYREF
  __int64 v13; // [rsp+68h] [rbp+48h] BYREF

  v2 = *a1;
  v11 = 0;
  v5 = (*(__int64 (__fastcall **)(__int64 *, char *))(v2 + 56))(a1, &v11);
  v6 = 1;
  v12 = 1;
  while ( 1 )
  {
    v8 = v5;
    if ( v5 < 0 || !v11 || !v6 )
      break;
    v7 = *a1;
    v13 = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v7 + 48))(a1, &v13);
    if ( v8 >= 0 )
    {
      v9 = lambda_1322b4bfb983f315d52d35d98b81b5ca_::operator()(a2, v13, &v12);
      v6 = v12;
      v8 = v9;
    }
    if ( v13 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      v13 = 0LL;
    }
    if ( v8 < 0 )
      break;
    v5 = (*(__int64 (__fastcall **)(__int64 *, char *))(*a1 + 64))(a1, &v11);
  }
  return (unsigned int)v8;
}
