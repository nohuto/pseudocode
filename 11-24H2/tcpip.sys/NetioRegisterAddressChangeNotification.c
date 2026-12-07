/*
 * XREFs of NetioRegisterAddressChangeNotification
 * Callers:
 *     WfpRegisterIfAddrChangeCallbacks
 * Callees:
 *     InternalRegisterChangeNotification
 *     WPP_SF_DDq
 */

__int64 NetioRegisterAddressChangeNotification()
{
  char *Pool2; // rax
  void *v1; // rbx
  __int64 result; // rax
  __int64 v3; // rax
  unsigned int v4; // edi

  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x78uLL, 'paLN');
  v1 = Pool2;
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  *((_DWORD *)Pool2 + 2) = 10;
  *((_QWORD *)Pool2 + 7) = Pool2 + 72;
  *((_QWORD *)Pool2 + 8) = Pool2 + 96;
  *((_QWORD *)Pool2 + 11) = 0LL;
  *((_DWORD *)Pool2 + 19) = 0;
  *((_QWORD *)Pool2 + 10) = WfpIpAddressChangeCallback;
  *((_WORD *)Pool2 + 36) = 2;
  v3 = *((_QWORD *)Pool2 + 8);
  *(_QWORD *)(v3 + 16) = 0LL;
  *(_DWORD *)(v3 + 4) = 0;
  *(_QWORD *)(v3 + 8) = WfpIpAddressChangeCallback;
  *(_WORD *)v3 = 23;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && (WPP_GLOBAL_Control->Flags[0] & 0x400000) != 0 )
  {
    WPP_SF_DDq(WPP_GLOBAL_Control->Logger);
  }
  result = InternalRegisterChangeNotification(0, (__int64)v1, (__int64)NetioAddressChangeCallBack, 1);
  v4 = result;
  if ( (int)result >= 0 )
  {
    gWfpIpAddressChangeNotification = v1;
  }
  else
  {
    ExFreePoolWithTag(v1, 'paLN');
    gWfpIpAddressChangeNotification = 0LL;
    return v4;
  }
  return result;
}
