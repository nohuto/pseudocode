/*
 * XREFs of ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z @ 0x180080648
 * Callers:
 *     ?Acquire@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x18007F480 (-Acquire@-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 *     ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x1800803EC (-Acquire@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180080180 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$integ.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x180080964 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z @ 0x180080994 (-GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180216DAC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall wil::details_abi::SemaphoreValue::TryGetValueInternal(
        char *a1,
        __int64 a2,
        unsigned __int64 *a3,
        bool *a4)
{
  __int64 v5; // r9
  WCHAR *v6; // rdx
  signed __int64 v7; // rcx
  WCHAR v8; // ax
  WCHAR *v9; // rax
  __int64 v10; // rdx
  WCHAR *v11; // rax
  __int64 v12; // r8
  __int64 v13; // r14
  wil::details *v14; // rax
  wil::details *v15; // rdi
  int ValueFromSemaphore; // eax
  unsigned int LastError; // ebx
  __int64 v18; // rdx
  WCHAR *v19; // rax
  __int64 v20; // r8
  wil::details *v21; // rax
  const char *v22; // r9
  wil::details *v23; // rbx
  void *v24; // rdx
  void *v26; // rdx
  const char *v27; // r9
  int v28; // eax
  void *v29; // rdx
  int v30; // esi
  void *v31; // rdx
  __int64 v32; // rdx
  WCHAR *v33; // rcx
  __int64 v34; // rax
  char *v35; // r8
  WCHAR v36; // r9
  WCHAR *v37; // rax
  __int64 v38; // rsi
  WCHAR *v39; // rdx
  char *v40; // rcx
  WCHAR v41; // ax
  WCHAR *v42; // rax
  void *v43; // rdx
  int v44; // [rsp+20h] [rbp-E0h] BYREF
  int v45; // [rsp+24h] [rbp-DCh] BYREF
  wil::details *v46; // [rsp+28h] [rbp-D8h] BYREF
  wil::details *v47; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR Name[264]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+188h]

  *a3 = 0LL;
  v5 = 260LL;
  v6 = Name;
  v7 = a1 - (char *)Name;
  do
  {
    if ( v5 == -2147483386 )
      break;
    v8 = *(WCHAR *)((char *)v6 + v7);
    if ( !v8 )
      break;
    *v6++ = v8;
    --v5;
  }
  while ( v5 );
  v9 = v6 - 1;
  if ( v5 )
    v9 = v6;
  *v9 = 0;
  v10 = 260LL;
  v11 = Name;
  do
  {
    if ( !*v11 )
      break;
    ++v11;
    --v10;
  }
  while ( v10 );
  v12 = (260 - v10) & -(__int64)(v10 != 0);
  v13 = 2147483646LL;
  if ( v10 )
  {
    v32 = 260 - v12;
    v33 = &Name[v12];
    if ( v12 != 260 )
    {
      v34 = 2147483646LL;
      v35 = (char *)((char *)L"_p0" - (char *)v33);
      do
      {
        if ( !v34 )
          break;
        v36 = *(WCHAR *)((char *)v33 + (_QWORD)v35);
        if ( !v36 )
          break;
        *v33++ = v36;
        --v34;
        --v32;
      }
      while ( v32 );
    }
    v37 = v33 - 1;
    if ( v32 )
      v37 = v33;
    *v37 = 0;
  }
  v14 = (wil::details *)OpenSemaphoreW(0x1F0003u, 0, Name);
  v15 = v14;
  v47 = v14;
  if ( !v14 )
  {
    if ( GetLastError() != 2 )
      return wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xCD, (unsigned int)"wil", v27);
    LastError = 0;
LABEL_43:
    __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
      &v47,
      v26);
    return LastError;
  }
  v45 = 0;
  v44 = 0;
  ValueFromSemaphore = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v14, &v45);
  LastError = ValueFromSemaphore;
  if ( ValueFromSemaphore < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0xD3, (int)"wil", (const char *)(unsigned int)ValueFromSemaphore);
    goto LABEL_43;
  }
  v18 = 260LL;
  v19 = Name;
  do
  {
    if ( !*v19 )
      break;
    ++v19;
    --v18;
  }
  while ( v18 );
  v20 = (260 - v18) & -(__int64)(v18 != 0);
  if ( v18 )
  {
    v38 = 260 - v20;
    v39 = &Name[v20];
    if ( 260 != v20 )
    {
      v40 = (char *)((char *)L"h" - (char *)v39);
      do
      {
        if ( !v13 )
          break;
        v41 = *(WCHAR *)((char *)v39 + (_QWORD)v40);
        if ( !v41 )
          break;
        *v39++ = v41;
        --v13;
        --v38;
      }
      while ( v38 );
    }
    v42 = v39 - 1;
    if ( v38 )
      v42 = v39;
    *v42 = 0;
  }
  v21 = (wil::details *)OpenSemaphoreW(0x1F0003u, 0, Name);
  v23 = v21;
  v46 = v21;
  if ( !v21 )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xD9, (unsigned int)"wil", v22);
    wil::details::CloseHandle(v15, v24);
    return LastError;
  }
  v28 = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v21, &v44);
  v30 = v28;
  if ( v28 < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0xDB, (int)"wil", (const char *)(unsigned int)v28);
    __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
      &v46,
      v43);
    LastError = v30;
    goto LABEL_43;
  }
  wil::details::CloseHandle(v23, v29);
  *a3 = ((__int64)v44 << 31) | v45;
  wil::details::CloseHandle(v15, v31);
  return 0LL;
}
