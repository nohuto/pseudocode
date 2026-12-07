/*
 * XREFs of ?SetupValidationForProcess@DXGVALIDATION@@QEAAXPEAVDXGPROCESS@@@Z
 * Callers:
 *     ?Initialize@DXGPROCESS@@QEAAJPEAX@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 */

void __fastcall DXGVALIDATION::SetupValidationForProcess(DXGVALIDATION *this, struct DXGPROCESS *a2)
{
  UNICODE_STRING *v3; // rax
  UNICODE_STRING *v4; // rbx
  wchar_t *v5; // rax
  CLIENT_ID ClientId; // [rsp+30h] [rbp-69h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-59h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+70h] [rbp-29h] BYREF
  __int64 v9; // [rsp+A8h] [rbp+Fh]
  int v10; // [rsp+B0h] [rbp+17h]
  __int64 v11; // [rsp+B8h] [rbp+1Fh]
  __int128 v12; // [rsp+C0h] [rbp+27h]
  __int128 v13; // [rsp+D0h] [rbp+37h]
  ULONG ProcessInformationLength; // [rsp+100h] [rbp+67h] BYREF
  HANDLE ProcessHandle; // [rsp+110h] [rbp+77h] BYREF

  if ( *(_DWORD *)this == 1 )
  {
    *(_QWORD *)&ObjectAttributes.Length = 48LL;
    ProcessHandle = 0LL;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.ObjectName = 0LL;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
    ClientId.UniqueThread = 0LL;
    ClientId.UniqueProcess = PsGetCurrentProcessId();
    if ( ZwOpenProcess(&ProcessHandle, 0x1000u, &ObjectAttributes, &ClientId) >= 0 )
    {
      ProcessInformationLength = 0;
      if ( ZwQueryInformationProcess(ProcessHandle, ProcessImageFileNameWin32, 0LL, 0, &ProcessInformationLength) == STATUS_INFO_LENGTH_MISMATCH
        && ProcessInformationLength > 0x10 )
      {
        v3 = (UNICODE_STRING *)operator new[](ProcessInformationLength, 0x4B677844u, POOL_FLAG_PAGED);
        v4 = v3;
        if ( v3 )
        {
          if ( ZwQueryInformationProcess(ProcessHandle, ProcessImageFileNameWin32, v3, ProcessInformationLength, 0LL) >= 0 )
          {
            v5 = wcsrchr(v4->Buffer, 0x5Cu);
            if ( v5 )
            {
              RtlInitUnicodeString(v4, v5 + 1);
            }
            QueryTable.Flags = 4;
            QueryTable.EntryContext = a2;
            QueryTable.QueryRoutine = (PRTL_QUERY_REGISTRY_ROUTINE)ProcessValidationQueryCallback;
            QueryTable.DefaultType = 0;
            QueryTable.Name = L"ProcessName";
            QueryTable.DefaultData = 0LL;
            QueryTable.DefaultLength = 0;
            v9 = 0LL;
            v10 = 0;
            v11 = 0LL;
            v12 = 0LL;
            v13 = 0LL;
            RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers\\Validation", &QueryTable, v4, 0LL);
          }
          DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v4);
        }
      }
      ZwClose(ProcessHandle);
    }
  }
}
