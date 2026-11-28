/*
 * XREFs of PciReserveUsb4PowerDependency @ 0x1400581A8
 * Callers:
 *     PciConstructUsb4PowerDependency @ 0x1400564A4 (PciConstructUsb4PowerDependency.c)
 * Callees:
 *     WPP_RECORDER_SF_DD @ 0x140014FE0 (WPP_RECORDER_SF_DD_ea_140014FE0.c)
 *     PciGetDriverProxyEndpoint @ 0x140018088 (PciGetDriverProxyEndpoint.c)
 *     RtlUnicodeStringPrintf @ 0x140024C60 (RtlUnicodeStringPrintf.c)
 *     WPP_RECORDER_SF_DDDS @ 0x1400270B0 (WPP_RECORDER_SF_DDDS.c)
 *     PciGetUsb4HostRouterDsdInfo @ 0x1400675D0 (PciGetUsb4HostRouterDsdInfo.c)
 *     PciGetUsb4HostRouterDvsecInfo @ 0x140067724 (PciGetUsb4HostRouterDvsecInfo.c)
 */

__int64 __fastcall PciReserveUsb4PowerDependency(char *Context)
{
  NTSTATUS v2; // edi
  int v3; // ecx
  char v5; // r14
  unsigned __int16 v6; // di
  wchar_t *v7; // rax
  wchar_t *i; // rax
  const wchar_t *j; // rcx
  wchar_t *v10; // rax
  const wchar_t *k; // rcx
  wchar_t *v12; // rax
  unsigned __int16 v13; // di
  wchar_t *Pool2; // rax
  __int64 v15; // r8
  int CallbackRoutine; // [rsp+20h] [rbp-40h]
  PVOID Contexta; // [rsp+28h] [rbp-38h]
  PVOID *NotificationEntry; // [rsp+30h] [rbp-30h]
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-10h] BYREF
  PDRIVER_NOTIFICATION_CALLBACK_ROUTINE v20; // [rsp+80h] [rbp+20h] BYREF

  v2 = 0;
  v3 = *(_DWORD *)(*((_QWORD *)Context + 18) + 1296LL);
  if ( v3 )
  {
    *((_DWORD *)Context + 562) = v3;
    return 0LL;
  }
  v5 = 0;
  DestinationString = 0LL;
  if ( PciUsb4IgnoreDSDBasedDependency || !(unsigned __int8)PciGetUsb4HostRouterDsdInfo(Context, Context + 2200) )
  {
    if ( PciUsb4IgnoreDvsecBasedDependency || !(unsigned __int8)PciGetUsb4HostRouterDvsecInfo(Context, Context + 2200) )
      goto LABEL_36;
    v13 = *((_WORD *)Context + 1100) + 12;
    Pool2 = (wchar_t *)ExAllocatePool2(256LL, v13, 1114202960LL);
    if ( !Pool2 )
      goto LABEL_6;
    v15 = *((_QWORD *)Context + 276);
    DestinationString.MaximumLength = v13;
    DestinationString.Buffer = Pool2;
    v2 = RtlUnicodeStringPrintf(&DestinationString, L"USB4@%ws", v15);
    if ( v2 < 0 )
      goto LABEL_36;
    v5 = 1;
    *((_DWORD *)Context + 562) = 2;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
      WPP_RECORDER_SF_DDDS(
        *(_QWORD *)(*((_QWORD *)Context + 18) + 880LL),
        (unsigned __int8)*((_DWORD *)Context + 9) >> 5,
        *((_DWORD *)Context + 9) & 0x1F,
        0x15u,
        CallbackRoutine,
        *((_DWORD *)Context + 8),
        *((_DWORD *)Context + 9) & 0x1F,
        (unsigned __int8)*((_DWORD *)Context + 9) >> 5,
        DestinationString.Buffer);
LABEL_28:
    v2 = IoReserveDependency(*((_QWORD *)Context + 16), &DestinationString, 2LL);
    if ( v2 >= 0 )
    {
      if ( !*((_QWORD *)Context + 280) )
      {
        v20 = 0LL;
        PciGetDriverProxyEndpoint(&v20, (__int64)PciUsb4NhiDriverNotificationCallback);
        v2 = IoRegisterPlugPlayNotification(
               EventCategoryDeviceInterfaceChange,
               1u,
               &GUID_DEVINTERFACE_USB4_VIRTUAL_POWER_PDO,
               PciDriverObject,
               v20,
               Context,
               (PVOID *)Context + 280);
        if ( v2 < 0 )
        {
          *((_QWORD *)Context + 280) = 0LL;
          v2 = -1073741224;
        }
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    {
      LODWORD(NotificationEntry) = (*((_DWORD *)Context + 9) >> 5) & 7;
      LODWORD(Contexta) = *((_DWORD *)Context + 9) & 0x1F;
      WPP_RECORDER_SF_DD(
        *(_QWORD *)(*((_QWORD *)Context + 18) + 880LL),
        3u,
        2u,
        0x16u,
        (__int64)&WPP_caf28d1a72823227dce4fab2e34e6a5e_Traceguids,
        Contexta,
        NotificationEntry);
    }
    _InterlockedOr64((volatile signed __int64 *)Context + 211, 0x10000000000uLL);
    _InterlockedOr64((volatile signed __int64 *)Context + 211, 0x400000000000000uLL);
    goto LABEL_36;
  }
  v6 = *((_WORD *)Context + 1101) + 12;
  v7 = (wchar_t *)ExAllocatePool2(256LL, v6, 1114202960LL);
  if ( v7 )
  {
    DestinationString.MaximumLength = v6;
    DestinationString.Buffer = v7;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
      WPP_RECORDER_SF_DDDS(
        *(_QWORD *)(*((_QWORD *)Context + 18) + 880LL),
        *((_DWORD *)Context + 9) & 0x1F,
        (__int64)v7,
        0x14u,
        CallbackRoutine,
        *((_DWORD *)Context + 8),
        *((_DWORD *)Context + 9) & 0x1F,
        (unsigned __int8)*((_DWORD *)Context + 9) >> 5,
        v7);
    for ( i = wcschr(*((const wchar_t **)Context + 276), 0x5Cu); i; i = wcschr(i + 1, 0x5Cu) )
      *i = 35;
    for ( j = (const wchar_t *)*((_QWORD *)Context + 276); ; j = v10 + 1 )
    {
      v10 = wcschr(j, 0x2Fu);
      if ( !v10 )
        break;
      *v10 = 35;
    }
    for ( k = (const wchar_t *)*((_QWORD *)Context + 276); ; k = v12 + 1 )
    {
      v12 = wcschr(k, 0x5Eu);
      if ( !v12 )
        break;
      *v12 = 35;
    }
    v2 = RtlUnicodeStringPrintf(&DestinationString, L"USB4@%ws", *((_QWORD *)Context + 276));
    if ( v2 < 0 )
      goto LABEL_36;
    v5 = 1;
    *((_DWORD *)Context + 562) = 1;
    goto LABEL_28;
  }
LABEL_6:
  v2 = -1073741670;
LABEL_36:
  RtlFreeUnicodeString(&DestinationString);
  if ( v2 < 0 )
  {
    if ( v5 )
      RtlFreeUnicodeString((PUNICODE_STRING)(Context + 2200));
  }
  return (unsigned int)v2;
}
