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

__int64 __fastcall DrvInitConsole(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // ebx
  __int64 v5; // rsi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  _DWORD *v9; // rdi
  unsigned int v10; // eax
  _DWORD *i; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rcx
  __int64 DxgkWin32kInterface; // rax
  int v19; // eax
  __int64 v20; // r8
  __int64 v21; // rax
  SIZE_T v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rax
  bool v25; // zf
  char *Driver; // rax
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // r9
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  ULONG ResultLength; // [rsp+90h] [rbp+20h] BYREF
  HANDLE KeyHandle; // [rsp+98h] [rbp+28h] BYREF

  KeyHandle = 0LL;
  v4 = 0;
  DestinationString = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  v5 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  if ( UserIsRemoteConnection(v7, v6) )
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
    v9 = PALLOCNOZ(ResultLength, 1886221383LL, v8);
    if ( v9 )
    {
      if ( ZwQueryValueKey(KeyHandle, &DestinationString, KeyValuePartialInformation, v9, ResultLength, &ResultLength) >= 0 )
      {
        v10 = v9[2];
        if ( v10 >= 0x12 )
        {
          for ( i = v9 + 3; i <= (_DWORD *)((char *)v9 + v10 - 6); i = (_DWORD *)((char *)i + 2) )
          {
            v12 = *(_QWORD *)i - 0x45005300410042LL;
            if ( *(_QWORD *)i == 0x45005300410042LL )
            {
              v12 = *((_QWORD *)i + 1) - 0x45004400490056LL;
              if ( *((_QWORD *)i + 1) == 0x45004400490056LL )
              {
                v12 = *((unsigned __int16 *)i + 8) - 79LL;
              }
            }
            if ( !v12 )
            {
              v4 = 1;
              break;
            }
          }
        }
      }
      GreDeleteFastMutex((char *)v9);
    }
  }
  ZwClose(KeyHandle);
  if ( !v4 )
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
  v17 = *(_QWORD *)(W32GetSessionState(v14, v13, v15, v16) + 88);
  *(_DWORD *)(v17 + 1060) = v4;
  DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v17);
  v19 = (*(__int64 (**)(void))(DxgkWin32kInterface + 80))();
  *(_DWORD *)(v5 + 1140) = v19;
  v21 = PALLOCMEM((unsigned int)(8 * v19), 1634492743LL, v20);
  v22 = *(unsigned int *)(v5 + 1140);
  *(_QWORD *)(v5 + 1144) = v21;
  v24 = PALLOCMEM(v22, 1634492743LL, v23);
  v25 = *(_QWORD *)(v5 + 1144) == 0LL;
  *(_QWORD *)(v5 + 1152) = v24;
  if ( v25 || !v24 )
  {
    return 3221225495LL;
  }
  Driver = (char *)ldevLoadDriver(L"CDD", 1, 1);
  if ( Driver )
  {
    ldevUnloadImage(Driver, v27, v28, v29);
  }
  DrvUpdateGraphicsDeviceList(1LL, v27, v28);
  return 0LL;
}
