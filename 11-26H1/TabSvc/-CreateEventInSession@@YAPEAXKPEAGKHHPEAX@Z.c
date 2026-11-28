/*
 * XREFs of ?CreateEventInSession@@YAPEAXKPEAGKHHPEAX@Z @ 0x180002A70
 * Callers:
 *     ?_DelayStartTabtip@CServiceModule@@IEAA_NK@Z @ 0x1800274D0 (-_DelayStartTabtip@CServiceModule@@IEAA_NK@Z.c)
 *     ?Initialize@CPenSession@@UEAAHXZ @ 0x1800330E0 (-Initialize@CPenSession@@UEAAHXZ.c)
 *     ?SystemInitialize@CPenSession@@UEAAHXZ @ 0x180033C10 (-SystemInitialize@CPenSession@@UEAAHXZ.c)
 * Callees:
 *     ?_OpenSessionDirectory@@YAPEAXK@Z @ 0x180002FA0 (-_OpenSessionDirectory@@YAPEAXK@Z.c)
 *     WPP_SF_s @ 0x18002FB14 (WPP_SF_s.c)
 *     ?OpenEventInSession@@YAPEAXKPEAGK@Z @ 0x1800348DC (-OpenEventInSession@@YAPEAXKPEAGK@Z.c)
 *     WPP_SF_sSd @ 0x180034A70 (WPP_SF_sSd.c)
 */

HANDLE __fastcall CreateEventInSession(unsigned int a1, PCWSTR SourceString, __int64 a3, int a4, int a5, void *a6)
{
  void *v9; // rbx
  unsigned int v10; // r8d
  NTSTATUS v11; // eax
  int v12; // r8d
  HANDLE result; // rax
  HANDLE EventHandle; // [rsp+30h] [rbp-68h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-60h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp-50h] BYREF

  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      16LL,
      &WPP_7c29f032433a3efe28df2641bc442c2e_Traceguids,
      "PENSERVICE_CreateEventInSession");
  EventHandle = 0LL;
  v9 = _OpenSessionDirectory(a1);
  if ( v9 )
  {
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, SourceString);
    *(_QWORD *)&ObjectAttributes.Length = 48LL;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.SecurityDescriptor = a6;
    *(_QWORD *)&ObjectAttributes.Attributes = 0LL;
    ObjectAttributes.RootDirectory = v9;
    ObjectAttributes.SecurityQualityOfService = 0LL;
    v11 = NtCreateEvent(&EventHandle, 0x1F0003u, &ObjectAttributes, (EVENT_TYPE)(a4 == 0), 0);
    if ( v11 < 0 )
    {
      if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
        WPP_SF_sSd(
          *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
          17,
          v12,
          (unsigned int)"PENSERVICE_CreateEventInSession",
          (__int64)SourceString,
          v11);
      EventHandle = 0LL;
    }
    NtClose(v9);
  }
  result = EventHandle;
  if ( !EventHandle )
  {
    if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
      WPP_SF_s(
        *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
        18LL,
        &WPP_7c29f032433a3efe28df2641bc442c2e_Traceguids,
        "PENSERVICE_CreateEventInSession");
    result = OpenEventInSession(a1, SourceString, v10);
    EventHandle = result;
  }
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
  {
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      19LL,
      &WPP_7c29f032433a3efe28df2641bc442c2e_Traceguids,
      "PENSERVICE_CreateEventInSession");
    return EventHandle;
  }
  return result;
}
