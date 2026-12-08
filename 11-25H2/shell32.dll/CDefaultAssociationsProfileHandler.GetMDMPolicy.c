/*
 * XREFs of ?GetMDMPolicy@CDefaultAssociationsProfileHandler@@AEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     ?ApplyDefaultsFromPolicyManager@CDefaultAssociationsProfileHandler@@AEAAJXZ
 *     ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAUPMPolicyRetrievedInfo@@P6AJPEAU1@@Z$1?PolicyManager_FreeGetPolicyData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall CDefaultAssociationsProfileHandler::GetMDMPolicy(
        CDefaultAssociationsProfileHandler *this,
        HSTRING *a2)
{
  bool v3; // di
  int Policy; // eax
  unsigned int v5; // ebx
  __int64 v7; // rcx
  int v8; // eax
  void *v9; // rbx
  HSTRING_HEADER *v10; // rax
  HRESULT v11; // eax
  HRESULT v12; // edi
  LPVOID pv[3]; // [rsp+20h] [rbp-60h] BYREF
  const WCHAR *v14; // [rsp+38h] [rbp-48h] BYREF
  HSTRING_HEADER v15; // [rsp+40h] [rbp-40h] BYREF
  __int64 v16; // [rsp+60h] [rbp-20h] BYREF
  _DWORD v17[2]; // [rsp+68h] [rbp-18h] BYREF
  __int64 v18; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v17[1] = 2;
  *a2 = 0LL;
  v18 = 0LL;
  v16 = 0LL;
  v3 = 1;
  v17[0] = 1;
  Policy = PolicyManager_GetPolicy(
             (__int64)L"ApplicationDefaults",
             (__int64)L"DefaultAssociationsConfiguration",
             (__int64)v17,
             (__int64)&v16);
  v5 = Policy;
  if ( Policy < 0 )
  {
    if ( Policy == -2147024769 )
    {
      if ( v16 )
      {
        PolicyManager_FreeGetPolicyData(v16);
      }
      return 2147942527LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      569LL,
      (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\defaultassociations.cpp",
      (const char *)(unsigned int)Policy);
LABEL_15:
    wil::details::unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>(&v16);
    return v5;
  }
  v7 = v16;
  memset(pv, 0, sizeof(pv));
  if ( *(_DWORD *)(v16 + 8) == 2 )
  {
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)pv,
           *(_QWORD *)(v16 + 16),
           0xFFFFFFFFFFFFFFFFuLL);
    v5 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        574LL,
        (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\defaultassociations.cpp",
        (const char *)(unsigned int)v8);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(pv);
      goto LABEL_15;
    }
    v9 = pv[0];
    if ( pv[0] )
    {
      v3 = *(_WORD *)pv[0] == 0;
    }
    if ( !v3 )
    {
      v14 = (const WCHAR *)pv[0];
      v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v15, &v14);
      v11 = WindowsDuplicateString((HSTRING)v10[1].Reserved.Reserved1, a2);
      v12 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          577LL,
          (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\defaultassociations.cpp",
          (const char *)(unsigned int)v11);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(pv);
        v5 = v12;
        goto LABEL_15;
      }
    }
    if ( v9 )
    {
      CoTaskMemFree(v9);
    }
    v7 = v16;
  }
  if ( v7 )
  {
    PolicyManager_FreeGetPolicyData(v7);
  }
  return 0LL;
}
