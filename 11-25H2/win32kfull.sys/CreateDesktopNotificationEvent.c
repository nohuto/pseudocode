/*
 * XREFs of ?CreateDesktopNotificationEvent@@YAJPEAX@Z
 * Callers:
 *     ?xxxCreateWindowStation@@YAJPEAU_OBJECT_ATTRIBUTES@@DKPEAXKKPEAUtagKBDTABLE_MULT_INTERNAL@@PEBGIW4tagWINDOWSTATIONFLAGS@@KPEAPEAUHWINSTA__@@@Z
 * Callees:
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall CreateDesktopNotificationEvent(void *a1, __int64 a2)
{
  unsigned int CurrentWin32kSessionId; // eax
  __int64 result; // rax
  unsigned __int16 *v5; // rdx
  NTSTATUS v6; // edi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 UserSessionState; // rbx
  NTSTATUS v10; // eax
  __int64 v11; // rdx
  PVOID v12; // rcx
  __int64 UserGdiSessionState; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  HANDLE *Handle; // rbx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  HANDLE DirectoryHandle; // [rsp+48h] [rbp-C0h] BYREF
  HANDLE EventHandle; // [rsp+50h] [rbp-B8h] BYREF
  PVOID DestinationString[3]; // [rsp+58h] [rbp-B0h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int16 v24[256]; // [rsp+A8h] [rbp-60h] BYREF

  EventHandle = 0LL;
  *(_OWORD *)&DestinationString[1] = 0LL;
  DirectoryHandle = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  if ( *(_DWORD *)(W32GetUserSessionState(a1, a2) + 56180) )
  {
    CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
    result = RtlStringCchPrintfW(v24, 256LL, L"\\Sessions\\%ld\\BaseNamedObjects", CurrentWin32kSessionId);
    if ( (int)result < 0 )
    {
      return result;
    }
    v5 = v24;
  }
  else
  {
    v5 = L"\\BaseNamedObjects";
  }
  RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], v5);
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&DestinationString[1];
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v6 = ZwOpenDirectoryObject(&DirectoryHandle, 0x2000Fu, &ObjectAttributes);
  if ( v6 >= 0 )
  {
    RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"WinSta0_DesktopSwitch");
    ObjectAttributes.RootDirectory = DirectoryHandle;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)&DestinationString[1];
    ObjectAttributes.Attributes = OBJ_OPENIF|OBJ_KERNEL_HANDLE;
    ObjectAttributes.SecurityDescriptor = a1;
    ObjectAttributes.SecurityQualityOfService = 0LL;
    v6 = ZwCreateEvent(&EventHandle, 0x1F0003u, &ObjectAttributes, NotificationEvent, 0);
    ZwClose(DirectoryHandle);
    if ( v6 >= 0 )
    {
      UserSessionState = W32GetUserSessionState(v8, v7);
      DestinationString[0] = 0LL;
      v10 = ObReferenceObjectByHandle(
              EventHandle,
              0x1F0003u,
              (POBJECT_TYPE)ExEventObjectType,
              0,
              DestinationString,
              0LL);
      v12 = DestinationString[0];
      v6 = v10;
      *(PVOID *)(UserSessionState + 50480) = DestinationString[0];
      if ( v10 >= 0 )
      {
        UserGdiSessionState = W32GetUserGdiSessionState(v12, v11);
        KeAttachProcess(*(PRKPROCESS *)(UserGdiSessionState + 40));
        Handle = (HANDLE *)(W32GetUserSessionState(v15, v14) + 50472);
        v19 = W32GetUserSessionState(v18, v17);
        v6 = ObOpenObjectByPointer(*(PVOID *)(v19 + 50480), 0, 0LL, 0x1F0003u, 0LL, 0, Handle);
        KeDetachProcess();
      }
      ZwClose(EventHandle);
    }
  }
  return (unsigned int)v6;
}
