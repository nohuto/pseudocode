/*
 * XREFs of ?AddKeys@CRegistryVerbArray@@QEAAIPEAUHKEY__@@PEBG@Z @ 0x180080D10
 * Callers:
 *     ?GetRegistryVerbs@CRegistryVerbArray@@QEAAJIPEAUIUnknown@@PEAUIAssociationElement@@PEAUHKEY__@@PEBG@Z @ 0x180080BC4 (-GetRegistryVerbs@CRegistryVerbArray@@QEAAJIPEAUIUnknown@@PEAUIAssociationElement@@PEAUHKEY__@@P.c)
 * Callees:
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x180081BE0 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     ?_AddOrderedKeys@CRegistryVerbArray@@AEAAXPEAUHKEY__@@0PEBG@Z @ 0x180081C8C (-_AddOrderedKeys@CRegistryVerbArray@@AEAAXPEAUHKEY__@@0PEBG@Z.c)
 *     ?AddStateRepoVerbs@CRegistryVerbArray@@AEAAJXZ @ 0x180104BB8 (-AddStateRepoVerbs@CRegistryVerbArray@@AEAAJXZ.c)
 *     ?_AddEnumKeys@CRegistryVerbArray@@AEAAXPEAUHKEY__@@0@Z @ 0x1801EB004 (-_AddEnumKeys@CRegistryVerbArray@@AEAAXPEAUHKEY__@@0@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CRegistryVerbArray::AddKeys(CRegistryVerbArray *this, HKEY a2, const unsigned __int16 *a3)
{
  _DWORD *v6; // rdi
  HKEY *phkResult; // rax
  LSTATUS v8; // ebp
  _DWORD *v9; // rbx
  unsigned int v10; // ebx
  HKEY hKey; // [rsp+30h] [rbp-28h] BYREF

  v6 = *(_DWORD **)this;
  if ( *(_QWORD *)this )
    LODWORD(v6) = *v6;
  hKey = 0LL;
  phkResult = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hKey);
  v8 = RegOpenKeyExW(a2, L"Shell", 0, 0x20019u, phkResult);
  if ( !v8 )
    CRegistryVerbArray::_AddOrderedKeys(this, hKey, a2, a3);
  if ( (*((_DWORD *)this + 9) & 0x8001) == 0 )
    CRegistryVerbArray::AddStateRepoVerbs(this);
  if ( !v8 )
    CRegistryVerbArray::_AddEnumKeys(this, hKey, a2);
  v9 = *(_DWORD **)this;
  if ( v9 )
    LODWORD(v9) = *v9;
  v10 = (_DWORD)v9 - (_DWORD)v6;
  if ( hKey )
    RegCloseKey(hKey);
  return v10;
}
