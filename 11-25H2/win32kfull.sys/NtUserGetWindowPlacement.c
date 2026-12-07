/*
 * XREFs of NtUserGetWindowPlacement
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _GetWindowPlacement
 *     RtlCopyVolatileMemory
 *     SetLastNtError
 */

BOOL NtUserGetWindowPlacement(HWND WindowHandle, PWINDOWPLACEMENT WindowPlacement)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct tagWND *v6; // r8
  _BYTE *v7; // rdx
  int v8; // ebx
  _OWORD Source[2]; // [rsp+48h] [rbp-40h] BYREF
  __int64 v11; // [rsp+68h] [rbp-20h]
  int v12; // [rsp+70h] [rbp-18h]

  memset(Source, 0, sizeof(Source));
  v11 = 0LL;
  v12 = 0;
  EnterCrit(0LL, 1LL);
  v6 = (struct tagWND *)ValidateHwnd((__int64)WindowHandle);
  if ( v6 )
  {
    v7 = WindowPlacement;
    if ( (unsigned __int64)WindowPlacement >= MmUserProbeAddress )
    {
      v7 = (_BYTE *)MmUserProbeAddress;
    }
    *v7 = *v7;
    v7[43] = v7[43];
    LODWORD(Source[0]) = WindowPlacement->length;
    v8 = GetWindowPlacement(v6, (__int64)Source);
    if ( v8 )
    {
      RtlCopyVolatileMemory(WindowPlacement, Source, 0x2CuLL);
    }
  }
  else
  {
    v8 = 0;
  }
  UserSessionSwitchLeaveCrit(v5, v4);
  return v8;
}
