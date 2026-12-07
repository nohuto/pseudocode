/*
 * XREFs of ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z
 * Callers:
 *     ?TryGetPointer@SemaphoreValue@details_abi@wil@@SAJPEBGPEAPEAX@Z
 * Callees:
 *     ?CloseHandle@details@wil@@YAXPEAX@Z
 *     ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     StringCopyWorkerW
 */

__int64 __fastcall wil::details_abi::SemaphoreValue::TryGetValueInternal(
        const unsigned __int16 *a1,
        __int64 a2,
        unsigned __int64 *a3,
        bool *a4)
{
  WCHAR *v4; // rax
  __int64 v5; // rdx
  unsigned __int64 *v6; // r14
  __int64 v7; // r10
  bool v8; // zf
  WCHAR *v9; // rcx
  size_t v10; // rdx
  WCHAR *v11; // rax
  wil::details *v12; // rax
  wil::details *v13; // rbx
  int ValueFromSemaphore; // eax
  __int64 v15; // rdx
  unsigned int LastError; // edi
  void *v17; // rdx
  wil::details *v18; // rax
  const char *v19; // r9
  wil::details *v20; // rdi
  int v21; // eax
  void *v22; // rdx
  int v23; // esi
  void *v24; // rdx
  void *v25; // rdx
  const char *v27; // r9
  size_t v28; // [rsp+20h] [rbp-E0h]
  int v29; // [rsp+30h] [rbp-D0h] BYREF
  int v30[3]; // [rsp+34h] [rbp-CCh] BYREF
  WCHAR Name[264]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+198h]

  v4 = Name;
  *a3 = 0LL;
  v5 = 260LL;
  v6 = a3;
  v7 = 2147483646LL;
  do
  {
    if ( !v7 )
    {
      break;
    }
    a3 = (unsigned __int64 *)*a1;
    if ( !(_WORD)a3 )
    {
      break;
    }
    *v4 = (unsigned __int16)a3;
    ++a1;
    ++v4;
    --v7;
    --v5;
  }
  while ( v5 );
  v8 = v5 == 0;
  v9 = v4 - 1;
  v10 = 260LL;
  if ( !v8 )
  {
    v9 = v4;
  }
  v11 = Name;
  *v9 = 0;
  while ( *v11 )
  {
    ++v11;
    if ( !--v10 )
    {
      goto LABEL_12;
    }
  }
  StringCopyWorkerW(&Name[260 - v10], v10, a3, L"_p0", v28);
LABEL_12:
  v12 = (wil::details *)OpenSemaphoreW(0x1F0003u, 0, Name);
  v13 = v12;
  if ( v12 )
  {
    v30[0] = 0;
    v29 = 0;
    ValueFromSemaphore = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v12, v30);
    LastError = ValueFromSemaphore;
    if ( ValueFromSemaphore < 0 )
    {
      wil::details::in1diag3::Return_Hr(retaddr, 211LL, (__int64)"wil", (const char *)(unsigned int)ValueFromSemaphore);
LABEL_20:
      wil::details::CloseHandle(v13, v17);
      return LastError;
    }
    StringCchCatW(Name, v15, (size_t *)L"h");
    v18 = (wil::details *)OpenSemaphoreW(0x1F0003u, 0, Name);
    v20 = v18;
    if ( !v18 )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xD9, (__int64)"wil", v19);
      goto LABEL_20;
    }
    v21 = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v18, &v29);
    v23 = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(retaddr, 219LL, (__int64)"wil", (const char *)(unsigned int)v21);
      wil::details::CloseHandle(v20, v24);
      LastError = v23;
      goto LABEL_20;
    }
    wil::details::CloseHandle(v20, v22);
    *v6 = v30[0] | (unsigned __int64)((__int64)v29 << 31);
    wil::details::CloseHandle(v13, v25);
    return 0LL;
  }
  if ( GetLastError() == 2 )
  {
    return 0LL;
  }
  return wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xCD, (__int64)"wil", v27);
}
