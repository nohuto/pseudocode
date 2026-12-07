/*
 * XREFs of InitClipFormatExceptionList
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_
 */

int InitClipFormatExceptionList()
{
  _DWORD *v0; // rdi
  int result; // eax
  NTSTATUS v2; // eax
  WPP_TRACE_CONTROL_BLOCK *v3; // rcx
  char v4; // r15
  char v5; // bl
  __int64 v6; // rcx
  __int64 v7; // rcx
  int v8; // ebx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 UserSessionState; // rax
  __int64 v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  _DWORD *v17; // rsi
  ULONG i; // r14d
  int v19; // eax
  int v20; // ebx
  __int64 v21; // rax
  unsigned __int16 v22; // ax
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rcx
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF
  ULONG Length; // [rsp+C0h] [rbp+40h] BYREF
  HANDLE KeyHandle; // [rsp+C8h] [rbp+48h] BYREF

  Length = 0;
  KeyHandle = 0LL;
  v0 = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  DestinationString = 0LL;
  *(&ObjectAttributes.Attributes + 1) = 0;
  RtlInitUnicodeString(
    &DestinationString,
    L"\\Registry\\Machine\\Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System\\UIPI\\Clipboard\\ExceptionFormats");
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
  if ( result >= 0 )
  {
    v2 = ZwQueryKey(KeyHandle, KeyFullInformation, 0LL, 0, &Length);
    if ( v2 == STATUS_BUFFER_TOO_SMALL || v2 == STATUS_BUFFER_OVERFLOW )
    {
      v0 = (_DWORD *)Win32AllocPoolZInit(Length, 1650684757LL);
      if ( v0 )
      {
        if ( ZwQueryKey(KeyHandle, KeyFullInformation, v0, Length, &Length) >= 0 )
        {
          v8 = v0[8];
          if ( v8 )
          {
            *(_DWORD *)(W32GetUserSessionState(v7) + 23048) = v8;
            if ( *(_DWORD *)(W32GetUserSessionState(v9) + 23048) <= 0x1FFFu )
            {
              UserSessionState = W32GetUserSessionState(v10);
              v12 = Win32AllocPoolZInit(4LL * *(unsigned int *)(UserSessionState + 23048), 1650684757LL);
              *(_QWORD *)(W32GetUserSessionState(v13) + 23040) = v12;
              if ( *(_QWORD *)(W32GetUserSessionState(v14) + 23040) )
              {
                v15 = (unsigned int)v0[10];
                if ( (unsigned int)v15 < 0xFFFFFFF0 )
                {
                  v17 = (_DWORD *)Win32AllocPoolZInit(v15 + 16, 1650684757LL);
                  if ( v17 )
                  {
                    for ( i = 0; ; ++i )
                    {
                      if ( i >= *(_DWORD *)(W32GetUserSessionState(v16) + 23048) )
                      {
LABEL_30:
                        Win32FreePool(v17);
                        goto LABEL_11;
                      }
                      if ( ZwEnumerateValueKey(KeyHandle, i, KeyValuePartialInformation, v17, v0[10] + 16, &Length) < 0 )
                      {
                        goto LABEL_29;
                      }
                      v19 = v17[1];
                      if ( v19 == 4 )
                      {
                        break;
                      }
                      if ( v19 == 1 )
                      {
                        *((_WORD *)v17 + (unsigned int)v17[2] + 6) = 0;
                        v22 = UserAddAtomEx((__int64)(v17 + 3), 1LL, 2LL);
                        if ( !v22 )
                        {
LABEL_29:
                          *(_DWORD *)(W32GetUserSessionState(v16) + 23048) = i;
                          goto LABEL_30;
                        }
                        v20 = v22;
                        goto LABEL_27;
                      }
LABEL_28:
                      ;
                    }
                    v20 = v17[3];
LABEL_27:
                    v21 = W32GetUserSessionState(v16);
                    v16 = i;
                    *(_DWORD *)(*(_QWORD *)(v21 + 23040) + 4LL * i) = v20;
                    goto LABEL_28;
                  }
                }
              }
            }
          }
        }
      }
    }
    v3 = WPP_GLOBAL_Control;
    v4 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v5 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v23 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v4,
        v5,
        *(void **)(v23 + 56744),
        4u,
        3u,
        0xBu,
        &WPP_9d24cacf10e73a3f09ee210d105d7eb3_Traceguids);
    }
    if ( *(_QWORD *)(W32GetUserSessionState(v3) + 23040) )
    {
      v24 = W32GetUserSessionState(v6);
      Win32FreePool(*(void **)(v24 + 23040));
      *(_QWORD *)(W32GetUserSessionState(v25) + 23040) = 0LL;
    }
    *(_DWORD *)(W32GetUserSessionState(v6) + 23048) = 0;
LABEL_11:
    if ( v0 )
    {
      Win32FreePool(v0);
    }
    return ZwClose(KeyHandle);
  }
  return result;
}
