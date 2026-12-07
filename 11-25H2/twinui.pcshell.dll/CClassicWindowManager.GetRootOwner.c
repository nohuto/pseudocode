/*
 * XREFs of ?GetRootOwner@CClassicWindowManager@@AEAA?AV?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@PEAUIClassicWindow@@@Z
 * Callers:
 *     ?EnumerateOwnershipTree@CClassicWindowManager@@UEAAJPEAUIClassicWindowExternal@@PEAKPEAPEAPEAUHWND__@@@Z
 * Callees:
 *     ?GetOwner@CClassicWindow@@UEBAAEBV?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall CClassicWindowManager::GetRootOwner(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 (*v4)(void); // rax
  __int64 *Owner; // rax
  __int64 v6; // rbx
  __int64 v7; // r14
  __int64 v9; // rcx
  __int64 *v10; // rax
  __int64 v11; // rdi

  *a2 = a3;
  if ( a3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
  }
  v4 = *(__int64 (**)(void))(*(_QWORD *)*a2 + 96LL);
  if ( (char *)v4 == (char *)CClassicWindow::GetOwner )
  {
    Owner = (__int64 *)CClassicWindow::GetOwner(*a2);
  }
  else
  {
    Owner = (__int64 *)v4();
  }
  v6 = *Owner;
  if ( *Owner )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(*Owner);
  }
  while ( 1 )
  {
    v7 = v6;
    if ( !v6 )
    {
      break;
    }
    if ( *a2 != v6 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
      v9 = *a2;
      *a2 = v6;
      if ( v9 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
    }
    v10 = (__int64 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 96LL))(v6);
    v11 = *v10;
    if ( v6 != *v10 )
    {
      if ( v11 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(*v10);
      }
      v6 = v11;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return a2;
}
