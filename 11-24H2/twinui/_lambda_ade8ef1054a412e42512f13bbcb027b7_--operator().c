/*
 * XREFs of _lambda_ade8ef1054a412e42512f13bbcb027b7_::operator() @ 0x1801BBDDC
 * Callers:
 *     IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount____lambda_ade8ef1054a412e42512f13bbcb027b7__&_ @ 0x1801B9AC4 (IterateOverIterator_XWinRT--InterfaceLifetimeTraits_Windows--ApplicationModel--Cont_ea_1801B9AC4.c)
 * Callees:
 *     _wcsicmp @ 0x180111EA0 (_wcsicmp.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall lambda_ade8ef1054a412e42512f13bbcb027b7_::operator()(__int64 a1, __int64 a2, HSTRING a3)
{
  __int64 (__fastcall *v5)(__int64, HSTRING *); // rbx
  int v6; // ebx
  const wchar_t *StringRawBuffer; // rax
  HSTRING string; // [rsp+40h] [rbp+18h] BYREF

  string = a3;
  v5 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)a2 + 64LL);
  WindowsDeleteString(0LL);
  string = 0LL;
  v6 = v5(a2, &string);
  if ( v6 >= 0 )
  {
    StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(string, 0LL);
    if ( !wcsicmp(*(const wchar_t **)a1, StringRawBuffer) )
      v6 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 8) + 104LL))(*(_QWORD *)(a1 + 8), a2);
  }
  WindowsDeleteString(string);
  return (unsigned int)v6;
}
