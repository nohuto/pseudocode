/*
 * XREFs of ?IsTsf3OverrideEnabledByMdm@Tsf3OverrideUtil@@YA?AW4PolicyStatus@1@PEBG@Z @ 0x180183698
 * Callers:
 *     ?IsTsf3OverrideEnabledBySettings@Tsf3OverrideUtil@@YA_NPEBG0@Z @ 0x180183730 (-IsTsf3OverrideEnabledBySettings@Tsf3OverrideUtil@@YA_NPEBG0@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUPMPolicyRetrievedInfo@@P6AJPEAU1@@Z$1?PolicyManager_FreeGetPolicyData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800C2CD8 (--1-$unique_storage@U-$resource_policy@PEAUPMPolicyRetrievedInfo@@P6AJPEAU1@@Z$1-PolicyManager_F.c)
 *     ?IsWindowsVersionOrGreaterEx@@YA_NGGGG@Z @ 0x180183AD4 (-IsWindowsVersionOrGreaterEx@@YA_NGGGG@Z.c)
 */

__int64 __fastcall Tsf3OverrideUtil::IsTsf3OverrideEnabledByMdm(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        unsigned __int16 a4)
{
  unsigned int v5; // ebx
  unsigned int v7; // edi
  _DWORD v8[2]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v9; // [rsp+28h] [rbp-10h]
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF

  v5 = 0;
  if ( !IsWindowsVersionOrGreaterEx(a1, a2, a3, a4) )
    return 0LL;
  v7 = 2;
  v9 = 0LL;
  v8[1] = 2;
  v8[0] = 1;
  v10 = 0LL;
  if ( (int)PolicyManager_GetPolicy(L"TextInput", a1, v8, &v10) < 0 )
    goto LABEL_6;
  if ( *(_DWORD *)(v10 + 16) != 1 )
  {
    LOBYTE(v5) = *(_DWORD *)(v10 + 16) == 2;
LABEL_6:
    v7 = v5;
  }
  wil::details::unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>(&v10);
  return v7;
}
