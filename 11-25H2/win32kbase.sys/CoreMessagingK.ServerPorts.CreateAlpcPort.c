/*
 * XREFs of ?CreateAlpcPort@ServerPorts@CoreMessagingK@@CAJQEAXPEAU_UNICODE_STRING@@PEAUServerPortInfo@2@@Z
 * Callers:
 *     ?CreatePort@ServerPorts@CoreMessagingK@@SAJDQEAXPEBGPEAPEAX@Z
 * Callees:
 *     ?DrainPort@ServerPorts@CoreMessagingK@@CAXPEAUServerPortInfo@2@@Z
 *     ?EnsureAlpcCallbackRegistered@ServerPorts@CoreMessagingK@@CAJXZ
 *     __security_check_cookie
 *     memset
 */

__int64 __fastcall CoreMessagingK::ServerPorts::CreateAlpcPort(
        void *const a1,
        struct _UNICODE_STRING *a2,
        struct CoreMessagingK::ServerPortInfo *a3)
{
  int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  HANDLE PortHandle; // [rsp+20h] [rbp-79h] BYREF
  _QWORD PortInformation[2]; // [rsp+28h] [rbp-71h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+38h] [rbp-61h] BYREF
  _ALPC_PORT_ATTRIBUTES PortAttributes; // [rsp+70h] [rbp-29h] BYREF

  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  PortHandle = 0LL;
  v6 = CoreMessagingK::ServerPorts::EnsureAlpcCallbackRegistered((__int64)a1, (__int64)a2, (__int64)a3);
  if ( v6 >= 0 )
  {
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.SecurityQualityOfService = 0LL;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
    ObjectAttributes.ObjectName = a2;
    ObjectAttributes.SecurityDescriptor = a1;
    memset(&PortAttributes, 0, sizeof(PortAttributes));
    PortAttributes.Flags = 1179648;
    PortAttributes.MaxMessageLength = 0xFFFFLL;
    v6 = ZwAlpcCreatePort(&PortHandle, &ObjectAttributes, &PortAttributes);
    if ( v6 >= 0 )
    {
      PortInformation[0] = *(_QWORD *)(W32GetUserCoreMessagingSessionState(v8, v7, v9) + 64);
      PortInformation[1] = PortHandle;
      v6 = ZwAlpcSetInformation(PortHandle, AlpcRegisterCallbackInformation, PortInformation, 0x10u);
      if ( v6 < 0 )
      {
        ZwClose(PortHandle);
      }
      else
      {
        v6 = 0;
        *((_QWORD *)a3 + 1) = PortHandle;
        CoreMessagingK::ServerPorts::DrainPort((HANDLE *)a3);
      }
    }
  }
  return (unsigned int)v6;
}
