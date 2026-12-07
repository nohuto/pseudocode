/*
 * XREFs of ?SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z
 * Callers:
 *     UserAssocSet
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_SetUserChoice@@YAJPEBG0PEAUHKEY__@@@Z
 *     ?_SetUserChoiceAndHash@@YAJPEBG0W4ASSOC_MAKE_DEFAULT_FLAGS@@PEAUHKEY__@@0@Z
 *     ?ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z
 *     ?HasProtectedUserChoice@@YA_NXZ
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsFileExt@@YAHPEBG@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CreatePerUserExtensionIdentifier
 *     CreatePerUserProtocolIdentifier
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SetUserAssoc(int a1, WCHAR *a2, WCHAR *a3, char a4)
{
  const unsigned __int16 *v8; // rdx
  HKEY v9; // rcx
  BOOL v10; // ebp
  HKEY v11; // r8
  int v12; // edi
  __int64 v13; // rdx
  HKEY *phkResult; // rax
  LPVOID v16; // rbx
  void (__fastcall *v17)(LPVOID, PVOID); // rdi
  HSTRING_HEADER *v18; // rax
  LPVOID ppv; // [rsp+30h] [rbp-58h] BYREF
  HKEY v20; // [rsp+38h] [rbp-50h] BYREF
  WCHAR *v21; // [rsp+40h] [rbp-48h] BYREF
  HSTRING_HEADER v22; // [rsp+48h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v21 = a2;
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
            v13,
            (__int64)"onecoreuap\\shell\\lib\\userchoiceutil\\lib\\userchoiceutil.cpp",
            (const char *)(unsigned int)v12);
          return (unsigned int)v12;
        }
      }
      else
      {
        v12 = _SetUserChoice(a2, (BYTE *)a3, v11);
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
  v20 = 0LL;
  phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&v20);
  if ( !RegOpenKeyExW(HKEY_CLASSES_ROOT, a2, 0, 0x20019u, phkResult) )
  {
    if ( v10 )
    {
      goto LABEL_19;
    }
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
        v16 = ppv;
        v17 = *(void (__fastcall **)(LPVOID, PVOID))(*(_QWORD *)ppv + 56LL);
        v18 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v22, (const WCHAR **)&v21);
        v17(v16, v18[1].Reserved.Reserved1);
      }
      Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&ppv);
    }
    goto LABEL_19;
  }
  if ( !v10 )
  {
    CreatePerUserProtocolIdentifier((char *)a2);
    goto LABEL_15;
  }
  CreatePerUserExtensionIdentifier((char *)a2);
LABEL_19:
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v20);
  return 0LL;
}
