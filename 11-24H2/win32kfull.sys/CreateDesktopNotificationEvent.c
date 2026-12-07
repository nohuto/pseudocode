/*
 * XREFs of ?CreateDesktopNotificationEvent@@YAJPEAX@Z
 * Callers:
 *     ?xxxCreateWindowStation@@YAJPEAU_OBJECT_ATTRIBUTES@@DKPEAXKKPEAUtagKBDTABLE_MULT_INTERNAL@@PEBGIW4tagWINDOWSTATIONFLAGS@@KPEAPEAUHWINSTA__@@@Z
 * Callees:
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall CreateDesktopNotificationEvent(void *a1)
{
  unsigned int CurrentWin32kSessionId; // eax
  __int64 result; // rax
  unsigned __int16 *v4; // rdx
  NTSTATUS v5; // edi
  __int64 v6; // rcx
  __int64 UserSessionState; // rbx
  NTSTATUS v8; // eax
  __int64 v9; // rdx
  PVOID v10; // rcx
  __int64 UserGdiSessionState; // rax
  __int64 v12; // rcx
  HANDLE *Handle; // rbx
  __int64 v14; // rcx
  __int64 v15; // rax
  HANDLE DirectoryHandle; // [rsp+48h] [rbp-C0h] BYREF
  HANDLE EventHandle; // [rsp+50h] [rbp-B8h] BYREF
  PVOID DestinationString[3]; // [rsp+58h] [rbp-B0h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int16 v20[256]; // [rsp+A8h] [rbp-60h] BYREF

  EventHandle = 0LL;
  *(_OWORD *)&DestinationString[1] = 0LL;
  DirectoryHandle = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  if ( *(_DWORD *)(W32GetUserSessionState(a1) + 56180) )
  {
    CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
    result = RtlStringCchPrintfW(v20, 256LL, L"\\Sessions\\%ld\\BaseNamedObjects", CurrentWin32kSessionId);
    if ( (int)result < 0 )
    {
      return result;
    }
    v4 = v20;
  }
  else
  {
    v4 = L"\\BaseNamedObjects";
  }
  RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], v4);
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&DestinationString[1];
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v5 = ZwOpenDirectoryObject(&DirectoryHandle, 0x2000Fu, &ObjectAttributes);
  if ( v5 >= 0 )
  {
    RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"WinSta0_DesktopSwitch");
    ObjectAttributes.RootDirectory = DirectoryHandle;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)&DestinationString[1];
    ObjectAttributes.Attributes = OBJ_OPENIF|OBJ_KERNEL_HANDLE;
    ObjectAttributes.SecurityDescriptor = a1;
    ObjectAttributes.SecurityQualityOfService = 0LL;
    v5 = ZwCreateEvent(&EventHandle, 0x1F0003u, &ObjectAttributes, NotificationEvent, 0);
    ZwClose(DirectoryHandle);
    if ( v5 >= 0 )
    {
      UserSessionState = W32GetUserSessionState(v6);
      DestinationString[0] = 0LL;
      v8 = ObReferenceObjectByHandle(EventHandle, 0x1F0003u, (POBJECT_TYPE)ExEventObjectType, 0, DestinationString, 0LL);
      v10 = DestinationString[0];
      v5 = v8;
      *(PVOID *)(UserSessionState + 50480) = DestinationString[0];
      if ( v8 >= 0 )
      {
        UserGdiSessionState = W32GetUserGdiSessionState(v10, v9);
        KeAttachProcess(*(PRKPROCESS *)(UserGdiSessionState + 40));
        Handle = (HANDLE *)(W32GetUserSessionState(v12) + 50472);
        v15 = W32GetUserSessionState(v14);
        v5 = ObOpenObjectByPointer(*(PVOID *)(v15 + 50480), 0, 0LL, 0x1F0003u, 0LL, 0, Handle);
        KeDetachProcess();
      }
      ZwClose(EventHandle);
    }
  }
  return (unsigned int)v5;
}
