/*
 * XREFs of ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z
 * Callers:
 *     ?TryGetPointer@SemaphoreValue@details_abi@wil@@SAJPEBGPEAPEAX@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 */

__int64 __fastcall wil::details_abi::SemaphoreValue::TryGetValueInternal(
        char *a1,
        __int64 a2,
        unsigned __int64 *a3,
        bool *a4)
{
  unsigned int LastError; // ebx
  __int64 v6; // rdx
  wil::details *v7; // rax
  void *v8; // rdx
  const char *v9; // r9
  int ValueFromSemaphore; // eax
  __int64 v11; // rdx
  int v12; // edi
  wil::details *v13; // rax
  const char *v14; // r9
  void *v15; // rdx
  int v16; // eax
  void *v17; // rdx
  void *v18; // rdx
  int v20[2]; // [rsp+28h] [rbp-E0h] BYREF
  wil::details *v21; // [rsp+30h] [rbp-D8h] BYREF
  wil::details *v22; // [rsp+38h] [rbp-D0h] BYREF
  WCHAR Name[264]; // [rsp+48h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+270h] [rbp+168h]

  LastError = 0;
  *a3 = 0LL;
  StringCchCopyW((char *)Name, 260LL, a1);
  StringCchCatW(Name, v6, (char *)L"_p0");
  v7 = (wil::details *)OpenSemaphoreW(0x1F0003u, 0, Name);
  v22 = v7;
  if ( v7 )
  {
    v20[1] = 0;
    v20[0] = 0;
    ValueFromSemaphore = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v7, &v20[1]);
    v12 = ValueFromSemaphore;
    if ( ValueFromSemaphore >= 0 )
    {
      StringCchCatW(Name, v11, (char *)L"h");
      v13 = (wil::details *)OpenSemaphoreW(0x1F0003u, 0, Name);
      v21 = v13;
      if ( !v13 )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xD9, (__int64)"wil", v14);
        __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
          &v21,
          v15);
        goto LABEL_12;
      }
      v16 = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v13, v20);
      v12 = v16;
      if ( v16 >= 0 )
      {
        __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
          &v21,
          v17);
        v8 = (void *)(v20[1] | (unsigned __int64)((__int64)v20[0] << 31));
        *a3 = (unsigned __int64)v8;
        goto LABEL_12;
      }
      wil::details::in1diag3::Return_Hr(retaddr, 219LL, (__int64)"wil", (const char *)(unsigned int)v16);
      __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
        &v21,
        v18);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(retaddr, 211LL, (__int64)"wil", (const char *)(unsigned int)ValueFromSemaphore);
    }
    LastError = v12;
  }
  else if ( GetLastError() != 2 )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xCD, (__int64)"wil", v9);
  }
LABEL_12:
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
    &v22,
    v8);
  return LastError;
}
