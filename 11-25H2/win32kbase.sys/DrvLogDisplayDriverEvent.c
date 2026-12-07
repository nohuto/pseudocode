/*
 * XREFs of ?DrvLogDisplayDriverEvent@@YAXW4_DISP_DRIVER_LOG@@@Z
 * Callers:
 *     ?DrvCreateMDEV@@YAPEAU_MDEV@@PEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAXKPEAU1@KHHPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?DrvGetDeviceConfigurationInformation@@YAXPEAUtagGRAPHICS_DEVICE@@PEAXH@Z
 *     ?ldevLoadImageInternal@@YAPEAU_LDEV@@PEBGHPEAHHH@Z
 *     DrvBuildDevmodeList
 *     DrvGetDisplayDriverParameters
 * Callees:
 *     <none>
 */

void __fastcall DrvLogDisplayDriverEvent(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // ebx
  int v5; // ebx
  int v6; // ebx
  int v7; // ebx
  int v8; // ebx
  int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rbx
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp+7h] BYREF
  UNICODE_STRING v16; // [rsp+50h] [rbp+17h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp+27h] BYREF
  int Data; // [rsp+A8h] [rbp+6Fh] BYREF
  HANDLE KeyHandle; // [rsp+B0h] [rbp+77h] BYREF

  Data = 1;
  KeyHandle = 0LL;
  v4 = a1;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  v16 = 0LL;
  DestinationString = 0LL;
  if ( *(_DWORD *)(*(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88) + 2848LL) )
  {
    RtlInitUnicodeString(&DestinationString, &word_14027541C);
    v5 = v4 - 1;
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( v6 )
      {
        v7 = v6 - 1;
        if ( v7 )
        {
          v8 = v7 - 1;
          if ( v8 )
          {
            v9 = v8 - 1;
            if ( v9 )
            {
              if ( v9 != 1 )
              {
                return;
              }
              WdLogSingleEntry0(4LL);
              WdLogGlobalForLineNumber = 431;
            }
            else
            {
              WdLogSingleEntry0(4LL);
              WdLogGlobalForLineNumber = 449;
            }
          }
          else
          {
            WdLogSingleEntry0(4LL);
            WdLogGlobalForLineNumber = 455;
          }
        }
        else
        {
          RtlInitUnicodeString(&DestinationString, L"OldDisplayDriver");
          WdLogSingleEntry0(4LL);
          WdLogGlobalForLineNumber = 443;
        }
      }
      else
      {
        WdLogSingleEntry0(4LL);
        WdLogGlobalForLineNumber = 437;
      }
    }
    else
    {
      WdLogSingleEntry0(4LL);
      WdLogGlobalForLineNumber = 461;
    }
    if ( DestinationString.Length )
    {
      v14 = *(_QWORD *)(W32GetSessionState(v11, v10, v12, v13) + 88);
      RtlInitUnicodeString(
        &v16,
        L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers\\InvalidDisplay");
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &v16;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      ObjectAttributes.SecurityDescriptor = *(PVOID *)(v14 + 1736);
      ObjectAttributes.SecurityQualityOfService = 0LL;
      if ( ZwCreateKey(&KeyHandle, 0x2000000u, &ObjectAttributes, 0, 0LL, 1u, 0LL) >= 0 )
      {
        ZwSetValueKey(KeyHandle, &DestinationString, 0, 4u, &Data, 4u);
        ZwClose(KeyHandle);
      }
    }
  }
}
