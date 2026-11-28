/*
 * XREFs of _lambda_2d56c01166d7d72f242fdbf39f9a75f3_::operator() @ 0x18018EE94
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2d56c01166d7d72f242fdbf39f9a75f3___::Run @ 0x18018F1D0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2d56c01166d7d72f242fdbf39f9a75f3___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E148 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x18005D4D4 (McTemplateU0q_EventWriteTransfer.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x18005DB90 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ?ClearAllCookies@CConnectedSearchTransport@@QEAAJXZ @ 0x180195CE8 (-ClearAllCookies@CConnectedSearchTransport@@QEAAJXZ.c)
 */

void __fastcall lambda_2d56c01166d7d72f242fdbf39f9a75f3_::operator()(
        CConnectedSearchTransport *a1,
        __int64 a2,
        __int64 a3)
{
  int v3; // eax
  __int64 v4; // r8
  _BYTE v5[24]; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v6[16]; // [rsp+48h] [rbp-20h] BYREF

  memset(v5, 0, sizeof(v5));
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_UnAuthenticationStarted,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v6);
  v3 = CConnectedSearchTransport::ClearAllCookies(a1);
  if ( v3 < 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x40) != 0 )
      McTemplateU0q_EventWriteTransfer(
        (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
        (__int64)&ConnectedSearch_UnAuthenticationFailure,
        (unsigned int)v3);
  }
  else
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) == 0 )
      goto LABEL_10;
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_UnAuthenticationSuccessAllCookiesCleared,
      v4,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v6);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_UnAuthenticationStopped,
      v4,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v6);
LABEL_10:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v5);
}
