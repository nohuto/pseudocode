/*
 * XREFs of InitClipboardILDef
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void InitClipboardILDef()
{
  _DWORD *v0; // rbx
  __int64 v1; // rdi
  __int64 v2; // rdx
  NTSTATUS v3; // eax
  ULONG v4; // r14d
  ULONG i; // r15d
  unsigned __int64 v6; // r12
  unsigned int j; // esi
  char v8; // si
  char v9; // r14
  __int64 UserSessionState; // rax
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF
  ULONG Length; // [rsp+C0h] [rbp+40h] BYREF
  HANDLE KeyHandle; // [rsp+C8h] [rbp+48h] BYREF

  Length = 0;
  KeyHandle = 0LL;
  v0 = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  v1 = 0LL;
  *(&ObjectAttributes.Attributes + 1) = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(
    &DestinationString,
    L"\\Registry\\Machine\\Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System\\UIPI\\Clipboard\\IntegrityLevelDef");
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) >= 0 )
  {
    v3 = ZwQueryKey(KeyHandle, KeyFullInformation, 0LL, 0, &Length);
    if ( v3 == STATUS_BUFFER_OVERFLOW || v3 == STATUS_BUFFER_TOO_SMALL )
    {
      v0 = (_DWORD *)Win32AllocPoolZInit(Length, 1650684757LL);
      if ( v0 )
      {
        if ( ZwQueryKey(KeyHandle, KeyFullInformation, v0, Length, &Length) >= 0 && (unsigned int)(v0[8] - 1) <= 4 )
        {
          v4 = v0[9] + 16;
          if ( v0[9] < 0xFFFFFFF0 )
          {
            v1 = Win32AllocPoolZInit(v4, 1650684757LL);
            if ( v1 )
            {
              for ( i = 0; i < v0[8]; ++i )
              {
                if ( ZwEnumerateValueKey(KeyHandle, i, KeyValueBasicInformation, (PVOID)v1, v4, &Length) < 0 )
                {
                  goto LABEL_20;
                }
                if ( *(_DWORD *)(v1 + 4) == 1 )
                {
                  v6 = *(unsigned int *)(v1 + 8);
                  for ( j = 0; j < 5; ++j )
                  {
                    if ( !_wcsnicmp((const wchar_t *)*(&gaClipILDef + 4 * j), (const wchar_t *)(v1 + 12), v6 >> 1) )
                    {
                      *((_DWORD *)&gaClipILDef + 8 * j + 6) = 1;
                      break;
                    }
                  }
                }
              }
              dword_1403BFBE8 = 1;
              goto LABEL_29;
            }
          }
        }
      }
    }
  }
LABEL_20:
  v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v9 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v2);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v8,
      v9,
      *(void **)(UserSessionState + 56744),
      4u,
      3u,
      0xAu,
      &WPP_9d24cacf10e73a3f09ee210d105d7eb3_Traceguids);
  }
  dword_1403BFBA8 = 0;
  dword_1403BFB88 = 0;
  dword_1403BFB48 = 0;
  dword_1403BFBE8 = 1;
  dword_1403BFBC8 = 1;
  dword_1403BFB68 = 1;
  if ( v1 )
  {
LABEL_29:
    Win32FreePool((void *)v1);
  }
  if ( v0 )
  {
    Win32FreePool(v0);
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
}
