/*
 * XREFs of ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z @ 0x140009AFC
 * Callers:
 *     ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x140008D90 (-Acquire@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 *     ?GetShared@?$ProcessLocalStorage@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAAPEAUProcessLocalData@23@XZ @ 0x14000DDDC (-GetShared@-$ProcessLocalStorage@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAAPEAUPr.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x140009904 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$integ.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x140009DF8 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z @ 0x140009E30 (-GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x14000ABB8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1400628DC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x140065C90 (__security_check_cookie.c)
 */

__int64 __fastcall wil::details_abi::SemaphoreValue::TryGetValueInternal(
        char *a1,
        __int64 a2,
        unsigned __int64 *a3,
        bool *a4)
{
  unsigned int LastError; // esi
  __int64 v5; // r9
  WCHAR *v6; // rdx
  signed __int64 v7; // rcx
  WCHAR v9; // ax
  WCHAR *v10; // rax
  __int64 v11; // rdx
  WCHAR *v12; // rax
  __int64 v13; // r15
  __int64 v14; // r8
  WCHAR *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rax
  char *v18; // r8
  WCHAR v19; // r9
  WCHAR *v20; // rax
  wil::details *v21; // rax
  wil::details *v22; // rdi
  int ValueFromSemaphore; // eax
  unsigned int v24; // r14d
  __int64 v25; // rdx
  WCHAR *v26; // rax
  __int64 v27; // r8
  WCHAR *v28; // rdx
  __int64 v29; // rbx
  char *v30; // rcx
  WCHAR v31; // ax
  WCHAR *v32; // rax
  wil::details *v33; // rax
  const char *v34; // r9
  wil::details *v35; // rbx
  int v36; // eax
  void *v37; // rdx
  void *v38; // rdx
  void *v39; // rdx
  void *v41; // rdx
  const char *v42; // r9
  void *v43; // rdx
  int v44; // [rsp+20h] [rbp-E0h] BYREF
  int v45; // [rsp+24h] [rbp-DCh] BYREF
  wil::details *v46; // [rsp+28h] [rbp-D8h] BYREF
  wil::details *v47; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR Name[264]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+188h]

  LastError = 0;
  *a3 = 0LL;
  v5 = 260LL;
  v6 = Name;
  v7 = a1 - (char *)Name;
  do
  {
    if ( v5 == -2147483386 )
      break;
    v9 = *(WCHAR *)((char *)v6 + v7);
    if ( !v9 )
      break;
    *v6++ = v9;
    --v5;
  }
  while ( v5 );
  v10 = v6 - 1;
  if ( v5 )
    v10 = v6;
  v11 = 260LL;
  *v10 = 0;
  v12 = Name;
  do
  {
    if ( !*v12 )
      break;
    ++v12;
    --v11;
  }
  while ( v11 );
  v13 = 2147483646LL;
  v14 = (260 - v11) & -(__int64)(v11 != 0);
  if ( v11 )
  {
    v15 = &Name[v14];
    v16 = 260 - v14;
    if ( v14 != 260 )
    {
      v17 = 2147483646LL;
      v18 = (char *)((char *)L"_p0" - (char *)v15);
      do
      {
        if ( !v17 )
          break;
        v19 = *(WCHAR *)((char *)v15 + (_QWORD)v18);
        if ( !v19 )
          break;
        *v15 = v19;
        --v17;
        ++v15;
        --v16;
      }
      while ( v16 );
    }
    v20 = v15 - 1;
    if ( v16 )
      v20 = v15;
    *v20 = 0;
  }
  v21 = (wil::details *)OpenSemaphoreW(0x1F0003u, 0, Name);
  v47 = v21;
  v22 = v21;
  if ( v21 )
  {
    v45 = 0;
    v44 = 0;
    ValueFromSemaphore = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v21, &v45);
    v24 = ValueFromSemaphore;
    if ( ValueFromSemaphore < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD3,
        (unsigned int)"wil",
        (const char *)(unsigned int)ValueFromSemaphore,
        v44);
LABEL_36:
      wil::details::CloseHandle(v22, v39);
      return v24;
    }
    v25 = 260LL;
    v26 = Name;
    do
    {
      if ( !*v26 )
        break;
      ++v26;
      --v25;
    }
    while ( v25 );
    v27 = (260 - v25) & -(__int64)(v25 != 0);
    if ( v25 )
    {
      v28 = &Name[v27];
      v29 = 260 - v27;
      if ( 260 != v27 )
      {
        v30 = (char *)((char *)L"h" - (char *)v28);
        do
        {
          if ( !v13 )
            break;
          v31 = *(WCHAR *)((char *)v28 + (_QWORD)v30);
          if ( !v31 )
            break;
          *v28 = v31;
          --v13;
          ++v28;
          --v29;
        }
        while ( v29 );
      }
      v32 = v28 - 1;
      if ( v29 )
        v32 = v28;
      *v32 = 0;
    }
    v33 = (wil::details *)OpenSemaphoreW(0x1F0003u, 0, Name);
    v46 = v33;
    v35 = v33;
    if ( v33 )
    {
      v36 = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v33, &v44);
      v24 = v36;
      if ( v36 >= 0 )
      {
        wil::details::CloseHandle(v35, v37);
        v24 = 0;
        *a3 = v45 | (unsigned __int64)((__int64)v44 << 31);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xDB,
          (unsigned int)"wil",
          (const char *)(unsigned int)v36,
          v44);
        wil::details::CloseHandle(v35, v38);
      }
      goto LABEL_36;
    }
    LastError = wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xD9, (unsigned int)"wil", v34);
    __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
      &v46,
      v43);
  }
  else if ( GetLastError() != 2 )
  {
    return wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xCD, (unsigned int)"wil", v42);
  }
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
    &v47,
    v41);
  return LastError;
}
