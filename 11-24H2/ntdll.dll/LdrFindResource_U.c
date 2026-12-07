/*
 * XREFs of LdrFindResource_U
 * Callers:
 *     <none>
 * Callees:
 *     LdrpSearchResourceSection_U
 *     LdrpTraceLoadMUIDll
 *     RtlGetCurrentServiceSessionId
 */

NTSTATUS LdrFindResource_U(
        PVOID DllHandle,
        PULONG_PTR ResourcePath,
        ULONG Count,
        PIMAGE_RESOURCE_DATA_ENTRY *ResourceDataEntry)
{
  _BYTE *v8; // rbx
  _DWORD *SharedData; // r10
  _BYTE *v10; // rdx
  unsigned __int8 *v11; // r15
  NTSTATUS v12; // eax
  NTSTATUS v13; // edi
  _DWORD *v14; // rax
  unsigned __int8 *v16; // rcx

  v8 = (_BYTE *)(&SharedUserData + 901);
  SharedData = NtCurrentPeb()->SharedData;
  if ( SharedData && *SharedData )
  {
    v10 = (char *)NtCurrentPeb()->SharedData + 555;
  }
  else
  {
    v10 = (_BYTE *)(&SharedUserData + 901);
  }
  v11 = (_BYTE *)(&SharedUserData + 900);
  if ( (*v10 & 1) != 0 )
  {
    if ( RtlGetCurrentServiceSessionId() )
    {
      v16 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
    }
    else
    {
      v16 = (_BYTE *)(&SharedUserData + 900);
    }
    LdrpTraceLoadMUIDll(L",.", *v16);
  }
  LdrpSearchResourceSection_U(DllHandle, (__int64)ResourcePath, Count, 0, (__int64)ResourceDataEntry);
  v13 = v12;
  v14 = NtCurrentPeb()->SharedData;
  if ( v14 && *v14 )
  {
    v8 = (char *)NtCurrentPeb()->SharedData + 555;
  }
  if ( (*v8 & 1) != 0 )
  {
    if ( RtlGetCurrentServiceSessionId() )
    {
      v11 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
    }
    LdrpTraceLoadMUIDll(L"*,", *v11);
  }
  return v13;
}
