/*
 * XREFs of EtwpQueryPartitionRegistryInformation
 * Callers:
 *     EtwpContainerStateWnfCallback
 *     EtwpInitializeSiloState
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 *     RtlFreeAnsiString
 *     RtlInitUnicodeString
 *     RtlQueryRegistryValuesEx
 *     RtlUnicodeToUTF8N
 *     StringToGuidNoBrackets
 *     ZwClose
 *     ZwOpenKey
 */

__int64 __fastcall EtwpQueryPartitionRegistryInformation(
        GUID *a1,
        PVOID *a2,
        _WORD *a3,
        _DWORD *a4,
        _QWORD *a5,
        GUID *a6)
{
  int v10; // ebx
  ULONG v11; // ebx
  PVOID Pool2; // rax
  NTSTATUS v13; // eax
  _WORD v15[2]; // [rsp+30h] [rbp-D0h] BYREF
  ULONG UTF8StringActualByteCount; // [rsp+34h] [rbp-CCh] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-C8h] BYREF
  PCWCH UnicodeStringSource[2]; // [rsp+40h] [rbp-C0h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+50h] [rbp-B0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-A0h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-90h] BYREF
  int v22; // [rsp+A0h] [rbp-60h] BYREF
  _DWORD *v23; // [rsp+A8h] [rbp-58h]
  int v24; // [rsp+B0h] [rbp-50h] BYREF
  PCWCH *v25; // [rsp+B8h] [rbp-48h]
  int v26; // [rsp+C0h] [rbp-40h] BYREF
  UNICODE_STRING *p_UnicodeString; // [rsp+C8h] [rbp-38h]
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+E0h] [rbp-20h] BYREF
  __int64 (__fastcall *v29)(__int64, int, const WCHAR *, unsigned int, __int64, __int64); // [rsp+118h] [rbp+18h]
  const wchar_t *v30; // [rsp+128h] [rbp+28h]
  int *v31; // [rsp+130h] [rbp+30h]
  int v32; // [rsp+138h] [rbp+38h]
  _WORD *v33; // [rsp+140h] [rbp+40h]
  __int64 (__fastcall *v34)(__int64, int, const WCHAR *, unsigned int, __int64, __int64); // [rsp+150h] [rbp+50h]
  const wchar_t *v35; // [rsp+160h] [rbp+60h]
  int *v36; // [rsp+168h] [rbp+68h]
  int v37; // [rsp+170h] [rbp+70h]
  _WORD *v38; // [rsp+178h] [rbp+78h]

  KeyHandle = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  UTF8StringActualByteCount = 0;
  v15[0] = 0;
  DestinationString = 0LL;
  *a4 = 0;
  *(_OWORD *)UnicodeStringSource = 0LL;
  UnicodeString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control");
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v10 = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
  if ( v10 >= 0 )
  {
    memset_0(&QueryTable, 0, 0xE0uLL);
    v23 = a4;
    v32 = 1;
    QueryTable.QueryRoutine = (int (__fastcall *)(wchar_t *, unsigned int, void *, unsigned int, void *, void *))EtwpQueryRegistryCallback;
    QueryTable.EntryContext = &v22;
    v29 = EtwpQueryRegistryCallback;
    QueryTable.Name = L"ContainerType";
    v24 = 1;
    QueryTable.DefaultType = 4;
    v22 = 4;
    v31 = &v24;
    v30 = L"ContainerId";
    v33 = v15;
    v25 = UnicodeStringSource;
    v36 = &v26;
    v35 = L"ContainerCorrelationId";
    v38 = v15;
    v34 = EtwpQueryRegistryCallback;
    v37 = 1;
    v26 = 1;
    p_UnicodeString = &UnicodeString;
    v10 = RtlQueryRegistryValuesEx(0x40000000u, (PCWSTR)KeyHandle, &QueryTable, 0LL, 0LL);
    if ( v10 >= 0 )
    {
      *a5 = 0LL;
      if ( (unsigned int)StringToGuidNoBrackets((unsigned __int16 *)UnicodeStringSource, a1) )
      {
        *a1 = CPER_EMPTY_GUID;
      }
      if ( !RtlUnicodeToUTF8N(
              0LL,
              0,
              &UTF8StringActualByteCount,
              UnicodeStringSource[1],
              LOWORD(UnicodeStringSource[0])) )
      {
        v11 = UTF8StringActualByteCount;
        if ( UTF8StringActualByteCount < 0xFFFF )
        {
          Pool2 = ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, UTF8StringActualByteCount, 'awtE');
          *a2 = Pool2;
          if ( Pool2 )
          {
            v13 = RtlUnicodeToUTF8N(
                    (PCHAR)Pool2,
                    v11,
                    &UTF8StringActualByteCount,
                    UnicodeStringSource[1],
                    LOWORD(UnicodeStringSource[0]));
            if ( !v13 || v13 == STATUS_SOME_NOT_MAPPED )
            {
              *a3 = UTF8StringActualByteCount;
            }
            else
            {
              ExFreePoolWithTag(*a2, 'awtE');
              *a2 = 0LL;
            }
          }
        }
      }
      v10 = StringToGuidNoBrackets(&UnicodeString.Length, a6);
      if ( v10 )
      {
        v10 = 0;
        *a6 = CPER_EMPTY_GUID;
      }
    }
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  RtlFreeAnsiString((PUNICODE_STRING)UnicodeStringSource);
  RtlFreeAnsiString(&UnicodeString);
  return (unsigned int)v10;
}
