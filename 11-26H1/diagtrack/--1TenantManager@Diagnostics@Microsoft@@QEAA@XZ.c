/*
 * XREFs of ??1TenantManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180302E70
 * Callers:
 *     ??_GTenantManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180242DFC (--_GTenantManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::TenantManager::~TenantManager(void **this)
{
  __int64 *v2; // rbx
  __int64 **v3; // rcx
  __int64 *i; // rax
  __int64 *j; // rcx

  v2 = *(__int64 **)*this;
  while ( !*((_BYTE *)v2 + 25) )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2[8] + 56LL))(v2[8]);
    v3 = (__int64 **)v2[2];
    if ( *((_BYTE *)v3 + 25) )
    {
      for ( i = (__int64 *)v2[1]; !*((_BYTE *)i + 25) && v2 == (__int64 *)i[2]; i = (__int64 *)i[1] )
        v2 = i;
      v2 = i;
    }
    else
    {
      v2 = (__int64 *)v2[2];
      for ( j = *v3; !*((_BYTE *)j + 25); j = (__int64 *)*j )
        v2 = j;
    }
  }
  std::_Tree<std::_Tmap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::Tenant>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::Tenant>>>,0>>::~_Tree<std::_Tmap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::Tenant>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::Tenant>>>,0>>(this);
}
