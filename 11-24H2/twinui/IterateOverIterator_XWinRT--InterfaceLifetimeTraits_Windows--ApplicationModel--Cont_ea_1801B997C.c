/*
 * XREFs of IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactEmail____lambda_0ee0a5633030466578d81c96c8a58201__&_ @ 0x1801B997C
 * Callers:
 *     IterateOverVector_Windows::ApplicationModel::Contacts::ContactAddress__lambda_feeee5cd9a64c101c11a9f0b977e5071___ @ 0x1801B9E80 (IterateOverVector_Windows--ApplicationModel--Contacts--ContactAddress__lambda_feeee5cd9a64c101c1.c)
 *     IterateOverVector_Windows::ApplicationModel::Contacts::ContactEmail__lambda_0ee0a5633030466578d81c96c8a58201___ @ 0x1801BA140 (IterateOverVector_Windows--ApplicationModel--Contacts--ContactEmail__lambda_0ee0a5633030466578d8.c)
 * Callees:
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ @ 0x1800C9194 (--1DuiPVLTrigger@DirectUI@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactEmail____lambda_0ee0a5633030466578d81c96c8a58201____(
        __int64 *a1,
        __int64 a2)
{
  __int64 v2; // rax
  int i; // eax
  __int64 v6; // rax
  int v7; // ebx
  char v9; // [rsp+30h] [rbp+8h] BYREF
  __int64 v10; // [rsp+40h] [rbp+18h] BYREF

  v2 = *a1;
  v9 = 0;
  for ( i = (*(__int64 (__fastcall **)(__int64 *, char *))(v2 + 56))(a1, &v9);
        ;
        i = (*(__int64 (__fastcall **)(__int64 *, char *))(*a1 + 64))(a1, &v9) )
  {
    v7 = i;
    if ( i < 0 || !v9 )
      break;
    v6 = *a1;
    v10 = 0LL;
    v7 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v6 + 48))(a1, &v10);
    if ( v7 >= 0 )
      v7 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a2 + 8) + 104LL))(*(_QWORD *)(a2 + 8), v10);
    DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v10);
    if ( v7 < 0 )
      break;
  }
  return (unsigned int)v7;
}
