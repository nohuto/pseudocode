/*
 * XREFs of InitCreateObjectDirectory
 * Callers:
 *     ?UserInitialize@@YAJXZ
 * Callees:
 *     ApiSetEditionCreateDefaultWindowStation
 *     GreDeleteFastMutex
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall InitCreateObjectDirectory(__int64 a1, __int64 a2)
{
  WPP_TRACE_CONTROL_BLOCK *v2; // rcx
  char v3; // bl
  char v4; // di
  __int64 UserSessionState; // rax
  __int64 v6; // rbx
  void *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  int DefaultWindowStation; // edi
  __int64 v11; // r8
  __int64 v12; // r9
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF

  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  DestinationString = 0LL;
  v2 = WPP_GLOBAL_Control;
  v3 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v4 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v3 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v3,
      v4,
      *(void **)(UserSessionState + 56728),
      4u,
      0xEu,
      0x13u,
      (GUID *)&WPP_6d190bb1d9a23028ed418d37738bcc99_Traceguids);
  }
  v6 = W32GetUserSessionState(v2, a2);
  RtlInitUnicodeString(&DestinationString, (PCWSTR)(v6 + 51120));
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  v7 = *(void **)(v6 + 51048);
  ObjectAttributes.SecurityQualityOfService = 0LL;
  ObjectAttributes.SecurityDescriptor = v7;
  DefaultWindowStation = ZwCreateDirectoryObject((PHANDLE)(v6 + 51112), 4u, &ObjectAttributes);
  if ( DefaultWindowStation >= 0 )
  {
    DefaultWindowStation = ApiSetEditionCreateDefaultWindowStation(v9, v8, v11, v12);
  }
  GreDeleteFastMutex(*(char **)(v6 + 51048));
  *(_QWORD *)(v6 + 51048) = 0LL;
  return (unsigned int)DefaultWindowStation;
}
