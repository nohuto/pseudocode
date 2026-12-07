/*
 * XREFs of ?SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z
 * Callers:
 *     UserAssocSet
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_SetUserChoice@@YAJPEBG0PEAUHKEY__@@@Z
 *     ?_SetUserChoiceAndHash@@YAJPEBG0W4ASSOC_MAKE_DEFAULT_FLAGS@@PEAUHKEY__@@0@Z
 *     ?HasProtectedUserChoice@@YA_NXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CreatePerUserExtensionIdentifier
 *     CreatePerUserProtocolIdentifier
 */

__int64 __fastcall SetUserAssoc(__int64 a1, WCHAR *a2, WCHAR *a3)
{
  bool v5; // di
  HKEY v6; // r8
  int v7; // esi
  __int64 v8; // rdx
  HKEY *phkResult; // rax
  LPVOID v11; // rbx
  void (__fastcall *v12)(LPVOID, PVOID); // rdi
  HSTRING_HEADER *v13; // rax
  LPVOID ppv; // [rsp+30h] [rbp-40h] BYREF
  HKEY v15; // [rsp+38h] [rbp-38h] BYREF
  WCHAR *v16; // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER v17; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v16 = a2;
  v5 = a2 && *a2 == 46;
  if ( HasProtectedUserChoice() )
  {
    v7 = _SetUserChoiceAndHash(a2, a3, (int)v6);
    if ( v7 < 0 )
    {
      v8 = 644LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v8,
        (__int64)"onecoreuap\\shell\\lib\\userchoiceutil\\lib\\userchoiceutil.cpp",
        (const char *)(unsigned int)v7);
      return (unsigned int)v7;
    }
  }
  else
  {
    v7 = _SetUserChoice(a2, (BYTE *)a3, v6);
    if ( v7 < 0 )
    {
      v8 = 648LL;
      goto LABEL_8;
    }
  }
  v15 = 0LL;
  phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&v15);
  if ( !RegOpenKeyExW(HKEY_CLASSES_ROOT, a2, 0, 0x20019u, phkResult) )
  {
    if ( v5 )
    {
      goto LABEL_19;
    }
LABEL_16:
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
    if ( CoCreateInstance(
           &GUID_2b32ecc3_c3bb_4701_82bb_eb7fe370d999,
           0LL,
           1u,
           &GUID_515fed51_6f4d_45cb_845f_148f7765e829,
           &ppv) >= 0 )
    {
      v11 = ppv;
      v12 = *(void (__fastcall **)(LPVOID, PVOID))(*(_QWORD *)ppv + 56LL);
      v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v17, (const WCHAR **)&v16);
      v12(v11, v13[1].Reserved.Reserved1);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
    goto LABEL_19;
  }
  if ( !v5 )
  {
    CreatePerUserProtocolIdentifier(a2);
    goto LABEL_16;
  }
  CreatePerUserExtensionIdentifier(a2);
LABEL_19:
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v15);
  return 0LL;
}
