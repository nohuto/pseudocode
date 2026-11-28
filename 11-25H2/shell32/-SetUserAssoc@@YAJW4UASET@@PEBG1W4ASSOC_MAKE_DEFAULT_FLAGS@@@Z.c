/*
 * XREFs of ?SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x180559028
 * Callers:
 *     UserAssocSet @ 0x18055B0B4 (UserAssocSet.c)
 * Callees:
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x180026AE0 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180089CB4 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180120D84 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180120DAC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?IsFileExt@@YAHPEBG@Z @ 0x18015D85C (-IsFileExt@@YAHPEBG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z @ 0x180556520 (-ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z.c)
 *     ?HasProtectedUserChoice@@YA_NXZ @ 0x180557984 (-HasProtectedUserChoice@@YA_NXZ.c)
 *     ?_SetUserChoice@@YAJPEBG0PEAUHKEY__@@@Z @ 0x180559938 (-_SetUserChoice@@YAJPEBG0PEAUHKEY__@@@Z.c)
 *     ?_SetUserChoiceAndHash@@YAJPEBG0W4ASSOC_MAKE_DEFAULT_FLAGS@@PEAUHKEY__@@0@Z @ 0x1805599BC (-_SetUserChoiceAndHash@@YAJPEBG0W4ASSOC_MAKE_DEFAULT_FLAGS@@PEAUHKEY__@@0@Z.c)
 *     CreatePerUserExtensionIdentifier @ 0x18055A6B8 (CreatePerUserExtensionIdentifier.c)
 *     CreatePerUserProtocolIdentifier @ 0x18055A7F0 (CreatePerUserProtocolIdentifier.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SetUserAssoc(int a1, WCHAR *a2, const unsigned __int16 *a3, unsigned int a4)
{
  const unsigned __int16 *v8; // rdx
  HKEY v9; // rcx
  BOOL v10; // ebp
  HKEY v11; // r8
  int v12; // edi
  __int64 v13; // rdx
  HKEY *phkResult; // rax
  unsigned int v16; // r8d
  LPVOID v17; // rbx
  void (__fastcall *v18)(LPVOID, PVOID); // rdi
  HSTRING_HEADER *v19; // rax
  LPVOID ppv; // [rsp+30h] [rbp-58h] BYREF
  HKEY v21; // [rsp+38h] [rbp-50h] BYREF
  WCHAR *v22; // [rsp+40h] [rbp-48h] BYREF
  HSTRING_HEADER v23; // [rsp+48h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v22 = a2;
  v10 = IsFileExt(a2);
  if ( a1 )
  {
    if ( a1 == 2 )
    {
      if ( HasProtectedUserChoice() )
      {
        v12 = _SetUserChoiceAndHash(a2, a3, a4);
        if ( v12 < 0 )
        {
          v13 = 644LL;
LABEL_6:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v13,
            (int)"onecoreuap\\shell\\lib\\userchoiceutil\\lib\\userchoiceutil.cpp",
            (const char *)(unsigned int)v12);
          return (unsigned int)v12;
        }
      }
      else
      {
        v12 = _SetUserChoice(a2, a3, v11);
        if ( v12 < 0 )
        {
          v13 = 648LL;
          goto LABEL_6;
        }
      }
    }
  }
  else
  {
    ClearUserChoice(v9, v8);
  }
  v21 = 0LL;
  phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&v21);
  if ( !RegOpenKeyExW(HKEY_CLASSES_ROOT, a2, 0, 0x20019u, phkResult) )
  {
    if ( v10 )
      goto LABEL_19;
LABEL_15:
    if ( a1 == 2 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&ppv);
      if ( CoCreateInstance(
             &GUID_2b32ecc3_c3bb_4701_82bb_eb7fe370d999,
             0LL,
             1u,
             &GUID_515fed51_6f4d_45cb_845f_148f7765e829,
             &ppv) >= 0 )
      {
        v17 = ppv;
        v18 = *(void (__fastcall **)(LPVOID, PVOID))(*(_QWORD *)ppv + 56LL);
        v19 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v23, (const WCHAR **)&v22, v16);
        v18(v17, v19[1].Reserved.Reserved1);
      }
      Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&ppv);
    }
    goto LABEL_19;
  }
  if ( !v10 )
  {
    CreatePerUserProtocolIdentifier(a2);
    goto LABEL_15;
  }
  CreatePerUserExtensionIdentifier(a2);
LABEL_19:
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v21);
  return 0LL;
}
