/*
 * XREFs of ?GetPrimaryTouchEnabledMonitorIfAny@VirtualTouchpadUriHandler@@CAJPEAPEAUHMONITOR__@@@Z
 * Callers:
 *     ?Execute@VirtualTouchpadUriHandler@@UEAAJXZ
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     memset_0
 */

__int64 __fastcall VirtualTouchpadUriHandler::GetPrimaryTouchEnabledMonitorIfAny(HMONITOR *a1)
{
  unsigned int Error; // ebx
  SIZE_T v3; // rdi
  POINTER_DEVICE_INFO *v4; // rax
  POINTER_DEVICE_INFO *v5; // rbx
  POINTER_DEVICE_INFO *v6; // rsi
  POINTER_DEVICE_INFO *i; // rdi
  const char *v8; // r9
  unsigned int LastError; // edi
  UINT32 j; // ecx
  __int64 v11; // rax
  __int64 v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  UINT32 deviceCount; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  Error = 0;
  deviceCount = 0;
  if ( !GetPointerDevices(&deviceCount, 0LL)
    && (Error = ResultFromKnownLastError(), (int)(Error + 0x80000000) >= 0)
    && Error != -2147024774
    || !deviceCount )
  {
    if ( (Error & 0x80000000) == 0 )
    {
      return Error;
    }
    v13 = 67LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      (__int64)"pcshell\\twinui\\virtualtouchpadurihandler\\lib\\virtualtouchpadurihandler.cpp",
      (const char *)Error);
    return Error;
  }
  v3 = deviceCount;
  v4 = (POINTER_DEVICE_INFO *)LocalAlloc(0, v3 * 1080);
  v5 = v4;
  if ( !v4 )
  {
    Error = -2147024882;
    v13 = 70LL;
    goto LABEL_20;
  }
  v6 = &v4[v3];
  for ( i = v4; i != v6; ++i )
  {
    memset_0(i, 0, sizeof(POINTER_DEVICE_INFO));
  }
  if ( GetPointerDevices(&deviceCount, v5) )
  {
    for ( j = 0; j < deviceCount; ++j )
    {
      v11 = j;
      if ( v5[v11].pointerDeviceType == POINTER_DEVICE_TYPE_TOUCH )
      {
        LastError = 0;
        *a1 = v5[v11].monitor;
        goto LABEL_15;
      }
    }
    LocalFree(v5);
    return 0LL;
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x48,
                  (__int64)"pcshell\\twinui\\virtualtouchpadurihandler\\lib\\virtualtouchpadurihandler.cpp",
                  v8);
LABEL_15:
    LocalFree(v5);
    return LastError;
  }
}
