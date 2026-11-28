/*
 * XREFs of NotifyIpInterfaceChange @ 0x1401AABC0
 * Callers:
 *     WfpRegisterIfAddrChangeCallbacks @ 0x14028A9E0 (WfpRegisterIfAddrChangeCallbacks.c)
 * Callees:
 *     WPP_SF_Dq @ 0x1401AACE8 (WPP_SF_Dq.c)
 *     InternalRegisterChangeNotification @ 0x1401AB6BC (InternalRegisterChangeNotification.c)
 */

NTSTATUS __stdcall NotifyIpInterfaceChange(
        ADDRESS_FAMILY Family,
        PIPINTERFACE_CHANGE_CALLBACK Callback,
        PVOID CallerContext,
        BOOLEAN InitialNotification,
        HANDLE *NotificationHandle)
{
  __int64 Pool2; // rax
  void *v6; // rbx
  NTSTATUS result; // eax
  __int64 v8; // rax
  NTSTATUS v9; // edi

  Pool2 = ExAllocatePool2(64LL, 120LL, 1885424718LL);
  v6 = (void *)Pool2;
  if ( !Pool2 )
    return -1073741801;
  *(_DWORD *)(Pool2 + 8) = 7;
  *(_QWORD *)(Pool2 + 56) = Pool2 + 72;
  *(_QWORD *)(Pool2 + 64) = Pool2 + 96;
  *(_QWORD *)(Pool2 + 88) = 0LL;
  *(_WORD *)(Pool2 + 72) = 2;
  *(_QWORD *)(Pool2 + 80) = WfpIpv4InterfaceChangeCallback;
  v8 = *(_QWORD *)(Pool2 + 64);
  *(_QWORD *)(v8 + 16) = 0LL;
  *(_WORD *)v8 = 23;
  *(_QWORD *)(v8 + 8) = WfpIpv4InterfaceChangeCallback;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x400000) != 0 )
  {
    WPP_SF_Dq(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      12LL,
      &WPP_0e930fd8052e3dbf59c11f8a274391f5_Traceguids,
      2LL,
      WfpIpv4InterfaceChangeCallback);
  }
  result = InternalRegisterChangeNotification(2LL, v6, NetioInterfaceChangeCallBack, 0LL);
  v9 = result;
  if ( result >= 0 )
  {
    gWfpIpv4InterfaceChangeNotification = v6;
  }
  else
  {
    ExFreePoolWithTag(v6, 0x70614C4Eu);
    gWfpIpv4InterfaceChangeNotification = 0LL;
    return v9;
  }
  return result;
}
