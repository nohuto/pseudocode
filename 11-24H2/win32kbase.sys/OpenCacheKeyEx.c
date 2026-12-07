/*
 * XREFs of OpenCacheKeyEx
 * Callers:
 *     ?IsDesktopHeapLoggingOn@@YAHXZ
 *     CheckDesktopPolicy
 *     CheckDesktopPolicyChange
 *     FastGetProfileDwordEx
 *     FastGetProfileKeysW
 *     FastGetProfileStringW
 *     FastGetProfileValue
 *     FastWriteProfileStringW
 *     FastWriteProfileValue
 *     InitCreateUserSubsystem
 *     InitScancodeMap
 *     xxxUpdatePerUserAccessPackSettings
 * Callees:
 *     ?InitPreviousUserString@@YAXXZ
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     AccessCheckObject
 *     EditionOpenProfileKey
 *     W32GetCurrentWin32kSessionId
 */

HANDLE __fastcall OpenCacheKeyEx(PCUNICODE_STRING Source, __int64 a2, __int64 a3, int *a4)
{
  __int64 v4; // rsi
  __int64 v5; // rbx
  ACCESS_MASK v7; // r12d
  PCUNICODE_STRING v8; // r15
  __int64 CurrentProcess; // r13
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  int (*v14)(void); // rax
  __int64 v15; // r9
  int v16; // r14d
  __int64 v17; // rsi
  int v18; // eax
  __int64 v19; // rcx
  NTSTATUS v20; // r15d
  const UNICODE_STRING *v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  NTSTATUS v27; // eax
  PVOID v28; // r13
  unsigned int CurrentWin32kSessionId; // eax
  UNICODE_STRING Destination; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE KeyHandle; // [rsp+40h] [rbp-C0h] BYREF
  PVOID Object; // [rsp+48h] [rbp-B8h] BYREF
  PCUNICODE_STRING v33; // [rsp+50h] [rbp-B0h]
  __int64 v34; // [rsp+58h] [rbp-A8h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR Sourcea[32]; // [rsp+90h] [rbp-70h] BYREF
  char v37; // [rsp+D0h] [rbp-30h] BYREF

  v4 = (unsigned int)a2;
  v5 = 0LL;
  v33 = Source;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  *(_DWORD *)(&Destination.MaximumLength + 1) = 0;
  v7 = a3;
  v8 = Source;
  CurrentProcess = PsGetCurrentProcess(Source, a2, a3, a4);
  v34 = CurrentProcess;
  KeyHandle = 0LL;
  v14 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v11, v10, v12, v13) + 48) + 3192LL);
  if ( v14 && v14() >= 0 )
  {
    return EditionOpenProfileKey((unsigned int)v4, v7, (__int64)a4, v15);
  }
  if ( v7 == 131097 && ((_DWORD)v4 == 23 || (_DWORD)v4 == 4) )
  {
    v16 = *a4;
  }
  else
  {
    if ( a4 && (*a4 & 0x10) != 0 )
    {
LABEL_35:
      *a4 = 0;
      return 0LL;
    }
    v16 = 1;
  }
  v17 = 16 * v4;
  while ( 1 )
  {
    *(_DWORD *)&Destination.Length = 0x2000000;
    Destination.Buffer = (PWCH)&v37;
    if ( (v16 & 4) != 0 )
    {
      RtlAppendUnicodeToString(&Destination, L"\\Registry\\Machine\\");
      RtlAppendUnicodeToString(&Destination, L"Software\\Policies\\Microsoft\\Windows\\");
      v18 = -5;
    }
    else
    {
      if ( *off_140253470[*(unsigned int *)((char *)&unk_1402534D0 + v17)] == 77 )
      {
        RtlAppendUnicodeToString(&Destination, L"\\Registry\\Machine\\");
      }
      else
      {
        if ( v8 )
        {
          v22 = v8;
        }
        else
        {
          InitPreviousUserString((__int64)&unk_1402534D0, (__int64)off_140253470);
          v22 = (const UNICODE_STRING *)(W32GetUserSessionState(v24, v23) + 55392);
        }
        RtlAppendUnicodeStringToString(&Destination, v22);
      }
      if ( (v16 & 2) != 0 )
      {
        RtlAppendUnicodeToString(&Destination, L"Software\\Policies\\Microsoft\\Windows\\");
        v18 = -3;
      }
      else if ( (v16 & 8) != 0 )
      {
        RtlAppendUnicodeToString(&Destination, L"Remote\\");
        CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
        RtlStringCchPrintfW(Sourcea, 32LL, L"%ld\\", CurrentWin32kSessionId);
        RtlAppendUnicodeToString(&Destination, Sourcea);
        v18 = -9;
      }
      else
      {
        if ( a4 && (*a4 & 0x10) != 0 )
        {
          goto LABEL_35;
        }
        v18 = -2;
      }
    }
    v16 &= v18;
    RtlAppendUnicodeToString(&Destination, off_140253470[*(unsigned int *)((char *)&unk_1402534D0 + v17)] + 1);
    RtlAppendUnicodeToString(&Destination, *(PCWSTR *)((char *)&unk_1402534D0 + v17 + 8));
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &Destination;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v20 = ZwOpenKey(&KeyHandle, v7, &ObjectAttributes);
    if ( v7 != 131097
      && CurrentProcess != *(_QWORD *)(W32GetUserGdiSessionState(v19) + 40)
      && CurrentProcess != *(_QWORD *)(W32GetUserSessionState(v26, v25) + 55944) )
    {
      if ( v20 < 0 )
      {
        goto LABEL_14;
      }
      Object = 0LL;
      v27 = ObReferenceObjectByHandle(KeyHandle, v7, 0LL, 0, &Object, 0LL);
      v28 = Object;
      if ( v27 < 0 )
      {
        ZwClose(KeyHandle);
        v20 = STATUS_ACCESS_DENIED;
        goto LABEL_14;
      }
      if ( !AccessCheckObject((__int64)Object, v7, 1, &KeyMapping) )
      {
        ZwClose(KeyHandle);
        v20 = STATUS_ACCESS_DENIED;
      }
      ObfDereferenceObject(v28);
    }
    if ( v20 >= 0 )
    {
      break;
    }
LABEL_14:
    if ( !v16 )
    {
      break;
    }
    v8 = v33;
    CurrentProcess = v34;
  }
  if ( a4 )
  {
    *a4 = v16;
  }
  if ( v20 >= 0 )
  {
    return KeyHandle;
  }
  return (HANDLE)v5;
}
