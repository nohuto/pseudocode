/*
 * XREFs of ?CitpParametersLoad@@YAXPEAU_CIT_PARAMETERS@@PEBG@Z
 * Callers:
 *     ?CitpInitialize@@YAJPEBG@Z
 *     ?CitpResetTracking@@YAJXZ
 * Callees:
 *     ?CitpIsInteractiveSession@@YAEXZ
 *     ?CitpLogFailureWorker@@YAXJPEBDI@Z
 *     ?CitpParameterGetInt32@@YAXPEAXPEBGPEAI@Z
 *     ?CitpParametersCompute@@YAXPEAU_CIT_PARAMETERS@@@Z
 */

void __fastcall CitpParametersLoad(struct _CIT_PARAMETERS *a1, PCWSTR SourceString)
{
  NTSTATUS v4; // eax
  const char *v5; // rdx
  unsigned int v6; // eax
  HANDLE v7; // rcx
  bool v8; // cf
  unsigned int v9; // eax
  HANDLE v10; // rcx
  unsigned int v11; // eax
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v14; // [rsp+90h] [rbp+30h] BYREF
  HANDLE KeyHandle; // [rsp+98h] [rbp+38h] BYREF

  KeyHandle = 0LL;
  if ( CitpIsInteractiveSession() )
  {
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, SourceString);
    *(&ObjectAttributes.Length + 1) = 0;
    memset(&ObjectAttributes.Attributes + 1, 0, 20);
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    v4 = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
    if ( v4 < 0 )
    {
      CitpLogFailureWorker((unsigned int)v4, v5);
    }
    else
    {
      CitpParameterGetInt32(KeyHandle, L"EntryCount", (unsigned int *)a1);
      if ( *(_DWORD *)a1 >= 4u )
      {
        if ( *(_DWORD *)a1 > 0x7FFFu )
        {
          *(_DWORD *)a1 = 0x7FFF;
        }
      }
      else
      {
        *(_DWORD *)a1 = 4;
      }
      v14 = 60;
      CitpParameterGetInt32(KeyHandle, L"UATO", &v14);
      v6 = v14;
      v7 = KeyHandle;
      v8 = v14 == 0;
      *((_DWORD *)a1 + 2) = 1;
      if ( v8 )
      {
        v6 = 1;
      }
      *((_DWORD *)a1 + 1) = 1000 * v6;
      CitpParameterGetInt32(v7, L"AggFlags", (unsigned int *)a1 + 2);
      v14 = 60;
      CitpParameterGetInt32(KeyHandle, L"AggPeriod", &v14);
      v9 = 1000 * v14;
      v10 = KeyHandle;
      v14 = 1;
      *((_DWORD *)a1 + 3) = v9;
      CitpParameterGetInt32(v10, L"AggBitPeriod", &v14);
      v11 = 1000 * v14;
      *((_DWORD *)a1 + 4) = 1000 * v14;
      if ( !v11 )
      {
        *((_DWORD *)a1 + 4) = 1;
      }
    }
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  CitpParametersCompute(a1);
}
