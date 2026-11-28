/*
 * XREFs of ?GetMDMPolicy@CDefaultAssociationsProfileHandler@@AEAAJPEAPEAUHSTRING__@@@Z @ 0x1801B501C
 * Callers:
 *     ?ApplyDefaultsFromPolicyManager@CDefaultAssociationsProfileHandler@@AEAAJXZ @ 0x1805CADE8 (-ApplyDefaultsFromPolicyManager@CDefaultAssociationsProfileHandler@@AEAAJXZ.c)
 *     ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z @ 0x1805CC6C0 (-OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800C2660 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800E3AB8 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180116E30 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUPMPolicyRetrievedInfo@@P6AJPEAU1@@Z$1?PolicyManager_FreeGetPolicyData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801BF1B0 (--1-$unique_storage@U-$resource_policy@PEAUPMPolicyRetrievedInfo@@P6AJPEAU1@@Z$1-PolicyManager_F.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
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
  unsigned int v9; // r8d
  void *v10; // rbx
  HSTRING_HEADER *v11; // rax
  HRESULT v12; // eax
  HRESULT v13; // edi
  LPVOID pv[3]; // [rsp+20h] [rbp-60h] BYREF
  const WCHAR *v15; // [rsp+38h] [rbp-48h] BYREF
  HSTRING_HEADER v16; // [rsp+40h] [rbp-40h] BYREF
  __int64 v17; // [rsp+60h] [rbp-20h] BYREF
  _DWORD v18[2]; // [rsp+68h] [rbp-18h] BYREF
  __int64 v19; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v18[1] = 2;
  *a2 = 0LL;
  v19 = 0LL;
  v17 = 0LL;
  v3 = 1;
  v18[0] = 1;
  Policy = PolicyManager_GetPolicy(L"ApplicationDefaults", L"DefaultAssociationsConfiguration", v18, &v17);
  v5 = Policy;
  if ( Policy < 0 )
  {
    if ( Policy == -2147024769 )
    {
      if ( v17 )
        PolicyManager_FreeGetPolicyData();
      return 2147942527LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x239,
      (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\defaultassociations.cpp",
      (const char *)(unsigned int)Policy);
LABEL_15:
    wil::details::unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>(&v17);
    return v5;
  }
  v7 = v17;
  memset(pv, 0, sizeof(pv));
  if ( *(_DWORD *)(v17 + 8) == 2 )
  {
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           pv,
           *(_QWORD *)(v17 + 16),
           0xFFFFFFFFFFFFFFFFuLL);
    v5 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x23E,
        (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\defaultassociations.cpp",
        (const char *)(unsigned int)v8);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(pv);
      goto LABEL_15;
    }
    v10 = pv[0];
    if ( pv[0] )
      v3 = *(_WORD *)pv[0] == 0;
    if ( !v3 )
    {
      v15 = (const WCHAR *)pv[0];
      v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v16, &v15, v9);
      v12 = WindowsDuplicateString((HSTRING)v11[1].Reserved.Reserved1, a2);
      v13 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x241,
          (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\defaultassociations.cpp",
          (const char *)(unsigned int)v12);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(pv);
        v5 = v13;
        goto LABEL_15;
      }
    }
    if ( v10 )
      CoTaskMemFree(v10);
    v7 = v17;
  }
  if ( v7 )
    PolicyManager_FreeGetPolicyData();
  return 0LL;
}
