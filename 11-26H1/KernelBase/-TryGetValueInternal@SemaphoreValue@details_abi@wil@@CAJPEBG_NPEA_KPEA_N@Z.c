/*
 * XREFs of ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z @ 0x18007AB38
 * Callers:
 *     ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x180078EE0 (-Acquire@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 *     ?Acquire@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x1800A57C4 (-Acquire@-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18005461C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x180079AC0 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     OpenSemaphoreW @ 0x18007B030 (OpenSemaphoreW.c)
 *     BaseGetNamedObjectDirectory @ 0x18007B140 (BaseGetNamedObjectDirectory.c)
 *     ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z @ 0x1800C1F1C (-GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall wil::details_abi::SemaphoreValue::TryGetValueInternal(
        WCHAR *a1,
        __int64 a2,
        unsigned __int64 *a3,
        bool *a4)
{
  WCHAR *v4; // rax
  __int64 v5; // r14
  __int64 v6; // r9
  __int64 v7; // rdx
  bool v9; // zf
  WCHAR *v10; // rcx
  __int64 v11; // rdx
  WCHAR *v12; // rax
  const wchar_t *v13; // r9
  __int64 v14; // rcx
  WCHAR *v15; // r8
  WCHAR *v16; // rcx
  int NamedObjectDirectory; // eax
  const char *v18; // r9
  wil::details *v20; // rsi
  int ValueFromSemaphore; // eax
  unsigned int LastError; // ebx
  __int64 v23; // rax
  WCHAR *v24; // rcx
  int v25; // eax
  void *v26; // rdx
  int v27; // edi
  void *v28; // rdx
  const wchar_t *v29; // rcx
  WCHAR *v30; // r8
  WCHAR *v31; // rdx
  wil::details *v32; // rax
  const char *v33; // r9
  wil::details *v34; // rbx
  void *v35; // rdx
  void *v36; // rdx
  int v37; // [rsp+20h] [rbp-E0h] BYREF
  int v38[2]; // [rsp+28h] [rbp-D8h] BYREF
  HANDLE SemaphoreHandle; // [rsp+30h] [rbp-D0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+38h] [rbp-C8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+68h] [rbp-98h] BYREF
  WCHAR SourceString[264]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+1C8h]

  v4 = SourceString;
  v5 = 2147483646LL;
  *a3 = 0LL;
  v6 = 2147483646LL;
  v7 = 260LL;
  do
  {
    if ( !v6 )
      break;
    if ( !*a1 )
      break;
    *v4++ = *a1++;
    --v6;
    --v7;
  }
  while ( v7 );
  v9 = v7 == 0;
  v10 = v4 - 1;
  v11 = 260LL;
  if ( !v9 )
    v10 = v4;
  v12 = SourceString;
  *v10 = 0;
  while ( *v12 )
  {
    ++v12;
    if ( !--v11 )
      goto LABEL_18;
  }
  v13 = L"_p0";
  v14 = 2147483646LL;
  v15 = &SourceString[260 - v11];
  do
  {
    if ( !v14 )
      break;
    if ( !*v13 )
      break;
    *v15++ = *v13++;
    --v14;
    --v11;
  }
  while ( v11 );
  v16 = v15 - 1;
  if ( v11 )
    v16 = v15;
  *v16 = 0;
LABEL_18:
  SemaphoreHandle = 0LL;
  *(_QWORD *)v38 = 0LL;
  memset(&ObjectAttributes, 0, 44);
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  NamedObjectDirectory = BaseGetNamedObjectDirectory(v38);
  if ( NamedObjectDirectory < 0 )
    goto LABEL_22;
  ObjectAttributes.RootDirectory = *(HANDLE *)v38;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 0;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( pfnAdjustObjectAttributesForPrivateNamespace )
    pfnAdjustObjectAttributesForPrivateNamespace(&ObjectAttributes);
  NamedObjectDirectory = NtOpenSemaphore(&SemaphoreHandle, 0x1F0003u, &ObjectAttributes);
  if ( NamedObjectDirectory < 0 )
  {
LABEL_22:
    BaseSetLastNTError(NamedObjectDirectory);
    goto LABEL_23;
  }
  v20 = (wil::details *)SemaphoreHandle;
  if ( !SemaphoreHandle )
  {
LABEL_23:
    if ( NtCurrentTeb()->LastErrorValue != 2 )
      return wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xCD, (int)"wil", v18);
    return 0LL;
  }
  v38[0] = 0;
  v37 = 0;
  ValueFromSemaphore = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(SemaphoreHandle, v38);
  LastError = ValueFromSemaphore;
  if ( ValueFromSemaphore < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0xD3, (int)"wil", (const char *)(unsigned int)ValueFromSemaphore);
  }
  else
  {
    v23 = 260LL;
    v24 = SourceString;
    while ( *v24 )
    {
      ++v24;
      if ( !--v23 )
        goto LABEL_41;
    }
    v29 = L"h";
    v30 = &SourceString[260 - v23];
    do
    {
      if ( !v5 )
        break;
      if ( !*v29 )
        break;
      *v30++ = *v29++;
      --v5;
      --v23;
    }
    while ( v23 );
    v31 = v30 - 1;
    if ( v23 )
      v31 = v30;
    *v31 = 0;
LABEL_41:
    v32 = (wil::details *)OpenSemaphoreW(0x1F0003u, 0, SourceString);
    v34 = v32;
    if ( v32 )
    {
      v25 = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v32, &v37);
      v27 = v25;
      if ( v25 >= 0 )
      {
        wil::details::CloseHandle(v34, v26);
        v28 = (void *)(v38[0] | (unsigned __int64)((__int64)v37 << 31));
        *a3 = (unsigned __int64)v28;
        wil::details::CloseHandle(v20, v28);
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr(retaddr, (void *)0xDB, (int)"wil", (const char *)(unsigned int)v25);
      wil::details::CloseHandle(v34, v36);
      LastError = v27;
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xD9, (int)"wil", v33);
    }
  }
  wil::details::CloseHandle(v20, v35);
  return LastError;
}
