/*
 * XREFs of NotifyIpInterfaceChange
 * Callers:
 *     WfpRegisterIfAddrChangeCallbacks
 * Callees:
 *     InternalRegisterChangeNotification
 *     WPP_SF_Dq
 */

NTSTATUS __stdcall NotifyIpInterfaceChange(
        ADDRESS_FAMILY Family,
        PIPINTERFACE_CHANGE_CALLBACK Callback,
        PVOID CallerContext,
        BOOLEAN InitialNotification,
        HANDLE *NotificationHandle)
{
  char *Pool2; // rax
  void *v6; // rbx
  NTSTATUS result; // eax
  __int64 v8; // rax
  NTSTATUS v9; // edi

  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x78uLL, 'paLN');
  v6 = Pool2;
  if ( !Pool2 )
  {
    return STATUS_NO_MEMORY;
  }
  *((_DWORD *)Pool2 + 2) = 7;
  *((_QWORD *)Pool2 + 7) = Pool2 + 72;
  *((_QWORD *)Pool2 + 8) = Pool2 + 96;
  *((_QWORD *)Pool2 + 11) = 0LL;
  *((_WORD *)Pool2 + 36) = 2;
  *((_QWORD *)Pool2 + 10) = WfpIpv4InterfaceChangeCallback;
  v8 = *((_QWORD *)Pool2 + 8);
  *(_QWORD *)(v8 + 16) = 0LL;
  *(_WORD *)v8 = 23;
  *(_QWORD *)(v8 + 8) = WfpIpv4InterfaceChangeCallback;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && (WPP_GLOBAL_Control->Flags[0] & 0x400000) != 0 )
  {
    WPP_SF_Dq(
      WPP_GLOBAL_Control->Logger,
      0xCu,
      (__int64)&WPP_0e930fd8052e3dbf59c11f8a274391f5_Traceguids,
      2,
      WfpIpv4InterfaceChangeCallback);
  }
  result = InternalRegisterChangeNotification(2, (__int64)v6, (__int64)NetioInterfaceChangeCallBack, 0);
  v9 = result;
  if ( result >= 0 )
  {
    gWfpIpv4InterfaceChangeNotification = v6;
  }
  else
  {
    ExFreePoolWithTag(v6, 'paLN');
    gWfpIpv4InterfaceChangeNotification = 0LL;
    return v9;
  }
  return result;
}
