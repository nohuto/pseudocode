/*
 * XREFs of LdrpCodeAuthzInitialize
 * Callers:
 *     LdrpInitializeKernel32Functions
 * Callees:
 *     __security_check_cookie
 *     LdrGetProcedureAddressForCaller
 *     LdrLoadDll
 *     LdrUnloadDll
 *     memmove
 *     NtClose
 *     NtOpenKey
 *     NtQueryValueKey
 *     RtlAllocateHeap
 *     RtlFormatCurrentUserKeyPath
 *     RtlFreeHeap
 *     RtlImageNtHeaderEx
 *     RtlpSysVolFree
 *     wcslen
 *     ZwQueryKey
 */

__int64 LdrpCodeAuthzInitialize()
{
  unsigned int v0; // ebx
  int v1; // esi
  PVOID v2; // rdi
  int Length; // edi
  unsigned int v4; // r14d
  char *v5; // r15
  size_t v6; // rax
  unsigned int v7; // r14d
  char *v8; // r15
  NTSTATUS v9; // edi
  NTSTATUS v11; // edi
  NTSTATUS v12; // edi
  ULONG ResultLength; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-C8h] BYREF
  PVOID BaseAddress[2]; // [rsp+40h] [rbp-C0h] BYREF
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+50h] [rbp-B0h] BYREF
  PVOID DllHandle; // [rsp+58h] [rbp-A8h] BYREF
  PVOID ProcedureAddress; // [rsp+60h] [rbp-A0h] BYREF
  _UNICODE_STRING CurrentUserKeyPath; // [rsp+68h] [rbp-98h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-88h] BYREF
  __int128 KeyInformation; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v22; // [rsp+B8h] [rbp-48h]
  __int128 v23; // [rsp+C8h] [rbp-38h]
  _BYTE KeyValueInformation[4]; // [rsp+E0h] [rbp-20h] BYREF
  int v25; // [rsp+E4h] [rbp-1Ch]
  int v26; // [rsp+E8h] [rbp-18h]
  unsigned int v27; // [rsp+ECh] [rbp-14h]
  PVOID CallerAddress; // [rsp+168h] [rbp+68h]

  v0 = 0;
  v1 = 0;
  DllHandle = 0LL;
  ProcedureAddress = 0LL;
  OutHeaders = 0LL;
  if ( !LdrpIsSecureProcess )
  {
    RtlImageNtHeaderEx(3u, NtCurrentPeb()->ImageBaseAddress, 0LL, &OutHeaders);
    if ( (unsigned __int16)(OutHeaders->OptionalHeader.Subsystem - 2) <= 1u )
    {
      KeyHandle = 0LL;
      ResultLength = 0;
      if ( NtOpenKey(&KeyHandle, 3u, (POBJECT_ATTRIBUTES)&::ObjectAttributes) >= 0 )
      {
        v12 = NtQueryValueKey(
                KeyHandle,
                &stru_1801782A0,
                KeyValuePartialInformation,
                KeyValueInformation,
                0x50u,
                &ResultLength);
        NtClose(KeyHandle);
        if ( v12 >= 0 && v27 && v25 == 4 && v26 == 4 )
        {
          return v0;
        }
      }
      OutHeaders = 0LL;
      ResultLength = 0;
      KeyHandle = 0LL;
      KeyInformation = 0LL;
      v22 = 0LL;
      v23 = 0LL;
      if ( NtOpenKey((PHANDLE)&OutHeaders, KEY_READ, &stru_1801D17C8) >= 0 )
      {
        v11 = ZwQueryKey(OutHeaders, KeyFullInformation, &KeyInformation, 0x30u, &ResultLength);
        NtClose(OutHeaders);
        if ( (int)(v11 + 0x80000000) < 0 || v11 == STATUS_BUFFER_OVERFLOW )
        {
          if ( DWORD1(v22) )
          {
            v1 = 2;
          }
        }
      }
      if ( NtOpenKey(&KeyHandle, KEY_QUERY_VALUE, (POBJECT_ATTRIBUTES)&stru_180178230) >= 0 )
      {
        if ( NtQueryValueKey(
               KeyHandle,
               &ValueName,
               KeyValuePartialInformation,
               KeyValueInformation,
               0x50u,
               &ResultLength) >= 0
          && v25 == 4
          && v26 == 4
          && v27 > 1 )
        {
          v1 = 1;
        }
        NtClose(KeyHandle);
      }
      if ( v1 == 1
        || (CurrentUserKeyPath = 0LL,
            *(_OWORD *)BaseAddress = 0LL,
            memset(&ObjectAttributes, 0, 44),
            RtlFormatCurrentUserKeyPath(&CurrentUserKeyPath) < 0) )
      {
LABEL_7:
        if ( v1 )
        {
          if ( v1 == 2 )
          {
            LdrpSaferIsDllAllowedRoutine = __ROR8__(
                                             (unsigned __int64)LdrpCodeAuthzCheckDllAllowedSrpV2 ^ SharedUserData.Cookie,
                                             SharedUserData.Cookie & 0x3F);
            LdrpAdvapi32DllHandle = 0x180000000uLL;
          }
          else if ( LdrLoadDll(0LL, 0LL, &DllName, &DllHandle) < 0 )
          {
            return (unsigned int)-1073741515;
          }
          else
          {
            v2 = DllHandle;
            if ( LdrGetProcedureAddressForCaller(DllHandle, &ProcedureName, 0, &ProcedureAddress, 0, CallerAddress) >= 0
              && ProcedureAddress )
            {
              LdrpAdvapi32DllHandle = (__int64)v2;
              LdrpSaferIsDllAllowedRoutine = __ROR8__(
                                               (unsigned __int64)ProcedureAddress ^ SharedUserData.Cookie,
                                               SharedUserData.Cookie & 0x3F);
            }
            else
            {
              LdrUnloadDll(v2);
              return (unsigned int)-1073741511;
            }
          }
        }
        return v0;
      }
      Length = CurrentUserKeyPath.Length;
      if ( (unsigned int)CurrentUserKeyPath.Length + 120 > 0xFFFE
        || (WORD1(BaseAddress[0]) = CurrentUserKeyPath.Length + 120,
            (BaseAddress[1] = RtlAllocateHeap(
                                NtCurrentPeb()->ProcessHeap,
                                NtdllBaseTag + 1572864,
                                (unsigned __int16)(CurrentUserKeyPath.Length + 120))) == 0LL) )
      {
LABEL_31:
        if ( CurrentUserKeyPath.Buffer )
        {
          RtlpSysVolFree(CurrentUserKeyPath.Buffer);
        }
        goto LABEL_7;
      }
      v4 = CurrentUserKeyPath.Length;
      if ( CurrentUserKeyPath.Length )
      {
        if ( Length + (unsigned int)LOWORD(BaseAddress[0]) > WORD1(BaseAddress[0]) )
        {
LABEL_30:
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, BaseAddress[1]);
          goto LABEL_31;
        }
        v5 = (char *)BaseAddress[1] + 2 * ((unsigned __int64)LOWORD(BaseAddress[0]) >> 1);
        memmove(v5, CurrentUserKeyPath.Buffer, CurrentUserKeyPath.Length);
        LOWORD(BaseAddress[0]) += v4;
        if ( (unsigned int)LOWORD(BaseAddress[0]) + 1 < WORD1(BaseAddress[0]) )
        {
          *(_WORD *)&v5[2 * ((unsigned __int64)v4 >> 1)] = 0;
        }
      }
      v6 = wcslen(L"\\Software\\Policies\\Microsoft\\Windows\\Safer\\CodeIdentifiers");
      if ( v6 <= 0x7FFE )
      {
        v7 = (unsigned __int16)(2 * v6);
        if ( v7 + LOWORD(BaseAddress[0]) <= WORD1(BaseAddress[0]) )
        {
          v8 = (char *)BaseAddress[1] + 2 * ((unsigned __int64)LOWORD(BaseAddress[0]) >> 1);
          memmove(v8, L"\\Software\\Policies\\Microsoft\\Windows\\Safer\\CodeIdentifiers", (unsigned __int16)(2 * v6));
          LOWORD(BaseAddress[0]) += v7;
          if ( (unsigned int)LOWORD(BaseAddress[0]) + 1 < WORD1(BaseAddress[0]) )
          {
            *(_WORD *)&v8[2 * ((unsigned __int64)v7 >> 1)] = 0;
          }
          ObjectAttributes.Length = 48;
          ObjectAttributes.ObjectName = (PCUNICODE_STRING)BaseAddress;
          ObjectAttributes.RootDirectory = 0LL;
          ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          if ( NtOpenKey(&KeyHandle, KEY_QUERY_VALUE, &ObjectAttributes) >= 0 )
          {
            v9 = NtQueryValueKey(
                   KeyHandle,
                   &ValueName,
                   KeyValuePartialInformation,
                   KeyValueInformation,
                   0x50u,
                   &ResultLength);
            NtClose(KeyHandle);
            if ( v9 >= 0 && v25 == 4 && v26 == 4 && v27 > 1 )
            {
              v1 = 1;
            }
          }
        }
      }
      goto LABEL_30;
    }
  }
  return 0LL;
}
