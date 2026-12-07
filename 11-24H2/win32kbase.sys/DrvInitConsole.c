/*
 * XREFs of DrvInitConsole
 * Callers:
 *     InitVideo
 * Callees:
 *     _guard_dispatch_icall
 *     DrvUpdateGraphicsDeviceList
 *     GreDeleteFastMutex
 *     ldevLoadDriver
 *     ldevUnloadImage
 *     PALLOCMEM
 *     PALLOCNOZ
 *     UserIsRemoteConnection
 */

__int64 __fastcall DrvInitConsole(__int64 a1)
{
  int v1; // ebx
  __int64 v2; // rsi
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  _DWORD *v6; // rdi
  unsigned int v7; // eax
  _DWORD *i; // rdx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 DxgkWin32kInterface; // rax
  int v13; // eax
  __int64 v14; // r8
  __int64 v15; // rax
  SIZE_T v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rax
  bool v19; // zf
  char *Driver; // rax
  __int64 v21; // rdx
  __int64 v22; // r8
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  ULONG ResultLength; // [rsp+90h] [rbp+20h] BYREF
  HANDLE KeyHandle; // [rsp+98h] [rbp+28h] BYREF

  KeyHandle = 0LL;
  v1 = 0;
  DestinationString = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  v2 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  if ( UserIsRemoteConnection(v4, v3) )
  {
    goto LABEL_19;
  }
  RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control");
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) < 0 )
  {
    goto LABEL_19;
  }
  ResultLength = 0;
  RtlInitUnicodeString(&DestinationString, L"SystemStartOptions");
  if ( ZwQueryValueKey(KeyHandle, &DestinationString, KeyValuePartialInformation, 0LL, 0, &ResultLength) == STATUS_BUFFER_TOO_SMALL
    && ResultLength > 0x10 )
  {
    v6 = PALLOCNOZ(ResultLength, 1886221383LL, v5);
    if ( v6 )
    {
      if ( ZwQueryValueKey(KeyHandle, &DestinationString, KeyValuePartialInformation, v6, ResultLength, &ResultLength) >= 0 )
      {
        v7 = v6[2];
        if ( v7 >= 0x12 )
        {
          for ( i = v6 + 3; i <= (_DWORD *)((char *)v6 + v7 - 6); i = (_DWORD *)((char *)i + 2) )
          {
            v9 = *(_QWORD *)i - 0x45005300410042LL;
            if ( *(_QWORD *)i == 0x45005300410042LL )
            {
              v9 = *((_QWORD *)i + 1) - 0x45004400490056LL;
              if ( *((_QWORD *)i + 1) == 0x45004400490056LL )
              {
                v9 = *((unsigned __int16 *)i + 8) - 79LL;
              }
            }
            if ( !v9 )
            {
              v1 = 1;
              break;
            }
          }
        }
      }
      GreDeleteFastMutex((char *)v6);
    }
  }
  ZwClose(KeyHandle);
  if ( !v1 )
  {
LABEL_19:
    WdLogSingleEntry0(5LL);
    WdLogGlobalForLineNumber = 23990;
  }
  else
  {
    WdLogSingleEntry0(5LL);
    WdLogGlobalForLineNumber = 23985;
  }
  v11 = *(_QWORD *)(W32GetSessionState(v10) + 88);
  *(_DWORD *)(v11 + 1060) = v1;
  DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v11);
  v13 = (*(__int64 (**)(void))(DxgkWin32kInterface + 80))();
  *(_DWORD *)(v2 + 1140) = v13;
  v15 = PALLOCMEM((unsigned int)(8 * v13), 1634492743LL, v14);
  v16 = *(unsigned int *)(v2 + 1140);
  *(_QWORD *)(v2 + 1144) = v15;
  v18 = PALLOCMEM(v16, 1634492743LL, v17);
  v19 = *(_QWORD *)(v2 + 1144) == 0LL;
  *(_QWORD *)(v2 + 1152) = v18;
  if ( v19 || !v18 )
  {
    return 3221225495LL;
  }
  Driver = (char *)ldevLoadDriver(L"CDD", 1, 1);
  if ( Driver )
  {
    ldevUnloadImage(Driver);
  }
  DrvUpdateGraphicsDeviceList(1LL, v21, v22);
  return 0LL;
}
